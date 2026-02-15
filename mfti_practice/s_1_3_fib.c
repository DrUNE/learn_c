// recursive fibonacci
#include <_abort.h>
#include <stdio.h>
#include <stdlib.h>

unsigned long long fib(unsigned n) {
  if (n == 0)
    return 0ull;
  if (n <= 2)
    return 1ull;
  return fib(n - 1) + fib(n - 2);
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

  f = fib(x);
  printf("%llu\n", f);
  return 0;
}
