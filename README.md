# Data Structure First Project

Java 17 console application for the first Data Structures assignment. The program clones a Git repository, finds Java source files inside the cloned project, and prints source-code metrics for each detected Java class.

## Example Output

These screenshots show the application starting point and two sample metric outputs after a Java repository is analyzed.

<p align="center">
  <img src="docs/images/Initial.png" alt="Initial console prompt" width="48%">
  <img src="docs/images/Output1.png" alt="First metric output" width="48%">
</p>

<p align="center">
  <img src="docs/images/Output2.png" alt="Second metric output" width="48%">
</p>

## Features

- Clones a repository from a URL entered at runtime.
- Recursively finds `.java` files in the cloned directory.
- Prints the class name for each Java file.
- Calculates JavaDoc comment lines, other comment lines, code lines, total LOC, function count, and comment deviation.
- Includes a runnable JAR and the original project report.

## Project Structure

```text
packet/
  src/packet/Program.java        Java source code
  lib/                           Required JGit, SLF4J, and Logback JAR files
Runnable_jar_file/odev.jar       Runnable packaged application
rapor/Rapor.pdf                  Project report
```

## Requirements

- Java 17 or newer.

The required third-party JAR files are already included under `packet/lib/`.

## Run The Packaged Application

```powershell
java -jar .\Runnable_jar_file\odev.jar
```

When prompted, enter:

1. The Git repository URL to analyze.
2. A new empty local directory path where the repository should be cloned.

Example:

```text
please enter the git repositry url!
https://github.com/example/example-java-project.git
please enter a new empty directory path for cloning!
C:\Users\YourName\Desktop\example-java-project
```

Do not paste the PowerShell prompt itself as the clone path. For example, enter only `C:\Users\YourName\Desktop\example-java-project`, not `PS C:\Users\YourName\Desktop>`.

## Compile And Run From Source

From the repository root on Windows PowerShell:

```powershell
javac -cp ".\packet\lib\*" -d .\packet\bin .\packet\src\packet\Program.java
java -cp ".\packet\bin;.\packet\lib\*" packet.Program
```

On macOS or Linux, use `:` instead of `;` in the runtime classpath:

```bash
javac -cp "packet/lib/*" -d packet/bin packet/src/packet/Program.java
java -cp "packet/bin:packet/lib/*" packet.Program
```

## Notes

- `packet/.classpath` is configured with relative library paths so the Eclipse project can be imported after cloning.
- Build output and Eclipse workspace metadata are ignored by Git.
- The assignment report is available at `rapor/Rapor.pdf`.
