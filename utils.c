# include "push_swap.h"

int strlen(char *s)
{
    int i;

    if (!s)
        return NULL;
    i = 0;
    while (s[i])
        i++;
    return (i);
}