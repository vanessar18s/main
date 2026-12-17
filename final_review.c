// Vanessa Ramirez

/*

Problem 1 Shipping Cost

#include <stdio.h>

int main()
{
  double a, b, c;
  double input;

  a = 5;
  b = 8;
  c = 15;

  printf("Enter a number: ");
  scanf("%lf", &input);

  if (input <= 1) {
    printf("%.0lf\n", a);
  } else if (input > 1 && input <= 5) {
    printf("%.0lf\n", b);
  } else if (input > 5 && input <= 20) {
    printf("%.0lf\n", c);
  } else if (input > 20) {
    printf("Too heavy");
  }
	 
  return 0;
}
*/

/*

Problem 2 Same Sign

#include <stdio.h>

int main()
{
  double input1, input2; // the two numbers input

  printf("Enter two numbers: ");
  scanf("%lf %lf", &input1, &input2);

  if (input1 == 0 || input2 == 0) {
    printf("Zero\n");
  } else if ((input1 > 0 && input2 > 0) || (input1 < 0 && input2 < 0)) {
    printf("Same\n");
  } else {
    printf("Different\n");
  }
  
  return 0;
}

*/

/*

Problem 3 Leap Year
  
#include <stdio.h>
#include <math.h>

int main()
{
  double year;

  printf("Enter a year: ");
  scanf("%lf", &year);

  if ((fmod(year, 400) == 0)) {
    printf("Leap\n");
  } else if (fmod(year, 100) == 0) {
    printf("Not Leap\n");
  } else if (fmod(year, 4) == 0) {
    printf("Leap\n");
  } else {
    printf("Not Leap\n");
  }

  return 0;
}
*/

/*
  
Problem 4 Middle Value
#include <stdio.h>

int main()
{
  double a, b, c;

  printf("Enter three numbers: ");
  scanf("%lf %lf %lf", &a, &b, &c);

  if ((a >= b && a <= c) || (a <= b && a >= c)) {
    printf("%.0lf\n", a);
  } else if ((b >= a && b <= c) || (b <= a && b >= c)) {
    printf("%.0lf\n", b);
  } else {
    printf("%.0lf\n", c);
  }
  
  return 0;
}
*/

// ----------------------------------------------------------------

// Sentinel Loops

/*

Problem 5 Count the Big Ones

#include <stdio.h>

int main()
{
  double input;
  double count = 0;

  printf("Enter a number: ");
  scanf("%lf", &input);

  while (input >= 0) {
    if (input > 100) {
      ++count;
    }
    printf("Enter a number: ");
    scanf("%lf", &input);
  }

  printf("%.0lf\n", count);

  return 0;
}

*/

/*

Problem 6 Average Score

#include <stdio.h>

int main()
{
  double input;
  double count = 0;
  double sum = 0;

  printf("Enter a number: ");
  scanf("%lf", &input);

  while (input >= 0) {
    sum = sum + input;
    ++count;

    printf("Enter a number: ");
    scanf("%lf", &input);
  }

  double average;

  average = sum / count;

  if (count > 0) {
    printf("%.2lf\n", average);
  } else {
    printf("No scores\n");
  }
  
  return 0;
}
*/

/*

Problem 7 Evens and Odds

#include <stdio.h>
#include <math.h>

int main()
{
  double input;
  double even = 0;
  double odd = 0;

  printf("Enter a number: ");
  scanf("%lf", &input);

  while (input >= 0) {
    if (fmod(input, 2) == 0) {
      even = even + input;
    } else {
      odd = odd + 1;
    }
    printf("Enter a number: ");
    scanf("%lf", &input);
  }

  printf("%.0lf %.0lf\n", even, odd);
    
  return 0;
}

*/

/*

Problem 8 Where is the Largest

#include <stdio.h>

int main()
{
  double input;
  double largest = 0;
  double position = 0;
  double current_position = 0;

  printf("Enter a number: ");
  scanf("%lf", &input);

  while (input >= 0) {
    ++current_position;
    if (current_position == 1) {
      largest = input;
      position = current_position;
    } else if (input > largest) {
      largest = input;
      position = current_position;
    }
    printf("Enter a number: ");
    scanf("%lf", &input);
  }

  if (current_position == 0) {
    printf("No numbers\n");
  } else {
    printf("%.0lf %.0lf\n", largest, position);
  }

  return 0;
}

*/

/*

Problem 9 Longest Streak

#include <stdio.h>

int main()
{
  double input;
  double previous;
  double length = 0;
  double repetition = 0;

  printf("Enter a number: ");
  scanf("%lf", &input);

  while (input >= 0) {
    if (length > 0 && input == previous) {
      ++length;
    } else {
      length = 1;
    } if (length > repetition) {
      repetition = length;
    }
    previous = input;

    printf("Enter a number: ");
    scanf("%lf", &input);
  }

  printf("%.0lf\n", repetition);
  
  return 0;
}
*/

// -------------------------------------------------

// Arrays

/*
  
Problem 10 Every Other Number

#include <stdio.h>

int main()
{
  double array[1000];
  double input;

  int count = 0;
  int i = 0;

  printf("Enter a number: ");
  scanf("%lf", &input);

  while (input >= 0) {
    array[count] = input;
    ++count;

    printf("Enter a number: ");
    scanf("%lf", &input);
  }

  i = 0;

  while (i < count) {
    printf("%.0lf\n", array[i]);
    i = i + 2;
  }
  
  return 0;
}
*/

/*

Problem 11 Above the Average

#include <stdio.h>

int main()
{
  double array[1000];
  double input;
  double total = 0;
  double average = 0;
  double above_average = 0;

  int count = 0;
  int i = 0;

  printf("Enter a number: ");
  scanf("%lf", &input);

  while (input >= 0) {
    array[count] = input;
    ++count;

    printf("Enter a number: ");
    scanf("%lf", &input);
  }

  i = 0;

  if (count == 0) {
    printf("No numbers\n");
  } else {
    while (i < count) {
      total = total + array[i];
      ++i;
    }
  }

  average = total / count;

  i = 0;

  while (i < count) {
    if (array[i] > average) {
      ++above_average;
    }
    ++i;
  }

  printf("%.2lf\n", average);
  printf("%.0lf\n", above_average);

  return 0;
}
*/

/*

Problem 12 Palindrome Sequence

#include <stdio.h>

int main()
{
  double array[1000];
  double input;

  int count = 0;
  int front = 0;
  int back = 0;
  int is_palindrome = 0;

  printf("Enter a number: ");
  scanf("%lf", &input);

  while (input >= 0) {
    array[count] = input;
    ++count;

    printf("Enter a number: ");
    scanf("%lf", &input);
  }

  front = 0;
  back = count - 1;
  is_palindrome = 1;

  while (front < back) {
    if (array[front] != array[back]) {
      is_palindrome = 0;
    }
    front = front + 1;
    back = back - 1;
  }

  if (is_palindrome == 1) {
    printf("Yes\n");
  } else {
    printf("No\n");
  }

  return 0;
}
*/

/*
Problem 13 Most Common

#include <stdio.h>

int main()
{
  int freq[101];
  int input;
  int count = 0;
  int i = 0;
  int most_common = 0;
  int highest_freq = 0;

  while (i < 101) {
    freq[i] = 0;
    ++i;
  }
    
  printf("Enter a number: ");
  scanf("%d", &input);

  while (input >= 0) {
    freq[input] = freq[input] + 1;
    ++count;

    printf("Enter a number: ");
    scanf("%d", &input);
  }

  if (count == 0) {
    printf("No scores\n");
  } else {
    i = 0;
    while (i <= 100) {
      if (freq[i] > highest_freq) {
	highest_freq = freq[i];
	most_common = i;
      }
      ++i;
    }
    printf("%d %d\n", most_common, highest_freq);
  }
  
  return 0;
}
*/

/*
  
Problem 14 Rotate Left

#include <stdio.h>

int main()
{
  double array[1000];
  double input;

  int i = 0;
  int count = 0;

  printf("Enter a number: ");
  scanf("%lf", &input);

  while (input >= 0) {
    array[count] = input;
    ++count;

    printf("Enter a number: ");
    scanf("%lf", &input);
  }

  i = 1;

  while (i < count) {
    printf("%.0lf\n", array[i]);
    ++i;
  }

  if (count > 0) {
    printf("%.0lf\n", array[0]);
  }

  return 0;
}
*/

// -------------------------------------------------

// Strings

/*
Problem 15 Count the Digits

#include <stdio.h>

int main()
{
  char word[100];

  int i = 0;
  int count = 0;

  printf("Enter a word: ");
  scanf("%s", word);

  while (word[i] != '\0') {
    if (word[i] >= '0' && word[i] <= '9') {
      ++count;
    }
    ++i;
  }

  printf("%d\n", count);
  
  return 0;
}
*/

/*
  
Problem 16 Capatilize

#include <stdio.h>

int main()
{
  char word[100];

  int i = 1;

  printf("Enter a word: ");
  scanf("%s", word);

  if (word[0] >= 'a' && word[0] <= 'z') {
    word[0] = word[0] - 32;
  }

  while (word[i] != '\0') {
    if (word[i] >= 'A' && word[i] <= 'Z') {
      word[i] = word[i] + 32;
    }
    ++i;
  }

  printf("%s\n", word);
    
  return 0;
}
*/

/*
Problem 17 Shift by Three

#include <stdio.h>

int main()
{
    char word[100];
    int i = 0;

    printf("Enter a word: ");
    scanf("%s", word);

    while (word[i] != '\0') {
      if (word[i] >= 'x' && word[i] <= 'z') {
	word[i] = word[i] - 23;
      } else {
	word[i] = word[i] + 3;
      }
      ++i;
    }

    printf("%s\n", word);

    return 0;
}
*/

/*
  
Problem 18 Mirror Word

#include <stdio.h>

int main()
{
    char word[100];
    
    int i = 0;
    int count = 0;

    printf("Enter a word: ");
    scanf("%s", word);

    while (word[i] != '\0') {
      ++count;
      ++i;
    }

    printf("%s", word);

    i = count - 1;

    while (i >= 0) {
      printf("%c", word[i]);
      --i;
    }

    printf("\n");

    return 0;
}
*/

/*
  
Problem 19 Anagram Check

#include <stdio.h>

int main()
{
    char word1[100];
    char word2[100];

    int freq[26];
    int i = 0;
    int is_anagram = 1;

    printf("Enter two words: ");
    scanf("%s %s", word1, word2);

    while (i < 26) {
      freq[i] = 0;
      ++i;
    }

    i = 0;

    while (word1[i] != '\0') {
      freq[word1[i] - 'a'] = freq[word1[i] - 'a'] + 1;
      ++i;
    }

    i = 0;

    while (word2[i] != '\0') {
      freq[word2[i] - 'a'] = freq[word2[i] - 'a'] - 1;
      ++i;
    }

    i = 0;

    while (i < 26) {
      if (freq[i] != 0) {
	is_anagram = 0;
      }
      ++i;
    }

    if (is_anagram == 1) {
      printf("Yes\n");
    } else {
      printf("No\n");
    }

    return 0;
}
*/

// ----------------------------------------------------------------

// Functions

/*

Problem 20 Fahrenheit Converter

#include <stdio.h>

double to_fahrenheit(double c)
{
    double result;

    result = c * 9 / 5 + 32;

    return result;
}

int main()
{
    double c;

    scanf("%lf", &c);

    while (c >= 0) {
        printf("%.1lf\n", to_fahrenheit(c));
        scanf("%lf", &c);
    }

    return 0;
}
*/

/*
Problem 21 Clamp

#include <stdio.h>

double clamp(double x, double low, double high)
{
    double result;

    if (x < low) {
        result = low;
    } else if (x > high) {
        result = high;
    } else {
        result = x;
    }

    return result;
}

int main()
{
    double x, low, high;

    scanf("%lf %lf %lf", &x, &low, &high);

    printf("%.0lf\n", clamp(x, low, high));

    return 0;
}
*/

/*
Problem 22 Count the Evens

#include <stdio.h>
#include <math.h>

int count_evens(double v[], int n)
{
    int count = 0;
    int i = 0;

    while (i < n) {
        if (fmod(v[i], 2) == 0) {
            ++count;
        }
        ++i;
    }

    return count;
}

int main()
{
    double v[1000];
    double input;
    int count = 0;

    scanf("%lf", &input);

    while (input >= 0) {
        v[count] = input;
        ++count;
        scanf("%lf", &input);
    }

    printf("%d\n", count_evens(v, count));

    return 0;
}
*/

/*
  
Problem 22 Close to the Average

#include <stdio.h>

double average_of(double v[], int n)
{
    double total = 0;
    double average;
    int i = 0;

    while (i < n) {
        total = total + v[i];
        ++i;
    }

    average = total / n;

    return average;
}

int count_within(double v[], int n, double center, double radius)
{
    int count = 0;
    int i = 0;

    while (i < n) {
        if (v[i] >= center - radius && v[i] <= center + radius) {
            ++count;
        }
        ++i;
    }

    return count;
}

int main()
{
    double v[1000];
    double radius;
    double input;
    double average;
    int count = 0;

    scanf("%lf", &radius);
    scanf("%lf", &input);

    while (input >= 0) {
        v[count] = input;
        ++count;
        scanf("%lf", &input);
    }

    if (count == 0) {
        printf("No numbers\n");
    } else {
        average = average_of(v, count);
        printf("%.2lf %d\n", average, count_within(v, count, average, radius));
    }

    return 0;
}
*/

/*

Problem 23 Shout

#include <stdio.h>

char to_upper(char c)
{
    char result;

    if (c >= 'a' && c <= 'z') {
        result = c - 32;
    } else {
        result = c;
    }

    return result;
}

int main()
{
    char word[100];
    int i = 0;

    scanf("%99s", word);

    while (word[i] != '\0') {
        word[i] = to_upper(word[i]);
        ++i;
    }

    printf("%s\n", word);

    return 0;
}
*/

/*

Problem 24 Word Value

#include <stdio.h>

int letter_value(char c)
{
    int result;

    result = c - 'a' + 1;

    return result;
}

int word_value(char w[])
{
    int total = 0;
    int i = 0;

    while (w[i] != '\0') {
        total = total + letter_value(w[i]);
        ++i;
    }

    return total;
}

int main()
{
    char word1[100];
    char word2[100];
    int value1;
    int value2;

    scanf("%99s %99s", word1, word2);

    value1 = word_value(word1);
    value2 = word_value(word2);

    if (value1 > value2) {
        printf("First\n");
    } else if (value2 > value1) {
        printf("Second\n");
    } else {
        printf("Tie\n");
    }

    return 0;
}
*/
