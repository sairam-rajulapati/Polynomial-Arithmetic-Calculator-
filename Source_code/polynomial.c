#include <stdio.h>
#include <stdlib.h>
#include "polynomial.h"

struct Node *createNode(int coeff, int exp)
{
    struct Node *newnode;

    newnode = malloc(sizeof(struct Node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return NULL;
    }

    newnode->coeff = coeff;
    newnode->exp = exp;
    newnode->next = NULL;

    return newnode;
}


void insertTerm(struct Node **head, int coeff, int exp)
{
    struct Node *temp = *head;
    struct Node *prev = NULL;
    struct Node *newnode;

    if (coeff == 0)
    {
        return;
    }

    while (temp != NULL && temp->exp > exp)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp != NULL && temp->exp == exp)
    {
        temp->coeff += coeff;

        if (temp->coeff == 0)
        {
            if (prev == NULL)
                *head = temp->next;
            else
                prev->next = temp->next;

            free(temp);
        }

        return;
    }

    newnode = createNode(coeff, exp);

    if (newnode == NULL)
        return;

    newnode->next = temp;

    if (prev == NULL)
        *head = newnode;
    else
        prev->next = newnode;
}
