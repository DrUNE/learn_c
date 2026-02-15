// fibonacci
#include <_abort.h>
#include <stdio.h>
#include <stdlib.h>

// Рекурсивный и очень не эффективный алгоритм
unsigned long long fib_rec(unsigned n) {
  if (n == 0)
    return 0ull;
  if (n <= 2)
    return 1ull;
  return fib_rec(n - 1) + fib_rec(n - 2);
}

// эффективный алгоритм
unsigned long long fib_loop(unsigned n) {
  unsigned long long first = 0ull;
  unsigned long long second = 1ull;
  int idx;
  for (idx = 2; idx <= n; ++idx) {
    unsigned long long tmp = second;
    second = first + second;
    first = tmp;
  }
  return second;
}

int main() {
  unsigned x;
  unsigned long long f;
  int res;

  res = scanf("%u", &x);
  if (res != 1) {
    printf("%s\n", "Неправильный ввод");
    abort();
  }

  f = fib_loop(x);
  printf("%llu\n", f);
  return 0;
}
