/*
  Vanessa Ramirez
  average_and_above.c

  Goal: read scores until ANY negative number is typed. Print the average
  score and how many scores are ABOVE the average. This program uses two
  functions: one finds the average, and one counts how many scores are
  above a given value.

  TODO:
    1. Above main, write double average_of(double s[], int n), which
       returns the average of the first n scores.
    2. Above main, write int count_above(double s[], int n, double limit),
       which returns how many of the first n scores are larger than limit.
    3. In main, declare double s[100]. Read the scores into s, counting
       them in n.
    4. If n is 0, print No scores. Otherwise set avg to average_of(s, n),
       set above to count_above(s, n, avg), and print both:
       printf("%.2lf %d\n", avg, above);

  Compile with:
      cc average_and_above.c
  Run with:
      ./a.out

  Test cases:
      70 80 90 -1    ->  80.00 1
      50 -1          ->  50.00 0
      10 20 30 40 -3 ->  25.00 2
      60 60 60 -1    ->  60.00 0
      -1             ->  No scores.
*/

#include <stdio.h>

double average_of(double array[], int length) {
  double average;
  double sum = 0;
  int i = 0;
  
  while (i < length) {
    sum = sum + array[i];
    ++i;
  }

  average = sum / length;

  return average;
}

int count_above(double array[], int length, double limit) {
  int count = 0;
  int i = 0;

  while (i < length) {
    if (array[i] > limit) {
      ++count;
    }
    ++i;
  }

  return count;
}
  
int main()
{
  double array[100];
  double input;
  double avg;

  int length = 0;
  int above;

  printf("Enter scores (negative number to stop): ");
  scanf("%lf", &input);

  while (input >= 0 && length < 100) {
    array[length] = input;
    ++length;
    scanf("%lf", &input);
  }

  if (length == 0) {
    printf("No scores.\n");
  } else {
    avg = average_of(array, length);
    above = count_above(array, length, avg);

    printf("%.2lf %d\n", avg, above);
  }

  return 0;
}
