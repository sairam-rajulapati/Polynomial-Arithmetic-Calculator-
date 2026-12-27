# Polynomial-Arithmetic-Calculator
The Polynomial Calculator  is a menu-driven application developed using the C programming language and Singly Linked Lists.This project performs basic mathematical operations on two polynomials. Each polynomial is represented using a linked list, where every node stores the coefficient and exponent of a polynomial term.

## Table of Contents
1. [Objective](#objective)
2. [Features](#features)
3. [Sample Input and Output](#inputoutput )
4. [Future Enhancements ](#FutureEnhancements)

  
## 1.Objective
The main objective of this project is to develop a Polynomial Calculator using C programming and Singly Linked Lists to perform mathematical operations on two polynomials.

The project aims to:
- Represent polynomial expressions using linked list data structures.
- Perform polynomial addition, subtraction and multiplication.
- Evaluate a polynomial for a user-provided value of x.
- Combine terms having the same exponent and display simplified polynomial expressions.
- Implement dynamic memory allocation for efficient memory management.
- Develop a modular, menu-driven application using separate source and header files.
  
## 2.Features

Polynomial Addition: Adds two polynomials by combining terms with the same exponent.

Polynomial Subtraction: Subtracts the second polynomial from the first polynomial.

Polynomial Multiplication: Multiplies two polynomials and combines like terms.

Polynomial Evaluation: Evaluates a selected polynomial for a given value of x.

Display Polynomials: Displays both input polynomials in mathematical notation.

Dynamic Memory Management: Allocates and frees memory dynamically using malloc() and free().

## 3.Sample Input and Output

<img width="520" height="937" alt="image" src="https://github.com/user-attachments/assets/d31d7198-bc44-41ce-8e45-37fe50d6899b" />

<img width="1023" height="882" alt="image" src="https://github.com/user-attachments/assets/88637a22-8297-4106-8ac9-e6b62a927abd" />

<img width="528" height="806" alt="image" src="https://github.com/user-attachments/assets/a1d63561-47c9-4bad-a1bc-1b7d72d46a16" />


## 4. Future Enhancements
1. Support for More Polynomial Operations
Extend the calculator by adding advanced mathematical operations such as polynomial division, differentiation and integration.

Example:

Input:
P(x)=4x^3+3x^2+2x+5

Differentiation:
P'(x)=12x^2+6x+2

Integration:

int P(x)dx=x^4+x^3+x^2+5x+C

2. Input Validation and Error Handling
Implement proper input validation to handle invalid polynomial choices, incorrect inputs and memory allocation failures.

Example:
Select Polynomial (1 or 2): 3

Invalid polynomial choice!
Please select either 1 or 2.


Another example:
Enter number of terms: -5

Invalid number of terms!
Please enter a positive number.


3. Improved User Interface
Enhance the application with a user-friendly menu, properly formatted polynomial expressions and clear result messages.

Example:
================================
     POLYNOMIAL CALCULATOR
================================

1. Addition
2. Subtraction
3. Multiplication
4. Evaluation
5. Display Polynomials
0. Exit

Enter your choice: 1

Addition Result:
7x^4 + 7x^3 + 9x^2 + 7x + 9
