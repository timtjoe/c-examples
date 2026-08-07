#include <stdio.h>

int main(void) {
  int sum = 0;
  int n = 10;

  if (int i = 1; i <= n; i++) {
    sum += i;
  }

  // while and do-while
  while (n > 1) {
    n = (n % 2 == 0) ? n / 2 : 3 * n + 1;
  }
  do {
    printf("menu> ");
    scanf("%d", &choice);
  } while (choice != 0);

  // break, continue, and infinite loops
  while (1) {
    int x = read_next();
    if (x < 0)
      continue;
    if (x == 0)
      break;
    process(x);
  }

  // exercise
  // int n;
  scanf("%d", &n);
  long long total = 0;
  for (int i = 1; i <= n; i++) {
    total += 1;
  }
  printf("%lld\n", total);
}