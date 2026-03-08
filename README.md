# Expression Evaluator using Stack (C++)

## Description
This project demonstrates the use of the **stack data structure** to process mathematical expressions.

The program performs two main operations:
1. Convert an **Infix Expression** to **Postfix Expression**
2. Evaluate a **Postfix Expression**

Stacks are used to manage operators and operands while maintaining the correct order of operations.

---

## Concepts Used
- Stack Data Structure
- Operator Precedence
- Infix to Postfix Conversion
- Postfix Expression Evaluation

---

## Features
- Handles operators: `+  -  *  /`
- Supports parentheses in infix expressions
- Converts infix expressions to postfix notation
- Evaluates postfix expressions using stack operations
- Menu-driven interface for user interaction

---

## Example

### Infix Expression
```
3 + 5 * 2
```

### Converted Postfix Expression
```
352*+
```

### Evaluation Result
```
13
```

---

## Data Structure Used
```
Stack
```

Two stacks are used in the program:
- Stack for operators during **infix to postfix conversion**
- Stack for operands during **postfix evaluation**

---

## How to Compile

```
g++ main.cpp -o program
```

---

## How to Run

```
./program
```

---

## Program Menu

```
1. Convert Infix to Postfix
2. Evaluate Postfix Expression
3. Exit
```

---

## Project Structure

```
expression-evaluator-stack-cpp
│
├── main.cpp
└── README.md
```

---

## Learning Outcome
This project helps understand how stacks can be used to solve real problems such as **expression parsing and evaluation**, which is commonly used in compilers and calculators.
