#include <stdio.h>
struct Point {
  double x;
  double y;
};

struct Point p = {3.0, 4.0};
struct Point q = {.x = 1.0, .y = 2.0};
struct Point a = {1, 2};
struct Point b = a;

void moveRight(struct Point *p, double dist) {
  p->x += dist; 
}

// struct compose
struct Circle {
  struct Point center;
  double redius;
};

struct Circle c = {{0, 0}, 5.0};

int main(void) {
  p.x = 10.0;
  b.x = 99;
  double dx = p.x = q.x;
  moveRight(&p, 5.0);
  printf("%f\n", a.x);
  // c.center.x;
}