# Advanced Data Structures Laboratory

A collection of C++ programs for common data structures and recursion topics.

## Programs

| Topic | Source |
| --- | --- |
| Linear queue using arrays | `array_linear_queue.cpp` |
| Circular queue using arrays | `array_circular_queue.cpp` |
| Priority queue using arrays | `array_priority_queue.cpp` |
| Deque using arrays | `array_dequeue.cpp` |
| Queue using linked nodes | `ll_queue.cpp` |
| Deque using linked nodes | `ll_dequeue.cpp` |
| Infix to postfix | `infix_postfix.cpp` |
| Infix to prefix | `infix_prefix.cpp` |
| Fibonacci (recursive and iterative) | `fibonacci.cpp` |
| Power using recursion | `power_recursion.cpp` |
| Top view of a binary tree | `topView.cpp` |
| Right view of a binary tree | `rightView.cpp` |

## Build

Requires a C++17 compiler such as MinGW `g++`.

```bash
make
```

Build one program directly:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic fibonacci.cpp -o fibonacci.exe
./fibonacci.exe
```

Clean generated executables:

```bash
make clean
```
