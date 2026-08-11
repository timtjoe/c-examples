#include <stdio.h>

typedef struct {
  int x, y;
} Point;

int main(void) {
  int x1, y1, x2, y2;
  scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

  Point p1 = {x1, y1}; // use y1 here
  Point p2 = {x2, y2}; // use y2 here

  int dx = p2.x - p1.x;
  int dy = p2.y - p1.y;

  printf("%d\n", dx * dx + dy * dy);
  return 0;
}
