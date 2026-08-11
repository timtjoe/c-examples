#include <stdio.h>
#include <stdlib.h>

int main(void) {
  int n;
  scanf("%d\n", &n);

  int *nums = malloc(n * sizeof(int));
  if (nums == NULL) {
    return 1;
  }

  for (int i = 0; i < n; i++) {
    scanf("%d", &nums[i]);
  }

  int sum = 0;
  for (int i = 0; i < n; i++) {
    sum += nums[i];
  }

  printf("%d\n", sum);
  free(nums);
  return 0;
}
