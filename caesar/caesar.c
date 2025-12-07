#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
//function to check whether it is a string with only digit input or not.
int only_digits(char s[])
{
    int i;
    for (i=0;s[i]!='\0';i++)
    {
        if (!isdigit((unsigned char)s[i]))
        {
            return 0;//passing
        }
    }
    return 1;//re-input
}

int main(int argc, char *argv[])
{
    int i;
    //checking the command line argument count
    if (argc!=2)
    {
        printf("Usage: ./caesar key\n");
        return 1;//doesnot exectute the code
    }

    if (!only_digits(argv[1]))
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    //convert key to integer

    int key = atoi(argv[1]);//from stdlib library

    //Getting the plain tect from the user
    char plaintext[1000];
    printf("plaintext: ");

    if(fgets(plaintext,sizeof(plaintext),stdin) == NULL)
    {
        //Input if failing therefore returning 1;
        return 1;
    }

    //removing the trailing newline entered by the user
    size_t len = strlen(plaintext);
    if(len>0 && plaintext[len-1] == '\n')
    {
        plaintext[len-1] = '\0';
    }

    //encryption code
    printf("ciphertext: ");
    for (i=0;plaintext[i]!='\0';i++)
    {
        char c = plaintext[i];

        if(isupper((unsigned char)c))
        {
            //printing the capitals
            char enc = ((c - 'A' + key)%26) + 'A';
            printf("%c",enc);
        }
        else if(islower((unsigned char)c))
        {
            //printing the smalls
            char enc = ((c-'a' + key)%26) + 'a';
            printf("%c",enc);
        }
        else
        {
            //non-alpha printing
            printf("%c",c);
        }
    }
    printf("\n");
    return 0;

}
