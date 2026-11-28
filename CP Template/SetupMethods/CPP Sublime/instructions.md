# C++ in Sublime Text (Linux and macOS)

1. Open `CP Template.sublime-project` in Sublime Text.
2. Open the root `main.cpp` file.
3. Press **Ctrl+Shift+B** on Linux or **Shift+Cmd+B** on macOS, then select **Run C++ (input.txt to output.txt)**.
4. Put test data in the project-root `input.txt`. Read results in `output.txt`.

The build compiles with C++23, then redirects `input.txt` to the program and its output to `output.txt`. Linux uses `g++`; macOS uses `clang++` from Xcode Command Line Tools.
