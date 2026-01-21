# Exercise 6 - wk1

   1.  Find out all your processes that are currently running.
        - `ps ux`
        - `ps` Process status. By default it selects all processes as current user.
        - `u` Nice tabel format
        - `x` shows all processes (also backgrouns ones)

   2. Get information on a process (or processes) running a certain program.
      - `pgrep -l <program name>`
      - `-l` Shows process name in the listing

   3. Kill:
      1. a certain process
         - `kill <process ID>` 
      2. kill all your processes running a certain program, or 
         - `pkill <program name>`
      3. kill all your processes
         - `pkill -u <username>`