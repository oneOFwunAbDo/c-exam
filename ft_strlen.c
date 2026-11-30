int ft_strlen(char *str)
{
    int len;
    while(str[len])
        len++;
    return len;
}