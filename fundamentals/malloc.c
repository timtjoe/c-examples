#include <stdio.h>
#include <stdlib.h>

int n;
scanf("%d", &n);

int *a = malloc(n * sizeof(int)); /*n ints' worth of bytes, from the heap*/
if(a == NULL) { /* allocation CAN fail */
  return 1;
}

for (int i = 0; i < n; i++) {
  scanf("%d", &a[i]);
}

free(a);