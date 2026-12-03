#include <cs50.h>
#include <stdio.h>

int get_cents(void);
int calculate_quarters(int cents);
int calculate_dimes(int cents);
int calculate_nickels(int cents);
int calculate_pennies(int cents);

int main(void)
{
    // Ask how many cents the customer is owed
    int cents = get_cents();

    // Calculate the number of quarters to give the customer
    int quarters = calculate_quarters(cents);
    cents = cents - quarters * 25;

    // Calculate the number of dimes to give the customer
    int dimes = calculate_dimes(cents);
    cents = cents - dimes * 10;

    // Calculate the number of nickels to give the customer
    int nickels = calculate_nickels(cents);
    cents = cents - nickels * 5;

    // Calculate the number of pennies to give the customer
    int pennies = calculate_pennies(cents);
    cents = cents - pennies * 1;

    // Sum coins
    int coins = quarters + dimes + nickels + pennies;

    // Print total number of coins to give the customer
    printf("%i\n", coins);
}

int get_cents(void)
{
    int cents;
    do
    {
        cents = get_int("Change owed: ");
    }
    while (cents < 0);
    return cents;
}

int calculate_quarters(int cents)
{
    int quar;
    int cent = cents;
    for (quar = 0; cent >= 25; quar++)
    {
        cent -= 25;
    }
    return quar;
}

int calculate_dimes(int cents)
{
    int dime;
    int cent = cents;
    for (dime = 0; cent >= 10; dime++)
    {
        cent -= 10;
    }
    return dime;
}

int calculate_nickels(int cents)
{
    int nic;
    int cent = cents;
    for (nic = 0; cent >= 5; nic++)
    {
        cent -= 5;
    }
    return nic;
}

int calculate_pennies(int cents)
{
    int pen;
    int cent = cents;
    for (pen = 0; cent >= 1; pen++)
    {
        cent -= 1;
    }
    return pen;
}
