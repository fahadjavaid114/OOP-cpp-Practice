# Object-Oriented Programming — C++ Practice

Recovered labs and coding assignments from an Object-Oriented Programming course. The collection retains the original exercises as individual source files, rather than combining unrelated programs into one application.

## Collection

| Folder | Tasks |
|---|---:|
| [Lab 1](lab-01) | 14 |
| [Lab 2](lab-02) | 8 |
| [Lab 3](lab-03) | 6 |
| [Lab 4](lab-04) | 5 |
| [Lab 5](lab-05) | 2 |
| [Lab 6](lab-06) | 6 |
| [Lab 8](lab-08) | 4 |
| [Assignment 1](assignment-01) | 4 |
| [Assignment 2](assignment-02) | 9 |
| **Total** | **58** |

The 58 tasks comprise 59 C++ translation units and one header. Topics include pointers, references, arrays, strings, structures, classes, recursion, file I/O, constructors and operator overloading. Assignment 2 task 6 is a three-file class example.

## Local run setup

Clone the repository (or download its ZIP and open the extracted folder):

```sh
git clone https://github.com/fahadjavaid114/OOP-cpp-Practice.git
cd OOP-cpp-Practice
```


Use a C++17-capable compiler. Build programs individually (most have their own main function):

```sh
g++ -std=c++17 lab-01/task-01.cpp -o task01
./task01
```

For the separate class and implementation:

```sh
g++ -std=c++17 assignment-02/task-06/main.cpp assignment-02/task-06/Q6-class.cpp -o task06
```

The original exercises may contain interactive input, local file operations and Windows-specific pause calls. Inspect each before running it, use a temporary working directory, and supply fictional inputs. Do not supply real personal records.

## Build verification

54 of 58 tasks compiled and linked with GNU C++17 on Linux. The following original snapshots were retained without inventing fixes:

| Exercise | Build limitation |
|---|---|
| Lab 4 task 5 | No postfix increment overload for a postfix call |
| Lab 5 task 1 | Windows-specific header unavailable on Linux |
| Lab 6 task 2 | Original `elsecout` token |
| Lab 8 task 2 | Type declaration conflict involving `time` |

This is compile/link verification, not runtime correctness testing. Lab 7 was not recovered.

## Authorship and recovery

Original coursework by Fahad Javaid. Code was recovered from text inside archived Word documents, split using the original numbered tasks, and preserved as practice snapshots. Outer comment prefixes wrapping whole source examples were removed when clearly intended as disabled programs; individually meaningful inner comments remain. The original personal identifier and sample name literals were replaced with fictional placeholders in the public copies. The two identical Lab 1 documents were deduplicated. No missing code, assignment instructions, screenshots, binaries or grades were reconstructed or included.
