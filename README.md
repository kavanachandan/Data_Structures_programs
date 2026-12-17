# Data Structures Laboratory Programs

A collection of C programs for ten data structures laboratory experiments. The original source code is preserved in the lab folders.

## Laboratory experiments

| Lab | Experiment | Programs |
|---|---|---|
| Lab_01 | Array-based stack operations, including accepting even values | `PROGRAM01.c` |
| Lab_02 | Infix-to-postfix expression conversion | `PROGRAM02.c` |
| Lab_03 | Array queue and singly linked-list creation/insertion | `PROGRAM03A.c`, `PROGRAM3B.c` |
| Lab_04 | Singly linked-list creation and insertion | `PROGRAM04.c` |
| Lab_05 | Singly linked-list deletion | `PROGRAM05.C` |
| Lab_06 | Stack and queue implemented with linked lists | `PROGRAM06A.c`, `PROGRAM06B.c` |
| Lab_07 | Doubly linked-list insertion and deletion | `PROGRAM07A.c` |
| Lab_08 | Binary search tree insertion, traversals, and search | `PROGRAM08.c` |
| Lab_09 | Breadth-first and depth-first graph traversals | `PROGRAM09A.c`, `PROGRAM09B.c` |
| Lab_10 | Hash table with linear probing and search | `PROGRAM10.c` |

`PROGRAM3B.c` and `PROGRAM04.c` implement the same singly linked-list insertion operations; both are retained under their mapped lab folders.

## Language and compiler

- Language: C
- Compiler: GCC (MinGW GCC on Windows)

## Compile and run

Open Command Prompt, change to the folder containing the program, compile it with GCC, then run the generated executable. For example:

```cmd
cd /d D:\3rd_sem\DSA\Data_Structures_programs\Lab_01
gcc PROGRAM01.c -o PROGRAM01.exe
PROGRAM01.exe
```

For another lab, change to that lab's folder and replace the source filename in the compile command. The source files are interactive where applicable and prompt for their input.

## Capture all program outputs

The project-root batch file `RUN_ALL_LABS.bat` compiles and runs all 13 programs in sequence. It requires GCC and Windows PowerShell to be available on `PATH`.

1. Open the project folder in File Explorer.
2. Double-click `RUN_ALL_LABS.bat`, or run it from Command Prompt.
3. Before each run, the batch file displays that program's prepared input file. It then redirects those inputs to the compiled executable and displays the executable's output.
4. At each pause, use **Win + Shift + S** to capture the visible Command Prompt output. Save each PNG in the program's `Lab_XX` folder with a name such as `PROGRAM01_output.png`.
5. Press a key in the Command Prompt to continue to the next program.

Executables and the bounded-run output log are stored in a uniquely named temporary directory and removed when the batch file finishes. `PROGRAM03A.c` has no working exit option, so the batch file stops that run after 700 ms and displays the first 35 lines of its actual output. Its prepared input attempts one insertion and then the ineffective exit option; it avoids display, which would access an invalid queue index. The source is not changed.

Prepared inputs are stored in each lab's `test_inputs` folder. They are also printed before execution so the screenshot includes the values sent to the program, even though standard-input redirection does not echo them interactively.
