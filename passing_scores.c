/*
  passing_scores.c

  Goal: read quiz scores until ANY negative number is typed. Print the
  total of all the scores and how many scores are 70 or higher
  (passing). Use two functions.

  TODO:
    1. Above main, write double sum_of(double s[], int n), which
       returns the total of the first n scores.
    2. Above main, write
       int count_at_least(double s[], int n, double limit), which
       returns how many of the first n scores are greater than or
       equal to limit.
    3. In main, declare double s[100]. Read the scores into s,
       counting them in n.
    4. If n is 0, print No scores. Otherwise print the total and the
       number of passing scores:
       printf("%.0lf %d\n", sum_of(s, n), count_at_least(s, n, 70));

  Compile with:
      cc passing_scores.c

  Run with:
      ./a.out

  Test cases:
      90 65 70 -1     ->  225 2
      50 -1           ->  50 0
      70 70 70 -4     ->  210 3
      100 20 30 69 -2 ->  219 1
      -1              ->  No scores.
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

int count_at_least(double array[], int length, double limit) {
  int count = 0;
  int i = 0;

  while (i < length) {
    if (array[i] >= limit) {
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

  int length = 0;

  printf("Enter quiz scores (negative number to stop): ");
  scanf("%lf", &input);

  while (input >= 0 && length < 100) {
    array[length] = input;
    ++length;
    scanf("%lf", &input);
  }

  if (length == 0) {
    printf("No scores.\n");
  } else {
    printf("%.0lf %d\n", sum_of(array, length), count_at_least(array, length, 70));
  }

  return 0;
}
