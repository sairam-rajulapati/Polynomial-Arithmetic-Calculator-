
#include <stdio.h>
#include <stdlib.h>

#include "polynomial.h"
#include "display.h"
#include "addition.h"
#include "subtraction.h"
#include "multiplication.h"
#include "evaluation.h"

struct Node *readPolynomial(int n)
{
    struct Node *head = NULL;
    int coeff, exp;

    for (int i = 1; i <= n; i++)
    {
        printf("Enter coefficient and exponent for term %d: ", i);
        scanf("%d %d", &coeff, &exp);

        insertTerm(&head, coeff, exp);
    }

    return head;
}

void freeList(struct Node *head)
{
    struct Node *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main()
{
    struct Node *p1 = NULL;
    struct Node *p2 = NULL;
    struct Node *result = NULL;

    int n1, n2, choice, polyChoice;
    double x, value;

    printf("===== POLYNOMIAL CALCULATOR =====\n");

    printf("\nEnter number of terms in Polynomial 1: ");
    scanf("%d", &n1);

    printf("\nEnter Polynomial 1:\n");
    p1 = readPolynomial(n1);

    printf("\nEnter number of terms in Polynomial 2: ");
    scanf("%d", &n2);

    printf("\nEnter Polynomial 2:\n");
    p2 = readPolynomial(n2);

    printf("\nPolynomial 1: ");
    displayPolynomial(p1);

    printf("Polynomial 2: ");
    displayPolynomial(p2);

    do
    {
        printf("\n========== MENU ==========\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Evaluation\n");
        printf("5. Display Polynomials\n");
        printf("0. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                result = addPolynomials(p1, p2);

                printf("\nAddition Result: ");
                displayPolynomial(result);

                freeList(result);
                result = NULL;
                break;

            case 2:
                result = subtractPolynomials(p1, p2);

                printf("\nSubtraction Result: ");
                displayPolynomial(result);

                freeList(result);
                result = NULL;
                break;

            case 3:
                result = multiplyPolynomials(p1, p2);

                printf("\nMultiplication Result: ");
                displayPolynomial(result);

                freeList(result);
                result = NULL;
                break;

	    case 4:
                printf("\nSelect Polynomial (1 or 2): ");
                scanf("%d", &polyChoice);

                if (polyChoice != 1 && polyChoice != 2)
                {
                    printf("Invalid polynomial choice!\n");
	            printf("Provide valid Polynomial\n");
                    break;
                }

                printf("Enter value of x: ");
                scanf("%lf", &x);

                if (polyChoice == 1)
                {
                    value = evaluatePolynomial(p1, x);
                    printf("P1(%.2lf) = %.2lf\n", x, value);
                }
                else
                {
                    value = evaluatePolynomial(p2, x);
                    printf("P2(%.2lf) = %.2lf\n", x, value);
                }
                break;

            case 5:
                printf("\nPolynomial 1: ");
                displayPolynomial(p1);

                printf("Polynomial 2: ");
                displayPolynomial(p2);
                break;

            case 0:
                printf("\nExited from Polynomial Calculator \n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 0);

    freeList(p1);
    freeList(p2);

    return 0;
}
