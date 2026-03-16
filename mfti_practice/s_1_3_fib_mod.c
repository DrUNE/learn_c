// Дано целое неотрицательное число x и целый положительный модуль m
// Будем обозначать fib(x) = число Фибоначчи под номером x
// fib(0) = 0
// fib(1) = 1
// fib(90) = 2880067194370816120ull
// Вам необходимо написать программу, которая вычисляет fib(x) по модулю m
// Посылка должна состоять из программы, считывающей со стандартного ввода два
// числа x и m и выводящей на стандартный вывод число fib(x) mod m

#include <inttypes.h>
#include <stdio.h>

uint64_t fib(uint64_t n, uint64_t m);

int main() {
  uint64_t x, m;
  scanf("%" SCNu64 "%" SCNu64, &x, &m);
  uint64_t f = fib(x, m);
  printf("%" PRIu64 "\n", f);
  return 0;
}

uint64_t fib(uint64_t n, uint64_t m) {
  if (n == 0)
    return 0;

  uint64_t a = 0, b = 1, c = 0;

  for (uint64_t i = 1; i < n; i++) {
    c = (a + b) % m;
    a = b;
    b = c;
  }

  return b;
}
