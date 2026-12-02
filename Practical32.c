#include <stdio.h>

int main()
{
    int n, original, rem, sum = 0, temp;

    scanf("%d", &n);

    original = n;
    temp = n;

    while(temp > 0)
    {
        rem = temp % 10;
        sum = sum + rem * rem * rem;
        temp = temp / 10;
    }

    if(original >= 0 && sum == original)
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");

    return 0;
}
