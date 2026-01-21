# Exercise1bc - wk1


```
#include <stdlib.h>
#include <stdio.h>
#include <sys/time.h>

int main(void) {

    struct timeval starttime;
    struct timeval endtime;

    gettimeofday(&starttime, NULL);

    // This is 1b and 1c

    extern char **environ;

    int i  = 0;

    while (environ[i] != NULL) {
        printf("%s\n", environ[i]);
        i++;
    }

    gettimeofday(&endtime, NULL);

    long processingtime = (long)endtime.tv_usec - (long)starttime.tv_usec;

    printf("1b-tehtävän suoritukseen kului mikrosekunteja: %ld\n", processingtime);
}
```