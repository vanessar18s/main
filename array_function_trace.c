/*
  Vanessa Ramirez 
  array_function_trace.c

  Goal: predict what this program prints BEFORE you run it. Write
  your answers on paper.

  TODO:
    1. Answer (a): what does the program print?
    2. Answer (b): which of v[0], v[1], x and y did the function
       change in main, and which did it not change? Why?
    3. Compile and run to check your answers.

  Compile with:
      cc array_function_trace.c
  Run with:
      ./a.out
*/

#include <stdio.h>

double f(double v[], double a)
{
    v[1] = v[1] + a;
    a = a + 100;
    return a;
}

int main()
{
    double v[2], x, y;

    v[0] = 1;
    v[1] = 2;
    x = 3;
    y = f(v, x);
    printf("%.0lf %.0lf %.0lf %.0lf\n", v[0], v[1], x, y);
}

// TODO:
// 1. Answer (a): what does the program print?

// 1 5 3 103

// 2. Answer (b): which of v[0], v[1], x and y did the function change in main, and which did it not change? Why?

// v[1] the function directly changes the second array element and y because it receives the returned value from the function

// 3. Compile and run to check your answers.

