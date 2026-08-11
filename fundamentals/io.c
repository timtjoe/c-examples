
#include <corecrt_search.h>
#include <stddef.h>
#include <stdio.h>

int main(void) {
  char line[1024];
  FILE *fp = fopen("input.txt", "r");
  if (fp != NULL) {
    while (fgets(line, sizeof(line), fp) != NULL) {
      printf("got: %s", line);
    }
    fclose(fp);
  }

  // Reading and writing binary
  int nums[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
  FILE *ffp = fopen("data.bin", "wb");
  fwrite(nums, sizeof(int), 10, ffp);
  fclose(ffp);

  // Read them back
  int loaded[10];
  ffp = fopen("data.bin", "rb");
  size_t got = fread(loaded, sizeof(int), 10, ffp);
  fclose(ffp);
}