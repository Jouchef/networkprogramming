# Exercise 1ac - wk1

```
#include <unistd.h>
#include <stdio.h>
#include <sys/time.h>

int main(void) {

    struct timeval starttime;
    struct timeval endtime;

    gettimeofday(&starttime, NULL);


    // This is 1a and 1c
    pid_t pid = getpid();

    printf("process ID: %ld\n", (long)pid);

    pid_t ppid = getppid();

    printf("Process parent ID: %ld\n", (long)ppid);

    gid_t gid = getgid();

    printf("Real group ID: %ld\n", (long)gid);

    uid_t uid = getuid();

    printf("User ID: %ld\n\n", (long)uid);


    gettimeofday(&endtime, NULL);

    long processingtime = (long)endtime.tv_usec - (long)starttime.tv_usec;

    printf("1a-tehtävän suoritukseen kului mikrosekunteja: %ld\n", processingtime);

}
```