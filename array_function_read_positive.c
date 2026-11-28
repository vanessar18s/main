/*
  Vanessa Ramirez
  array_function_read_positive.c

  Goal: numbers are typed until ANY negative number. Keep only the ones
  that are larger than 0 (skip zeros). A function fills the array and
  returns how many it kept. Then main prints the kept numbers in order,
  separated by spaces.

  TODO:
    1. Above main, write int read_positive(double v[]). Read a number.
       While it is not negative: if it is larger than 0, store it in v
       and add 1 to the count. Then read the next number. Return the
       count.
    2. In main, declare double v[100] and set n to read_positive(v).
    3. If n is 0, print None. Otherwise print the n kept numbers with
       printf("%.0lf ", v[i]); in a loop, then a newline.

  Compile with:
      cc array_function_read_positive.c
  Run with:
      ./a.out

  Test cases:
      3 0 5 0 2 -1   ->  3 5 2
      0 0 -1         ->  None
      7 -4           ->  7
      -1             ->  None
*/

#include <stdio.h>

int read_positive(double array[]) {
    double number;
    int count = 0;

    printf("Enter a sequence of numbers (enter a negative number to stop): ");
    scanf("%lf", &number);

    while (number >= 0) {
      if (number > 0) {
	array[count] = number;
	++count;
      }
      scanf("%lf", &number);
    }

    return count;
}

int main()
{
    double array[100];
    int count = read_positive(array);
    int i = 0;

    if (count == 0) {
      printf("None\n");
    } else {
      while (i < count) {
	printf("%.0lf ", array[i]);
	++i;
      }
      printf("\n");
    }

    return 0;
}
