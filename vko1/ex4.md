# Exercise 4 - wk1

4. What information within the process context a child process 'inherits' from its parent in fork() system call, i.e., what is copied to the child process? All possible details are not needed, but make sure that particularly any issues related to the use of files, pipes and other special devices becomes clear.
   1. Will be copied:
      1. Childprocess inherits the program code. It will not be duplicated, but it will use same memory area as the parent. The Program counter will start at the same place as the parent process.
      2. Stack and heap will be copied and at the start they will look the same, but programs can manipulate them independently. 
      3. File descriptors will point to the same places as the parent process. 
      4. Current working directory will be same as with parent process.
      5. Signal handlers will be copied
      6. Signal masks (same signals will be ignored)
      7. ENV variables
      8. umask stayes the same
      9. Shared memory will point to the same place
         1.  if it is defined as private, the child process will get a copy of it's own. 
   2. Will be different:
      1. Child process will have it's own process ID 
      2. Child will have different Parent Process ID
      3. Pending signals are cleared
      4. process usage will be zeroed (processing time etc)
   