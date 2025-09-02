# Operating Systems University Exercise

## Overview
This repository contains an implementation of an optional assignment for the "Operating Systems" course at the University of Piraeus (Academic Year 2024-25). The task involves writing a C program that creates a total of 10 processes (including the main one) using `fork()`, arranged in a specific process tree structure. Each process prints its name (P_i), PID, and PPID. Specific wait conditions are enforced using `wait()` or `waitpid()` to synchronize execution:

- P2 waits for P6 to complete before printing.
- P3 waits for P9 and one of its other two direct children to complete before printing.
- P0 waits for P1 to complete before printing.

Finally, P0 replaces itself with `exec()` to run the `cat` command, displaying the source code of the program.

The process tree structure is as follows:

```
P0
├── P1
│   ├── P3
│   │   ├── P4
│   │   ├── P7
│   │   └── P9
│   └── P8
└── P2
    ├── P5
    └── P6
```

## Technologies
- **Language**: C
- **System Calls**: fork(), wait(), waitpid(), execvp() (or similar from exec family)
- **Environment**: UNIX-like (e.g., Linux, tested on POSIX-compliant systems)

## Installation
1. Clone the repository:
   ```
   git clone https://github.com/OzzYBcc/operating-systems-university-exercise.git
   ```
2. Navigate to the project directory:
   ```
   cd operating-systems-university-exercise
   ```
3. Compile the C program (assuming the source file is `main.c`):
   ```
   gcc main.c -o os_exercise
   ```

## Usage
Run the compiled executable:
```
./os_exercise
```

- The program will create the process tree, enforce the wait conditions, and print messages from each process in the required order.
- At the end, P0 will execute `cat main.c` to display the source code.

**Example Output** (simplified; actual PIDs will vary):
```
Process P6: PID=1236, PPID=1235
Process P2: PID=1235, PPID=1234
Process P9: PID=1239, PPID=1237
Process P7: PID=1238, PPID=1237  (or another child)
Process P3: PID=1237, PPID=1236
Process P1: PID=1236, PPID=1234
Process P0: PID=1234, PPID=1233
// Followed by the source code from cat
```

## Contributing
Contributions are welcome for improvements or bug fixes! To contribute:
1. Fork the repository.
2. Create a new branch (`git checkout -b improvement`).
3. Commit your changes (`git commit -m 'Add optimization'`).
4. Push to the branch (`git push origin improvement`).
5. Open a pull request.

## License
MIT License