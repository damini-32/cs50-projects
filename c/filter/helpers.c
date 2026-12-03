#include "helpers.h"
#include <math.h>

// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            // grayscale is the average of all rgb values in the rgb of a pixel
            image[i][j].rgbtGreen = (int) round((image[i][j].rgbtBlue + image[i][j].rgbtRed + image[i][j].rgbtGreen) / 3.0);
            image[i][j].rgbtRed = image[i][j].rgbtGreen;
            image[i][j].rgbtBlue = image[i][j].rgbtGreen;
        }
    }
    return;
}

// Convert image to sepia
void sepia(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp[height][width];
    int tmp1, tmp2, tmp3;

    // storing the orignal rgb value in a temprory array
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            temp[i][j].rgbtRed = image[i][j].rgbtRed;
            temp[i][j].rgbtGreen = image[i][j].rgbtGreen;
            temp[i][j].rgbtBlue = image[i][j].rgbtBlue;
        }
    }
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            // using tmp 123 because BYTE cant store values more than 255
            tmp1 = (int) round(.393 * temp[i][j].rgbtRed + .769 * temp[i][j].rgbtGreen + .189 * temp[i][j].rgbtBlue);
            tmp2 = (int) round(.349 * temp[i][j].rgbtRed + .686 * temp[i][j].rgbtGreen + .168 * temp[i][j].rgbtBlue);
            tmp3 = (int) round(.272 * temp[i][j].rgbtRed + .534 * temp[i][j].rgbtGreen + .131 * temp[i][j].rgbtBlue);

            if (tmp1 > 255)
                tmp1 = 255;

            if (tmp2 > 255)
                tmp2 = 255;

            if (tmp3 > 255)
                tmp3 = 255;

            image[i][j].rgbtRed = tmp1;
            image[i][j].rgbtGreen = tmp2;
            image[i][j].rgbtBlue = tmp3;
        }
    }
    return;
}

// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp;

    for (int i = 0; i < height; i++)
    {
        // reflect is basically swaping right values to left
        int k = width - 1;
        for (int j = 0; j < width / 2; j++)
        {
            temp = image[i][j];
            image[i][j] = image[i][k];
            image[i][k] = temp;
            k--;
        }
    }

    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp[height][width];

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            temp[i][j].rgbtRed = image[i][j].rgbtRed;
            temp[i][j].rgbtGreen = image[i][j].rgbtGreen;
            temp[i][j].rgbtBlue = image[i][j].rgbtBlue;
        }
    }

    // using 3x3 grid method to solve blur
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            float temp_red = 0, temp_green = 0, temp_blue = 0;
            int count = 0;
            for (int k = i - 1; k <= i + 1; k++)
            {
                if (k < 0)
                    k = 0;

                if (k == height)
                    break;

                for (int l = j - 1; l <= j + 1; l++)
                {
                    if (l < 0)
                        l = 0;

                    if (l == width)
                        break;

                    temp_red += temp[k][l].rgbtRed;
                    temp_green += temp[k][l].rgbtGreen;
                    temp_blue += temp[k][l].rgbtBlue;
                    count++;
                }
            }
            image[i][j].rgbtRed = (int) round(temp_red / count);
            image[i][j].rgbtGreen = (int) round(temp_green / count);
            image[i][j].rgbtBlue = (int) round(temp_blue / count);
        }
    }
    return;
}
