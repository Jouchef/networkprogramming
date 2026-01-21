#include <stdio.h>

//This is 2a

void doubler(int replicas, char *text, int i) {

    for (int k = 0; k < replicas; k++) {
        
        for (int j = 0; j < i; j++) {
            printf("%c", text[j]);
        }
    }
    printf("\n");
}

int main(int argc, char *argv[]) {

    char buffer[1000];
    int i  = 0;
    int replicas = 2;   //How many times to multiply the text on the line
    int c;              //Current iterated character

    if (argc > 2) {

        printf("Usage: %s <filepath>\n", argv[0]);
        return 1;
    }

    //No file has been designated and input will be taken from stdinput
    if (argc == 1) {

        while ((c = getchar()) != EOF) {        //ctrl + d = EOF
                
            if (c == '\n') {
                doubler(replicas, buffer, i);
                i = 0;
            } else {
                if (i < 1000) {
                    buffer[i] = c;
                    i++;
                }
            }
        }
    }

    if (argc == 2) {
        FILE *file = fopen(argv[1], "r");

        if (file == NULL) {
            perror("Error while opening the file");
            return 1;
        }

        while ((c = fgetc(file)) != EOF) {
            if (c == '\n'){
                doubler(replicas, buffer, i);
                i = 0;
            } else {
                if (i < 1000) {
                    buffer[i] = c;
                    i++;
                }
            }
        }
        fclose(file);
    }
    return 0;
}