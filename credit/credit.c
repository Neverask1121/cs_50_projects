/*#include<stdio.h>
#include<cs50.h>

int every_other_digit(long credit_card);
int multiplyAndSum(int last_digit);

int main()
{
    long credit_card = get_long("Number: ");
    int sum_every_other_digit = every_other_digit(credit_card);
    int product = multiplyAndSum(12);
    printf("%i", sum_every_other_digit);

    if (sum_every_other_digit % 10 != 0)
    {
        printf("INVALID\n");
        return 1;
    }

}

int every_other_digit(long credit_card)
{
    int sum = 0;
    bool isAlternateDigit = false;
    while(credit_card > 0)
    {
        if (isAlternateDigit == true)
        {
            int last_digit = credit_card % 10;
            int product = multiplyAndSum(last_digit);
            sum += product;

        }
        else
        {
            int last_digit = credit_card % 10;
            sum += last_digit;
        }
        isAlternateDigit = !isAlternateDigit;
        int last_digit = credit_card %10;
        credit_card = credit_card/10;
    }
    return sum;
}

int multiplyAndSum(int last_digit)
{
    int multiply = last_digit * 2;
    int sum = 0;
    while (multiply > 0)
    {
        int last_digit_multiply = multiply % 10;
        sum += last_digit_multiply;
    }
    return sum;
}
*/
#include <stdio.h>
#include <math.h>

int main(void)
{
    long long card;
    printf("Number: ");
    scanf("%lld", &card);

    long long temp = card;
    int sum = 0;
    int position = 0;

    // Luhn’s Algorithm
    while (temp > 0)
    {
        int digit = temp % 10;

        if (position % 2 == 1)
        {
            digit = digit * 2;
            sum += digit / 10 + digit % 10;
        }
        else
        {
            sum += digit;
        }

        temp /= 10;
        position++;
    }

    // Check validity
    if (sum % 10 != 0)
    {
        printf("INVALID\n");
        return 0;
    }

    // Get length of card
    int length = position;

    // Get starting digits
    long long start = card;
    while (start >= 100)
    {
        start /= 10;
    }

    // Determine card type
    if ((start == 34 || start == 37) && length == 15)
    {
        printf("AMEX\n");
    }
    else if (start >= 51 && start <= 55 && length == 16)
    {
        printf("MASTERCARD\n");
    }
    else if ((start / 10) == 4 && (length == 13 || length == 16))
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }

    return 0;
}
