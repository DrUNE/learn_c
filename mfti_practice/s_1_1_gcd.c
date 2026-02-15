#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int iabs(int x) { return (x < 0) ? -x : x; }

// Euclidian division: a = qb + r, 0 <= r < |b|
// C-style % operation: a == (a / b) * b + (a % b)

// Euclidian division
int eu_mod(int x, int y) {
  int r;
  assert(y != 0);
  r = x % y;
  if (r < 0)
    r += iabs(y);
  return r;
}
#if 0
// Рекурсивный алгоритм
int gcd(int x, int y) {
  int q;
  assert(y != 0);
  q = eu_mod(x, y);
  if (q == 0)
    return y;
  return gcd(y, q);
}
#endif

// Итеративный алгоритм
int gcd(int x, int y) {
  while (y != 0) {
    int tmp = x;
    x = y;
    y = eu_mod(tmp, y);
  }
  return x;
}

int main() {
  int x, y, g, res;
  res = scanf("%d%d", &x, &y);
  if (res != 2 || y == 0) {
    printf("%s\n", "Неверный ввод");
    abort();
  }
  g = gcd(x, y);
  printf("%d\n", g);
  return 0;
}
