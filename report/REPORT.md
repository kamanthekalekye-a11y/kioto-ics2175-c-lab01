# ICS 2175 – INTRODUCTION TO COMPUTER PROGRAMMING

# LABORATORY 01 REPORT

## 1. Cover Information

- **Student Full Name:** Faith Kamanthe Kalekye
- **Registration Number:** ENB211/0020/2025
- **Programme:** BSc. Agricultural and Biosystems Engineering
- **Unit:** ICS 2175 – Introduction to Computer Programming
- **GitHub Username:** kamanthekalekye-a11y
- **Assigned Scenario:** Study Hours Calculation
- **Variant ID:** V19
- **Input Values:** 3 and 7
- **Operation:** Multiplication
- **Expected Result:** 21 hours
- **Date:** 22 December 2026

## 2. Objectives

The objectives of this laboratory were:

1. To understand the basic structure and syntax of a C programming language program.
2. To install and configure Code::Blocks and the GNU GCC compiler.
3. To write, compile and execute simple C programs.
4. To use the `printf()` function to display information on the console.
5. To understand variables and different C data types.
6. To perform arithmetic calculations using variables and operators.
7. To practise testing, debugging and correcting programming errors.
8. To learn basic Git and GitHub operations, including repositories, branches, commits and pull requests.

## 3. Software and Hardware Environment

The following software and hardware resources were used during the laboratory:

- **Operating System:** Windows 11.
- **Terminal Environment:** Ubuntu running through Windows Subsystem for Linux (WSL).
- **IDE:** Code::Blocks 25.03.
- **Compiler:** GNU GCC 15.2.0 (Ubuntu 15.2.0-16ubuntu1).
- **Programming Language:** C.
- **Version Control:** Git.
- **Remote Repository:** GitHub.
- **Hardware:** Laptop computer with 8 GB RAM.

## 4. Code::Blocks Installation and Configuration

Code::Blocks was used as the integrated development environment (IDE) for writing and managing the C programs.

The GNU GCC compiler was used to compile and test the C source files. The Ubuntu terminal environment was accessed through Windows Subsystem for Linux (WSL).

The following activities were performed:

1. Installed and opened Code::Blocks.
2. Checked the IDE installation and version.
3. Configured the programming environment.
4. Created and opened the Laboratory 01 project.
5. Created the source files for the three exercises.
6. Compiled and executed the programs.
7. Checked the build messages to identify compilation errors and warnings.

**Evidence:** `01_codeblocks_about.png`

## 5. Hello Kioto Implementation

Exercise 1 involved writing a simple C program to display a greeting and introduce the student.

### Source Code

```c
#include <stdio.h>

int main(void)
{
    printf("Hello, Kioto!\n");
    printf("My name is Faith Kamanthe Kalekye.\n");
    printf("I study Agricultural and Biosystems Engineering.\n");

    return 0;
}
```

### Explanation

- `#include <stdio.h>` provides access to standard input and output functions.
- `main()` is the starting point of program execution.
- `printf()` displays text on the console.
- `\n` moves the output to a new line.
- `return 0;` indicates successful program termination.

**Source file:** `src/exercise01_hello_kioto.c`

**Evidence:**
- `08_exercise01_source.png`
- `02_exercise01_output.png`

## 6. Explanation of C Program Structure

The laboratory introduced the fundamental structure of a C program.

### Preprocessor Directive

`#include <stdio.h>` includes the standard input/output library, allowing the program to use functions such as `printf()`.

### Main Function

`int main(void)` defines the main function, where program execution begins.

### Statements

Statements are instructions executed by the program. Most C statements end with a semicolon.

### Braces

Opening and closing braces `{ }` identify the beginning and end of a function or block of code.

### Return Statement

`return 0;` indicates that the program has completed successfully.

## 7. Variables and Data Types

Exercise 2 introduced variables and four fundamental C data types.

The following variables were declared and initialised:

```c
int numberOfStudents = 45;
float temperature = 26.5f;
double landArea = 12.75;
char grade = 'A';
```

### Explanation of Data Types

- **int:** Stores whole numbers, such as the number of students.
- **float:** Stores decimal numbers, such as temperature.
- **double:** Stores decimal numbers with greater precision.
- **char:** Stores a single character, such as a grade.

### Format Specifiers

| Format Specifier | Purpose |
|---|---|
| `%d` | Displays an integer |
| `%f` | Displays a floating-point number |
| `%lf` | Used when reading a double with `scanf()` |
| `%c` | Displays a character |

The program used `printf()` to display each variable with an appropriate format specifier.

**Source file:** `src/exercise02_variables.c`

**Evidence:**
- `05_exercise02_source.png`
- `03_exercise02_output.png`

## 8. Personalised Calculation

Exercise 3 involved implementing the assigned V19 scenario.

### Assigned Scenario

- **Variant ID:** V19
- **Scenario:** Study Hours
- **Input Value 1:** 3 study hours per day
- **Input Value 2:** 7 days
- **Operation:** Multiplication
- **Required Output Label:** Total study hours

### Source Code

```c
#include <stdio.h>

int main(void)
{
    int studyHoursPerDay = 3;
    int numberOfDays = 7;

    int totalStudyHours =
        studyHoursPerDay * numberOfDays;

    float averageHoursPerDay = 3.0f;

    printf("Variant ID: V19\n");
    printf("Scenario: Study hours\n");
    printf("Input value 1: %d\n", studyHoursPerDay);
    printf("Input value 2: %d\n", numberOfDays);
    printf("Operation: %d x %d\n",
           studyHoursPerDay, numberOfDays);
    printf("Total study hours: %d\n", totalStudyHours);
    printf("Average study hours per day: %.2f\n",
           averageHoursPerDay);

    return 0;
}
```

### Calculation

Total Study Hours = Study Hours Per Day × Number of Days

\[
\text{Total Study Hours} = 3 \times 7
\]

\[
\boxed{21\text{ hours}}
\]

The program multiplies the daily study hours by the number of days to calculate the total study hours.

The result is **21 hours**.

**Source file:** `src/exercise03_personalised_calculation.c`

**Evidence:**
- `06_exercise03_source.png`
- `04_exercise03_output.png`

## 9. Testing and Troubleshooting

The three C programs were compiled and tested to confirm that they produced the expected results.

The GNU GCC compiler was used to check the source files.

The compilation process used the following C compiler options:

```bash
gcc -std=c11 -Wall -Wextra -pedantic
```

These options specify the C11 standard and enable additional compiler warnings to help identify possible programming errors.

The programs were tested individually.

### Testing Summary

| Exercise | Expected Result |
|---|---|
| Exercise 1 | Displays the Hello Kioto greeting and student introduction |
| Exercise 2 | Displays the four variable values |
| Exercise 3 | Calculates and displays 21 total study hours |

### Automated Testing

Automated tests were prepared using Python's `unittest` framework.

**Test command:**

```bash
python3 -m unittest discover -s tests -v
```

**Verified test result:**

- Total tests run: 13
- Tests passed: 13
- Tests failed: 0
- Overall result: OK

All 13 automated tests passed successfully.

During the laboratory, programming and environment issues were investigated and corrected. These included completing the starter code, configuring the programming environment and correcting the assigned scenario implementation.

## 10. GitHub Workflow

Git and GitHub were used to manage and submit the laboratory work.

The following workflow was followed:

1. Forked the lecturer's repository into my GitHub account.
2. Cloned the repository to my local working environment.
3. Created and used a personal submission branch.
4. Added the completed C source files.
5. Updated the laboratory report.
6. Organised screenshots and supporting evidence.
7. Committed changes to the local repository.
8. Pushed the submission branch to GitHub.
9. Submitted a pull request for lecturer review.

### Repository Information

- **GitHub Username:** kamanthekalekye-a11y
- **Repository:** https://github.com/kamanthekalekye-a11y/kioto-ics2175-c-lab01
- **Submission Branch:** `student/ENB211-0020/2025/lab01`
- **Base Repository:** `Kiotolabs/kioto-ics2175-c-lab01`
- **Base Branch:** `main`
- **Pull Request Number:** #39
- **Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-c-lab01/pull/39

The Git author identity was configured using my full name and university email address.

The pull request was submitted to the lecturer's repository for review.

**Evidence:**
- `09_github_fork.png`
- `10_github_branch.png`
- `11_github_pull_request.png`
- `12_github_commit_summary.png`

## 11. Screenshots

The following screenshots provide evidence of the laboratory activities:

| Screenshot | Description |
|---|---|
| `01_codeblocks_about.png` | Code::Blocks version information |
| `02_exercise01_output.png` | Exercise 1 successful output |
| `03_exercise02_output.png` | Exercise 2 successful output |
| `04_exercise03_output.png` | Exercise 3 calculation output |
| `05_exercise02_source.png` | Exercise 2 source code |
| `06_exercise03_source.png` | Exercise 3 source code |
| `07_exercise03_source_extra.png` | Additional Exercise 3 source evidence |
| `08_exercise01_source.png` | Exercise 1 source code |
| `09_github_fork.png` | GitHub fork |
| `10_github_branch.png` | GitHub submission branch |
| `11_github_pull_request.png` | GitHub pull request |
| `12_github_commit_summary.png` | GitHub commit history |

All screenshot files are stored in the `report/screenshots/` directory.

## 12. Individual Reflection

Through this laboratory, I gained practical experience in writing, compiling and executing C programs.

I learned how to use the `printf()` function, declare and initialise variables, work with different data types and perform arithmetic calculations.

The personalised calculation exercise helped me understand how programming concepts can be applied to a real-life scenario. I used my assigned V19 Study Hours scenario to calculate 21 total study hours from 3 hours per day over 7 days.

I also gained experience using Git and GitHub to organise source code, manage branches, record commits and prepare a pull request.

One of the challenges was configuring the programming environment and ensuring that the programs produced the expected output. I addressed these challenges by checking compiler settings, reviewing source code and testing the programs.

In future practical assignments, I will organise my files earlier, use meaningful commit messages and verify all evidence before submitting my work.

## 13. Conclusion

The objectives of ICS 2175 Laboratory 01 were achieved through the implementation and testing of three C programming exercises.

The laboratory provided practical knowledge of C program structure, output statements, variables, data types and arithmetic operations.

The assigned V19 Study Hours calculation demonstrated the application of multiplication in solving a practical problem, producing a total of 21 study hours.

The laboratory also introduced the use of Git and GitHub for source code management and submission.

Overall, the laboratory strengthened my understanding of fundamental C programming concepts and provided a foundation for more advanced programming exercises.