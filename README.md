# Arbitrary Precision Calculator (APC)

##  Project Overview

The Arbitrary Precision Calculator (APC) is a C-based application designed to perform arithmetic operations on large integers beyond the limitations of standard integer data types.

This project uses a **Doubly Linked List** to store and process individual digits of large numbers, enabling arithmetic calculations without relying on built-in integer limits.

##  Features

- Addition of large integers.
- Subtraction of large integers.
- Multiplication of large integers.
- Division of large integers.
- Support for positive and negative operands.
- Input validation for operands and operators.
- Division-by-zero error handling.
- Dynamic memory allocation using linked lists.

##  Technologies Used

- Programming Language: C
- Data Structure: Doubly Linked List
- Concepts: Pointers, Dynamic Memory Allocation, Structures, Command-Line Arguments, String Manipulation, and Arithmetic Operations.

##  Arithmetic Operations

| Operator | Operation |
|---|---|
| `+` | Addition |
| `-` | Subtraction |
| `x` | Multiplication |
| `/` | Division |

##  Project Structure

```text
APC/
├── main.c
├── header.h
├── addition.c
├── subtraction.c
├── multiplication.c
├── division.c
└── functions.c
```

##  Compilation

Compile the project using GCC:

```bash
gcc *.c -o apc
```

##  Execution

Run the executable by passing two operands and an operator as command-line arguments.

```bash
./apc 1234 + 5678
```

### Sample Inputs

```bash
./apc 1234 + 5678
./apc 9876 - 1234
./apc 123 x 45
./apc 100 / 5
```

##  Concepts Learned

- Implementation of Doubly Linked Lists.
- Performing arithmetic operations using linked lists.
- Dynamic memory management.
- Handling large integer calculations.
- Working with command-line arguments.
- Implementing mathematical logic in C.

##  Author

**Venkata Ravindra Nandhem**

GitHub: [ravindra-8374](https://github.com/ravindra-8374)
