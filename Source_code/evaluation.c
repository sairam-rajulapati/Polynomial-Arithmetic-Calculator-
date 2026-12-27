#include<stdlib.h>

#include <math.h>
#include "polynomial.h"
#include "evaluation.h"

double evaluatePolynomial(struct Node *head, double x)
{
    double result = 0.0;
    struct Node *temp = head;

    while (temp != NULL)
    {
        result += temp->coeff * pow(x, temp->exp);
        temp = temp->next;
    }

    return result;
}
