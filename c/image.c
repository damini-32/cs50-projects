// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp;
   for (int i = 0; i < height; i++)
   {
        for (int j = 0; j < width/2; j++)
        {
            temp = image[i][j];
            image[i][j] = image[i][width - 1 - j];
            image[i][width - 1- j] = temp;
        }
   }
    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp;
    RGBTRIPLE tempi[height][width];
    int counter;
    float _blue, _red , _green;

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            _blue = 0;
            _red = 0;
            _green = 0;
            counter = 0.0;

             if (i >= 1 && j >= 1 && i < height && j < width)
            {

                for (int k = i - 1; k <= i+1; k++)
                {
                    for(int l = j - 1; l <= j + 1; l++)
                    {
                        _blue += image[k][l].rgbtBlue;
                        _red += image[k][l].rgbtRed;
                        _green += image[k][l].rgbtGreen;
                        counter++;
                    }
                }
                tempi[i][j].rgbtBlue = (int)round(_blue / counter);
                tempi[i][j].rgbtRed = (int)round(_red / counter);
                tempi[i][j].rgbtGreen = (int)round(_green / counter);
            }
        }
    }
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {

             if (i >= 1 && j >= 1 && i < height && j < width)
            {
                image[i][j] = tempi[i][j];
            }
        }
    }
return;
}




#include "helpers.h"
#include <stdio.h>

// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            image[i][j].rgbtBlue = image[i][j].rgbtRed;
            image[i][j].rgbtGreen = image[i][j].rgbtRed;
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
        for (int j = 0; j < width/2; j++)
        {
            temp = image[i][j];
            image[i][j] = image[i][width - 1 - j];
            image[i][width - 1- j] = temp;
        }
   }
    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp;
    int counter;

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            counter = 0;
            if (i == 0)
            {
                if (j == 0)
                {
                    for (int k = i; k <= i+1; k++)
                    {
                        for(int l = j; l <= j + 1; l++)
                        {
                            temp.rgbtBlue += image[k][l].rgbtBlue;
                            temp.rgbtRed += image[k][l].rgbtRed;
                            temp.rgbtGreen += image[k][l].rgbtGreen;
                            counter;
                        }
                    }
                }
                else if (j >= 1)
                {
                    for (int k = i; k <= i+1; k++)
                    {
                        for(int l = j - 1; l <= j + 1; l++)
                        {
                            temp.rgbtBlue += image[k][l].rgbtBlue;
                            temp.rgbtRed += image[k][l].rgbtRed;
                            temp.rgbtGreen += image[k][l].rgbtGreen;
                            counter;
                        }
                    }
                }
            }
            else if (j == 0 && i >= 1)
            {
                for (int k = i - 1; k <= i+1; k++)
                {
                    for(int l = j; l <= j + 1; l++)
                    {
                        temp.rgbtBlue += image[k][l].rgbtBlue;
                        temp.rgbtRed += image[k][l].rgbtRed;
                        temp.rgbtGreen += image[k][l].rgbtGreen;
                        counter;
                    }
                }

            }
            else if (i >= 1 && j >= 1 && i < height && j < width)
            {
                temp.rgbtBlue = 0;
                temp.rgbtRed = 0;
                temp.rgbtGreen = 0;
                for (int k = i - 1; k <= i+1; k++)
                {
                    for(int l = j - 1; l <= j + 1; l++)
                    {
                        temp.rgbtBlue += image[k][l].rgbtBlue;
                        temp.rgbtRed += image[k][l].rgbtRed;
                        temp.rgbtGreen += image[k][l].rgbtGreen;
                        counter++;
                    }
                }
                image[i][j].rgbtBlue = temp.rgbtBlue / counter;
                image[i][j].rgbtRed = temp.rgbtRed / counter;
                image[i][j].rgbtGreen = temp.rgbtGreen / counter;
            }


        }
    }
return;
}


// Detect edges
void edges(int height, int width, RGBTRIPLE image[height][width])
{
    return;
}
