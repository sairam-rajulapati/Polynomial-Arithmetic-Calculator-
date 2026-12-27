#include<stdlib.h>
#include "polynomial.h"
#include "subtraction.h"

struct Node *subtractPolynomials(struct Node *p1, struct Node *p2)
{
    struct Node *result = NULL;
    struct Node *temp1 = p1;
    struct Node *temp2 = p2;

    while (temp1 != NULL && temp2 != NULL)
    {
        if (temp1->exp > temp2->exp)
        {
            insertTerm(&result, temp1->coeff, temp1->exp);
            temp1 = temp1->next;
        }
        else if (temp1->exp < temp2->exp)
        {
            insertTerm(&result, -temp2->coeff, temp2->exp);
            temp2 = temp2->next;
        }
        else
        {
            int diff = temp1->coeff - temp2->coeff;

            if (diff != 0)
            {
                insertTerm(&result, diff, temp1->exp);
            }

            temp1 = temp1->next;
            temp2 = temp2->next;
        }
    }

    while (temp1 != NULL)
    {
        insertTerm(&result, temp1->coeff, temp1->exp);
        temp1 = temp1->next;
    }

    while (temp2 != NULL)
    {
        insertTerm(&result, -temp2->coeff, temp2->exp);
        temp2 = temp2->next;
    }

    return result;
}
