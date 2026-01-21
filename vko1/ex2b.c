#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <errno.h>

#define BUF_SIZE 1000
#define REPLICAS 2

int doubler(int fd_in, int fd_out) {
    char buffer[BUF_SIZE];
    size_t i = 0, start = 0;
    ssize_t bytes_read;

    while (( bytes_read = read(fd_in, &buffer[i], 1)) > 0){

        if (buffer[i] == '\n') {
            size_t length = i - start + 1;

            for (int k = 0; k < REPLICAS; k++) {

                if((write(fd_out, &buffer[start], length)) < 0) {       
                    perror("Error writing to fd_out");
                    return -1;
                }
            }
            start = i + 1;
        }
        i++;

        if (i >= BUF_SIZE) {
            perror("Line too long for buffer");
            return -1;
        }
    }

    if (bytes_read == -1) {
        perror("Read error in doubler");
        return -1;
    }
    return 0;
}

int main(int argc, char *argv[]) {
    
    // Too many arguments
    if (argc > 2) {

        printf("Usage: %s <filepath>\n", argv[0]);
        exit(1);
    }

    // A filepath has been given and it will be used as a input
    if (argc == 2) {
        int fd;

        if ((fd = open(argv[1], O_RDONLY)) == -1) {
            fprintf(stderr, "Problem opening file '%s': %s\n", argv[1], strerror(errno));
            exit(1);
        }
        
        doubler(fd, STDOUT_FILENO);
        
        if (close(fd) < 0) {
            fprintf(stderr, "Problem closing the file '%s': %s\n", argv[1], strerror(errno));
            exit(1);
        }
    }

    // STDIN will be used as a input
    if (argc == 1) {
        doubler(STDIN_FILENO, STDOUT_FILENO);
    }

    return 0;
}