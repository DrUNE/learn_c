// Дано целое неотрицательное число x и целый положительный модуль m
// Будем обозначать fib(x) = число Фибоначчи под номером x
// fib(0) = 0
// fib(1) = 1
// fib(90) = 2880067194370816120ull
// Вам необходимо написать программу, которая вычисляет fib(x) по модулю m
// Посылка должна состоять из программы, считывающей со стандартного ввода два
// числа x и m и выводящей на стандартный вывод число fib(x) mod m

#include <stdio.h>

unsigned long long fib(unsigned long long n, unsigned long long m) {
  if (n == 0)
    return 0;
  unsigned long long a = 0, b = 1, c = 0;
  for (unsigned long long i = 1; i < n; i++) {
    c = (a + b) % m;
    a = b;
    b = c;
  }

  return b;
}

int main() {
  unsigned long long x, m;
  scanf("%llu%llu", &x, &m);
  unsigned long long f = fib(x, m);
  printf("%llu\n", f);
  return 0;
}