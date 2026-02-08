#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b)
        printf("Larger number = %d\n", a);
    else if (b > a)
        printf("Larger number = %d\n", b);
    else
        printf("Both numbers are Equal\n");

    return 0;
}
