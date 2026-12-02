/*
  Vanessa Ramirez
  fill_array.c

  Goal: Highlight pass by reference by using a function to fill an array. Display
  the elements in the resulting array

  TODO:
    1. Create a function called fill_array that takes an array as an argument
       and returns the number of elements in the array
    2. Create variables array[] and n in main(). Call fill_function with array 
       and store the return result in n
    3. Create another function called print_array() that takes an array and the 
       number of elements in the array as arguments. Display the elements in the
       resulting array

  Compile with:
      cc fill_array.c
  Run with:
      ./a.out

  Test cases:
      1 2 2 5 -1  
      3 1 2 -1    
      7 -1        
      1 2 3 2 -5  
      -1          
*/

#include <stdio.h>

int fill_array(double array[]) {
  int i = 0;
  double input = 0;

  // Fill the array
  printf("Enter a number or a negative number to quit: ");
  scanf("%lf", &input);

  while (input > 0) {
    array[i] = input;
    ++i;

    printf("Enter a number or a negative number to quit: ");
    scanf("%lf", &input);
  }

  return i;
}

int display_array(double array[], int n) {
    int i = 0;

    while (i < n) {
      printf("%lf", array[i]);
      ++i;
    }
  }
  
int main()
{
  double array[100];
  int n = 0; // count

  n = fill_array(array);
  // printf("There are %d in the array", n);

  display_array(array, n);
  
  return 0;
}

/*
  int main()
{
  double array[100];
  double input = 0;

  int i = 0;
  int n = 0; // count

  // Fill the array
  printf("Enter a number or a negative number to quit: ");
  scanf("%lf", &input);

  while (input > 0) {
    array[i] = input;
    ++i;
    // ++n or count -> instead do n = i;

    printf("Enter a number or a negative number to quit: ");
    scanf("%lf", &input);
  }

  n = i;
  
  n = fill_array(array);
  // printf("There are %d in the array", n);

  display_array(array, n);
   
  // Display the array
  i = 0;

  while (i < n) {
    printf("%lf", array[i]);
    ++i;
  }
  
  return 0;
}
*/
