/*
Assignment name  : ft_split
Expected files   : ft_split.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes a string, splits it into words, and returns them as
a NULL-terminated array of strings.

A "word" is defined as a part of a string delimited either by spaces/tabs/new
lines, or by the start/end of the string.

Your function must be declared as follows:

char    **ft_split(char *str);
*/

#include <stdlib.h>

char    **ft_split(char *str)
{
    int i = 0;
    int k = 0;
    char **split;
    int j;

    if(!(split = malloc(sizeof(char *) * 256)))
        return (NULL);
    while(str[i]  == ' ' || str[i] == '\t')
        i++;
    while(str[i])
    {
        j = 0;
        if(!(split[k] = malloc(sizeof(char) * 4096)))
            return (NULL);
        while(str[i] && (str[i] != ' ' && str[i] != '\t'))
            split[k][j++] = str[i++];
        while(str[i] == ' ' || str[i] == '\t')
            i++;
        split[k][j] = '\0';
        k++;
    }
    split[k] = NULL;
    return (split);
}
