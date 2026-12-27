#include <stdlib.h>
#include "polynomial.h"
#include "multiplication.h"

static void addOrCombineTerm(struct Node **head, int coeff, int exp)
{
    struct Node *temp = *head;
    struct Node *prev = NULL;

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
            {
                *head = temp->next;
            }
            else
            {
                prev->next = temp->next;
            }

            free(temp);
        }

        return;
    }

    insertTerm(head, coeff, exp);
}

struct Node *multiplyPolynomials(struct Node *p1, struct Node *p2)
{
    struct Node *result = NULL;
    struct Node *temp1 = p1;
    struct Node *temp2;

    while (temp1 != NULL)
    {
        temp2 = p2;

        while (temp2 != NULL)
        {
            int coeff = temp1->coeff * temp2->coeff;
            int exp = temp1->exp + temp2->exp;

            addOrCombineTerm(&result, coeff, exp);

            temp2 = temp2->next;
        }

        temp1 = temp1->next;
    }

    return result;
}
