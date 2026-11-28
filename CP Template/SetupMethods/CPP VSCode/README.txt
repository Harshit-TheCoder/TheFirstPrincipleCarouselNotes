# Codeforces-style C++ setup for VS Code (Windows)

This folder is configured so the Code Runner button compiles `main.cpp`, reads from
`input.txt`, and writes program output to `output.txt`.

## Required setup (one time)
1. Install MSYS2: https://www.msys2.org/
2. Open **MSYS2 UCRT64** and run:
   `pacman -S --needed mingw-w64-ucrt-x86_64-gcc`
3. Add `C:\msys64\ucrt64\bin` to Windows PATH.
4. Restart VS Code and check in its terminal: `g++ --version`.
5. Install VS Code extensions:
   - C/C++ (Microsoft)
   - Code Runner (Jun Han)

## Run
1. Extract this ZIP.
2. In VS Code, use **File -> Open Folder** and open the extracted folder.
3. Put test input in `input.txt`.
4. Open `main.cpp` and click **Run Code** (or press `Ctrl+Alt+N`).
5. Check `output.txt` for the result.

The command uses g++ C++17 and redirects stdin/stdout:
`main.cpp < input.txt > output.txt`

## Codeforces template note
The template currently assumes the first input value is the number of test cases:
`cin >> t; while (t--) solve();`

For a problem with only one test case and no leading `t`, remove/comment out
`cin >> t;` in `main()` (leave `t = 1`).

`output.txt` is overwritten on each run. Compiler errors are shown in the VS Code
terminal; runtime standard output goes to `output.txt`.
