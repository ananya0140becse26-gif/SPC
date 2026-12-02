#include <stdio.h>

int main()
{
    char a[200];
    int i, vowels = 0, consonants = 0;
    int digits = 0, spaces = 0;

    scanf(" %[^\n]", a);

    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] >= '0' && a[i] <= '9')
            digits++;

        else if(a[i] == ' ')
            spaces++;

        else if(a[i] >= 'A' && a[i] <= 'Z' ||
                a[i] >= 'a' && a[i] <= 'z')
        {
            if(a[i] == 'a' || a[i] == 'e' ||
               a[i] == 'i' || a[i] == 'o' ||
               a[i] == 'u' || a[i] == 'A' ||
               a[i] == 'E' || a[i] == 'I' ||
               a[i] == 'O' || a[i] == 'U')
                vowels++;
            else
                consonants++;
        }
    }

    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d\n", consonants);
    printf("Digits = %d\n", digits);
    printf("Spaces = %d\n", spaces);

    return 0;
}
