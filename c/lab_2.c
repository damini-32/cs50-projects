#include <ctype.h>
#include <cs50.h>
#include <stdio.h>
#include <string.h>

// Points assigned to each letter of the alphabet
int POINTS[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

// declaring the compute_score function
int compute_score(string word);

// starting the main program
int main(void)
{
    // Get input words from both players
    string word1 = get_string("Player 1: ");
    string word2 = get_string("Player 2: ");

    // Score both words
    int score1 = compute_score(word1);
    int score2 = compute_score(word2);

    // TODO: Print the winner
    // using if else to print the results
    if (score1 > score2)
    {
        printf("\nPlayer 1 wins");
    }
    else if (score1 < score2)
    {
        printf("\nPlayer 2 wins");
    }
    // if both have equal scores
    else
    {
        printf("Tie");
    }
    printf("\n");
}
// end of the main program

// starting the compute_score program
int compute_score(string word)
{
    // TODO: Compute and return score for string
    // declaring the variable
    int a_code, j, score = 0;
    int len = strlen(word);

    for (int i = 0; i < len; i++)
    {
        // assigning the ascii codes of the alphabets to a temprory temp variable
        // using toupper function to make the letters uppercase
        int temp = (int) toupper(word[i]);
        // re-initialising the counter variables
        a_code = 65;
        j = 0;
        // starting the while loop
        while (j < 26)
        {
            // starting the main calculation
            if (temp == a_code)
            {
                // calculating the scores
                score += POINTS[j];
                // use of break function to break out of the while loop
                break;
            }
            // increasing the variables
            j++;
            a_code++;
        }
    }
    // returning the score
    return score;
}
