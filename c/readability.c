#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

// program to check the readability of an entered sentence
int main(void)
{
    // declaring the requiring variables
    int new = 0, letter = 0, word = 1, i = 0;
    // getting the sentences
    string sent = get_string("Enter the sentence: ");
    // calculating the letters, words, sentences
    while (sent[i] != '\0')
    {
        if ((int) toupper(sent[i]) >= 65 && (int) toupper(sent[i]) <= 90)
        {
            letter++ ;
        }
        else if ((int) sent[i] == 32)
        {
            word++ ;
        }
        if ((int) sent[i] == 33 || (int) sent[i] == 46 || (int) sent[i] == 63)
        {
            new++ ;
        }
        i++ ;
    }
    // calculating the average of letters and sentences per total words
    float l = letter / (float) word * 100.00;
    float s = new / (float) word * 100.00;
    // calculating the grade
    int index = round(0.0588 * l - 0.296 * s - 15.8);

    // printing the output
    printf("\n");
    if (index > 16)
    {
        printf("Grade 16+");
    }
    else if (index < 1)
    {
        printf("Before Grade 1");
    }
    else
    {
        printf("Grade %i", index);
    }
    printf("\n");
}