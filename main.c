#include <stdio.h>

int
main()
{
    int num1, num2, temp;

    printf("Number 1: ");
    scanf("%d", &num1);
    printf("Number 2: ");
    scanf("%d", &num2);

    temp = num1;
    num1 = num2;
    num2 = temp;

    printf("After swaping...\n");
    printf("Number 1: %d and\n", num1);
    printf("Number 2: %d.\n", num2);

    return 0;
}
