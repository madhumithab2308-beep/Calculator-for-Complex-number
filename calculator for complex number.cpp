
#include <stdio.h>
#include <stdlib.h>

struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex *c1, *c2;
    struct Complex add, sub, mul, div;
    float denominator;

    c1 = (struct Complex *)malloc(sizeof(struct Complex));
    c2 = (struct Complex *)malloc(sizeof(struct Complex));

    printf("Enter real and imaginary parts of first complex number: ");
    scanf("%f %f", &c1->real, &c1->imag);

    printf("Enter real and imaginary parts of second complex number: ");
    scanf("%f %f", &c2->real, &c2->imag);

    add.real = c1->real + c2->real;
    add.imag = c1->imag + c2->imag;

    sub.real = c1->real - c2->real;
    sub.imag = c1->imag - c2->imag;

    mul.real = c1->real * c2->real - c1->imag * c2->imag;
    mul.imag = c1->real * c2->imag + c1->imag * c2->real;

    denominator = c2->real * c2->real + c2->imag * c2->imag;

    printf("\nAddition = %.2f + %.2fi", add.real, add.imag);
    printf("\nSubtraction = %.2f + %.2fi", sub.real, sub.imag);
    printf("\nMultiplication = %.2f + %.2fi", mul.real, mul.imag);

    if (denominator != 0)
    {
        div.real = (c1->real * c2->real + c1->imag * c2->imag) / denominator;
        div.imag = (c1->imag * c2->real - c1->real * c2->imag) / denominator;

        printf("\nDivision = %.2f + %.2fi", div.real, div.imag);
    }
    else
    {
        printf("\nDivision is not possible");
    }

    free(c1);
    free(c2);

    return 0;
}

