#include <stdio.h>
#include <ctype.h>

int main() 
{
    FILE *fp;
    int ch;
    int characters = 0, words = 0, lines = 0;
    int in_word = 0;

    fp = fopen("f1.txt", "r");
    if (fp == NULL) 
    {
        printf("Error opening file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) 
    {
        characters++;

        if (ch == '\n')
         {
            lines++;
        }

        if (isspace(ch))
         {
            in_word = 0;
        } else if (!in_word) 
        {
            in_word = 1;
            words++;
        }
    }
    if (characters > 0 && ch != '\n') {
        lines++;
    }

    printf("Characters: %d\n", characters);
    printf("Words     : %d\n", words);
    printf("Lines     : %d\n", lines);

    fclose(fp);
    return 0;
}
