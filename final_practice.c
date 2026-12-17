// p1_bus_fare.c

#include <stdio.h>

int main()
{
    double age;
    double pass;
    double fare;

    scanf("%lf %lf", &age, &pass);

    if (pass == 1) {
        fare = 0;
    } else if (age < 6) {
        fare = 0;
    } else if (age < 18) {
        fare = 1;
    } else if (age < 65) {
        fare = 3;
    } else {
        fare = 1;
    }

    printf("%.0lf\n", fare);

    return 0;
}

// --------------------------------------------

// p2_cold_days.c

#include <stdio.h>

int main()
{
    double input;
    double freezing = 0;
    double total = 0;
    double count = 0;
    double average;

    scanf("%lf", &input);

    while (input >= 0) {
        if (input < 32) {
            ++freezing;
        }

        total = total + input;
        ++count;

        scanf("%lf", &input);
    }

    if (count == 0) {
        printf("No data\n");
    } else {
        average = total / count;
        printf("%.0lf %.1lf\n", freezing, average);
    }

    return 0;
}

// -----------------------------------------------------

// p3_closest_average.c

#include <stdio.h>

int main()
{
    double v[1000];
    double input;
    double total = 0;
    double average;
    double closest;
    double distance;
    double smallest_distance;

    int count = 0;
    int i = 0;

    scanf("%lf", &input);

    while (input >= 0) {
        v[count] = input;
        total = total + input;
        ++count;

        scanf("%lf", &input);
    }

    if (count == 0) {
        printf("No numbers\n");
    } else {
        average = total / count;

        closest = v[0];
        distance = v[0] - average;

        if (distance < 0) {
            distance = -distance;
        }

        smallest_distance = distance;

        i = 1;

        while (i < count) {
            distance = v[i] - average;

            if (distance < 0) {
                distance = -distance;
            }

            if (distance < smallest_distance) {
                smallest_distance = distance;
                closest = v[i];
            }

            ++i;
        }

        printf("%.0lf\n", closest);
    }

    return 0;
}

// --------------------------------------------------------

// p4_alphabet_order.c

#include <stdio.h>

int main()
{
    char word[100];
    int i = 1;
    int vowels = 0;
    int in_order = 1;

    scanf("%99s", word);

    while (word[i] != '\0') {
        if (word[i] < word[i - 1]) {
            in_order = 0;
        }

        ++i;
    }

    i = 0;

    while (word[i] != '\0') {
        if (word[i] == 'a' || word[i] == 'e' ||
            word[i] == 'i' || word[i] == 'o' ||
            word[i] == 'u') {
            ++vowels;
        }

        ++i;
    }

    if (in_order == 1) {
        printf("Yes ");
    } else {
        printf("No ");
    }

    printf("%d\n", vowels);

    return 0;
}

// -----------------------------------------------------

// p5_grade_report.c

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

int count_below(double v[], int n, double limit)
{
    int count = 0;
    int i = 0;

    while (i < n) {
        if (v[i] < limit) {
            ++count;
        }

        ++i;
    }

    return count;
}

char letter_for(double score)
{
    char letter;

    if (score >= 90) {
        letter = 'A';
    } else if (score >= 80) {
        letter = 'B';
    } else if (score >= 70) {
        letter = 'C';
    } else if (score >= 60) {
        letter = 'D';
    } else {
        letter = 'F';
    }

    return letter;
}

int main()
{
    double v[1000];
    double input;
    double average;
    char letter;
    int count = 0;
    int below;

    scanf("%lf", &input);

    while (input >= 0) {
        v[count] = input;
        ++count;

        scanf("%lf", &input);
    }

    if (count == 0) {
        printf("No scores\n");
    } else {
        average = average_of(v, count);
        letter = letter_for(average);
        below = count_below(v, count, average);

        printf("%.2lf %c %d\n", average, letter, below);
    }

    return 0;
}
