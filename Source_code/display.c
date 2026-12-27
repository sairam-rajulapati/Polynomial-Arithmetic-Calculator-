
#include <stdio.h>
#include "polynomial.h"
#include "display.h"

void displayPolynomial(struct Node *head)
{
    struct Node *temp = head;
    int first = 1;

    if (head == NULL)
    {
        printf("0\n");
        return;
    }

    while (temp != NULL)
    {
        if (temp->coeff != 0)
        {
            if (!first)
            {
                if (temp->coeff > 0)
                    printf(" + ");
                else
                    printf(" - ");
            }
            else if (temp->coeff < 0)
            {
                printf("-");
            }

            int absCoeff = (temp->coeff < 0)
                           ? -temp->coeff : temp->coeff;

            if (temp->exp == 0)
            {
                printf("%d", absCoeff);
            }
            else
            {
                if (absCoeff != 1)
                    printf("%d", absCoeff);

                printf("x");

                if (temp->exp != 1)
                    printf("^%d", temp->exp);
            }

            first = 0;
        }

        temp = temp->next;
    }

    if (first)
        printf("0");

    printf("\n");
}
