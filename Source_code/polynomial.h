#ifndef POLYNOMIAL_H
#define POLYNOMIAL_H

struct Node
{
    int coeff;
    int exp;
    struct Node *next;
};

struct Node *createNode(int coeff, int exp);
void insertTerm(struct Node **head, int coeff, int exp);
void displayPolynomial(struct Node *head);
#endif
