# Exercise 5 - wk1

1. How do the variants of the exec system call differ from each other? (that is, execve() and its front ends: execl(), execlp(), execle(), etc.)
   1. Other functions are C library wrappers layered on top of the `execve` which is a system call. 
   
| Variable | Meaning if the variable is present                                                                                     |
| :------: | ---------------------------------------------------------------------------------------------------------------------- |
|    l     | Arguments are given as a NULL terminated list. First one should point to the filename being run.                       |
|    v     | Program arguments are given as a null terminated array. First one should point to the filename being run               |
|    e     | Command takes ENV-variables as NULL-terminated array of pointers.                                                      |
|    p     | Command will act like the shell and if the given filename does not contain "/" the variable will be searched from PATH |


2. What information in process context is changed (or remains the same) when a process calls exec() system call?
   1. This can be found from `man 2 execve` description.
   2. The command causes currently run program to be replaced with a new one. 
   3. Does not change:
      1. process real UID, GID and supplementary group ID
      2. All process attributes except the ones below
   4. Does change:
      1. stack
      2. heap
      3. data segments
      4. Memory mappings are not preserved
      5. Any open directory streams are closed
      6. Memory locks are not preserved
      7. Exit handlers are not preserved