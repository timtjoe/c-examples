#include <stdio.h>

int main()
{
  /* code */
  int a[5];
  for (int i = 0; i < 5; i++)
    scanf("%d", &a[i]);
  int best = a[0]; /*seed with a real element*/
  for (int i = 1; i < 5; i++) {
    if(a[i] > best)
      best = a[i];
  }
  printf("%d\n", best);
}