char *ft_strrev(char *str) {
  int start = 0;
  int end = 0;
  char temp;
  while (str[end])
    end++;
  end--; // make space for nullptr;
  while (start < end) {
    temp = str[start];
    str[start] = str[end];
    str[end] = temp;
    start++;
    end--;
  }
  return str;
}

int ft_is_palindrome(char *str) {
  int start = 0;
  int end = 0;

  while (str[end])
    end++;
  end--;
  while (start < end) {
    if (str[start] != str[end])
      return (0);
    start++;
    end--;
  }
  return (1);
}
