/*
  Vanessa Ramirez
  sum_of_array.c

  Goal: write a function that is GIVEN AN ARRAY, and use it to add up a
  sequence of numbers.

  TODO:
    1. Above main, write a function named sum_of. Its return type is
       double. It has two parameters: double v[] (the array) and int n
       (how many numbers are in it). In its body, add up v[0] to
       v[n - 1] with a while loop and return the total.
    2. In main, declare double v[100], double x, int n and double
       total. Read numbers until ANY negative number is typed, storing
       each in v and counting them in n (the loop from Labs 12 to 14).
    3. Set total to sum_of(v, n). In the call, write just the array's
       name, v, with no brackets.
    4. Print total with printf("%lf\n", total);

  Compile with:
      cc sum_of_array.c
  Run with:
      ./a.out

  Test cases:
      3 5 2 -1   ->  10.000000
      1.5 2 -3   ->  3.500000
      -1         ->  0.000000
*/

#include <stdio.h>

double sum_of(double array[], int length) {
  double sum = 0;

  int i = 0;

  while (i < length) {
    sum = sum + array[i];
    ++i;
  }

  return sum;
}

int main()
{
  double array[1000];
  double sum;
  double input;

  int i = 0;
  int length = 0;

  printf("Enter a sequence of numbers (or a negative number to quit): ");
  scanf("%lf", &input);

  i = 0;
  length = 0;

  while (input >= 0) {
    array[i] = input;
    ++i;
    ++length;
    scanf("%lf", &input);
  }

  sum = sum_of(array, length);

  printf("%lf\n", sum);
    
  return 0;
}
