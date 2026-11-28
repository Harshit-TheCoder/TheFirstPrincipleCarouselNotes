# Java in VS Code (Windows, macOS, Linux)

1. Open `Java.code-workspace` in VS Code.
2. Make sure Code Runner and a JDK 11 or newer are installed.
3. Open `Main.java` and click **Run Code** in the editor title bar.
4. Put test data in the project-root `input.txt`. Read results in `output.txt`.

The workspace opens the project root, and the Java template reads `input.txt` and writes `output.txt` when that input file exists. Code Runner uses Java source-file mode, so no separate compile task is needed.
