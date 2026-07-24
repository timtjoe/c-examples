#include <stdio.h>

int main()
{
  /* code */
  char name[] = "Ada";
  char word[64]; /* room for 19 real chars + the terminator*/
  scanf("%63s", word);
  printf("%s\n", word);
  return 0;
}
