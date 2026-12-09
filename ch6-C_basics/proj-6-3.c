#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

// Write a program that asks the user to enter a fraction, then reduces the fraction to lowest
// terms:

// Enter a fraction: 6/12
// In lowest terms: 1/2

// Hint: To reduce a fraction to lowest terms, first compute the GCD of the numerator and
// denominator. Then divide both the numerator and denominator by the GCD.

void main() {
  int numerator, denominator, m, n, remainder;
  printf("Enter a fraction: ");
  scanf("%d/%d", &numerator, &denominator);

  m = numerator;
  n = denominator;
  while (n != 0) {
    remainder = m % n;
    m = n;
    n = remainder;
  }

  numerator = numerator / m;
  denominator = denominator / n;

  printf("The fraction in lowest terms is: ");
  printf("%d/%d", numerator, denominator);

}

