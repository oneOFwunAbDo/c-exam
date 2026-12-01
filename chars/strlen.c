int ft_strlen(char *s) {
  int i = 0;
  while (s[i])
    i++;
  return i;
}

int ft_isalpha(char c) {
  if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
    return 1;
  return 0;
}

int ft_isdigit(char c) {
  if (c >= '0' && c <= '9')
    return 1;
  return 0;
}

char ft_toupper(char c) {
  if (c >= 'a' && c <= 'z')
    c -= 32;
  return c;
}
char ft_tolower(char c) {
  if (c >= 'A' && c <= 'Z')
    c += 32;
  return c;
}

int ft_strcmp(char *s1, char *s2) {
  int i = 0;
  while (s1[i] && s1[i] == s2[i])
    i++;
  return (s1[i] - s2[i]);
}
