#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define BLOCK_SIZE 512

typedef uint8_t BYTE;

int main(int argc, char *argv[])
{
    // Ensure proper usage
    if (argc != 2)
    {
        fprintf(stderr, "Usage: %s forensic_image\n", argv[0]);
        return 1;
    }

    // Open the forensic image file
    FILE *file = fopen(argv[1], "r");
    if (file == NULL)
    {
        fprintf(stderr, "Could not open %s.\n", argv[1]);
        return 1;
    }
    BYTE buffer[BLOCK_SIZE];
    FILE *img = NULL;
    char filename[8];
    int file_counter = 0;
    int is_jpeg_found = 0;

    // Read the forensic image file block by block
    while (fread(buffer, BLOCK_SIZE, 1, file) == 1)
    {
        // Check if the block indicates the start of a new JPEG file
        if (buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff && (buffer[3] & 0xf0) == 0xe0)
        {
            // If a JPEG file is already open, close it
            if (is_jpeg_found)
            {
                fclose(img);
            }
            else
            {
                is_jpeg_found = 1;
            }

            // Create a new JPEG file
            sprintf(filename, "%03i.jpg", file_counter++);
            img = fopen(filename, "w");
            if (img == NULL)
            {
                fprintf(stderr, "Could not create %s.\n", filename);
                fclose(file);
                return 1;
            }
        }

        // Write the block to the JPEG file if a JPEG file is open
        if (is_jpeg_found)
        {
            fwrite(buffer, BLOCK_SIZE, 1, img);
        }
    }

    // Close any remaining files
    if (img != NULL)
    {
        fclose(img);
    }
    fclose(file);

    return 0;
}
