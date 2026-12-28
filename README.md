# C Programming - Electrical Practical Engineering

Repository: [`eyalbarel/c-programming-electrical-engineering`](https://github.com/eyalbarel/c-programming-electrical-engineering)

A ready-to-run VS Code C programming workspace containing course exercises, lab experiments, and simulations for the Electrical Practical Engineering C programming course.

## Folder Structure

| Folder | Description |
| --- | --- |
| `01_Intro_to_C/` | Unit 1 — Introduction to C basics and environment setup (ready for exercises) |
| `02_Variables_and_Arithmetic/` | Unit 2 — Variables, data types, and arithmetic exercises (`Part A1.c`–`Part C23.c`, 20 files) |
| `03_Input_and_Output/` | Unit 3 — Formatted I/O and conversion exercises (`a1.c`–`e26.c`, `temprature.c`, 8 files) |
| `04_Conditions_and_Decisions/` | Unit 4 — Conditional statements and branching (ready for exercises) |
| `05_Advanced_Decisions_and_Testing/` | Unit 5 — Nested conditions, decision logic, and testing (`a.c`, `a1.c`, `2.c`, 3 files) |
| `06_Loops/` | Unit 6 — `for`, `while`, and `do-while` loop exercises (`15.c`–`22.c`, 8 files) |
| `07_Functions/` | Unit 7 — Functions, parameters, and return values (`1.c`, 1 file) |
| `08_Arrays_and_Strings/` | Unit 8 — 1D arrays and strings exercises (`17.c`–`46.c`, `200.c`, 13 files) |
| `09_2D_Arrays/` | Unit 9 — Two-dimensional arrays and matrix exercises (`13.c`–`15.c`, 3 files) |
| `10_Sorting_and_Efficiency/` | Unit 10 — Sorting algorithms and efficiency (ready for exercises) |
| `11_String_and_Char_Libraries/` | Unit 11 — Standard string and character library functions (ready for exercises) |
| `12_Pointers_and_Addresses/` | Unit 12 — Pointers, memory addresses, and indirection (ready for exercises) |
| `13_Structs_Lists_and_Bitfields/` | Unit 13 — Structs, linked lists, and bitfields (ready for exercises) |
| `14_Files/` | Unit 14 — File I/O operations (ready for exercises) |
| `15_Recursion_and_Data_Structures/` | Unit 15 — Recursion and foundational data structures (ready for exercises) |
| `16_AI_Coding_Assistant/` | Unit 16 — AI-assisted C coding exercises (ready for exercises) |
| `17_C_Lab_18_Experiments/` | Unit 17 — C lab experiments (ready for exercises) |
| `18_About_the_Course/` | Unit 18 — Course overview and reference materials (ready for notes/files) |
| `Simulation_02/` | Standalone simulation exercise (`simulation.c`) |
| `main.c` | Minimal `"Hello, World!"` test file at the workspace root |
| `.vscode/` | Workspace build (`tasks.json`), debug (`launch.json`), IntelliSense (`c_cpp_properties.json`), and GitDoc (`settings.json`) configuration |

## Running and Debugging Any `.c` File

Each `.c` file is compiled independently into `<filename>.exe` in its own directory, so multiple `.c` files with their own `main()` function can safely coexist in the same folder without colliding.

### In VS Code (Recommended)
1. Open the `.c` file you want to run (make sure it is the active editor tab).
2. Press **`F5`** to compile with `D:\w64devkit\bin\gcc.exe` (`-Wall -Wextra -g`) and run/debug with `D:\w64devkit\bin\gdb.exe` in the integrated terminal.
   - To compile only without launching the debugger, press **`Ctrl+Shift+B`**.

### Manual `gcc` Command Fallback (PowerShell)
Using the `w64devkit` toolchain on `D:` (adding `D:\w64devkit\bin` to `PATH` for the current session so `gcc` can find `as` and `ld`):

```powershell
$env:Path = "D:\w64devkit\bin;$env:Path"
gcc -Wall -Wextra -g "02_Variables_and_Arithmetic\Part A1.c" -o "02_Variables_and_Arithmetic\Part A1.exe"
& ".\02_Variables_and_Arithmetic\Part A1.exe"
```

If `gcc` is already in your system `PATH` (or inside the VS Code integrated terminal for this workspace):

```powershell
gcc -Wall -Wextra -g "main.c" -o "main.exe"
.\main.exe
```

## Automatic GitHub Syncing & Ignored Artifacts

- **GitDoc auto-sync**: `.vscode/settings.json` enables the **GitDoc** extension (`gitdoc.enabled: true`, `gitdoc.autoPush: "onCommit"`, `gitdoc.commitValidationLevel: "none"`) so edits saved in VS Code can commit and push automatically to GitHub.
- **Ignored build artifacts**: `.gitignore` excludes compiled binaries and temporary build outputs (`*.exe`, `*.o`, `*.out`, `build/`, and `.vscode/*.log`) so only source code and configuration files are tracked in Git.
