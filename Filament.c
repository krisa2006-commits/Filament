#include <stdio.h>

int main()
{
    char ch[100];
    int len = 0;
    int pali = 0;
    printf("Enter any String:");
    scanf("%s", ch);

    while (ch[len] != 0)
    {
        len++;
    }

    for (int i = 0; i < len / 2; i++)
    {
        if (ch[i] != ch[len - i - 1])
        {
            pali = 1;
            break;
        }
    }
    if (pali == 0)
        printf("The given String is a Palindrome.");
    else
        printf("The given String is a not Palindrome.");
        

        
    // frequency Counter

    char str[100];
    int i;

    int freq[256] = {0};

    printf("\nEnter any String : ");
    scanf("%s", &str);

    for (i = 0; str[i] != '\0'; i++)
    {
        freq[str[i]]++;
    }

    for (i = 0; i < 256; i++)
    {
        if (freq[i] != 0)
        {
            printf("%c => %d \n", i, freq[i]);
        }
    }
}