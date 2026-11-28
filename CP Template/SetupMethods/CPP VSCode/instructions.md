# Run C++ in VS Code on Windows

This folder contains the C++ source, Code Runner settings, batch runner, and sample input/output files.

## One-time setup

1. Make sure `g++` is installed and available on `PATH`. In VS Code's terminal, check it with:

   ```powershell
   g++ --version
   ```

   If needed, install MSYS2 UCRT64 GCC and add `C:\msys64\ucrt64\bin` to your Windows `PATH`.

2. In VS Code, install the **Code Runner** extension.
3. In this project folder, create a `.vscode` folder.
4. Copy the supplied `settings.json` into `.vscode\settings.json`.

## Run the program

1. Open this folder in VS Code using **File → Open Folder**.
2. Open `main.cpp`.
3. Click **Run Code** in the editor's top-right corner, or press **Ctrl+Alt+N**.
4. Put test data in `input.txt`. The program writes its result to `output.txt`, replacing the previous output.

The supplied sample input should produce:

```text
7
30
```

If VS Code reports that `g++` is not found, restart VS Code after updating `PATH` and try again.
