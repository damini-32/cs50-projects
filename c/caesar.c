// for cipher text encrypting

#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./ceaser key\n");
        return 1;
    }
    int l = strlen(argv[1]);
    string temp1 = argv[1];
    for (int i = 0; i < l; i++)
    {
        if (!isdigit(temp1[i]))
        {
            printf("Usage: ./ceaser key\n");
            return 1;
        }
    }
    int k = atoi(argv[1]);
    if (k < 1)
    {
        printf("Usage: ./ceaser key\n");
        return 1;
    }
    string plntxt = get_string("plaintext: ");
    int len = strlen(plntxt);

    for (int i = 0; i < len; i++)
    {
        // for letters in caps
        if ((plntxt[i] >= 65) && (plntxt[i] <= 90))
        {
            int temp = plntxt[i];
            temp += k;
            plntxt[i] = temp;
            while (temp > 90)
            {
                temp -= 26;
                plntxt[i] = temp;
            }
        }
        // for lower letters
        else if ((plntxt[i] >= 97) && (plntxt[i] <= 122))
        {
            int temp = plntxt[i];
            temp += k;
            plntxt[i] = temp;
            while (temp > 122)
            {
                temp -= 26;
                plntxt[i] = temp;
            }
        }
    }
    printf("\nciphertext: %s\n", plntxt);
    return 0;
}
