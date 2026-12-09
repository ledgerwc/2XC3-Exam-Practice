#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

// Write a program that finds the largest in a series of numbers entered by the user. The program
// must prompt the user to enter numbers one by one. When the user enters 0 or a negative
// number, the program must display the largest nonnegative number entered

void main() {
  double n, largest = 0.00;

  printf("Enter a number: ");
  scanf(%lf, &n);

  while (n > 0) {
    if (n > largest)
      n = largest
    printf("Enter a number: ");
    scanf(%lf, &n);
  }

  printf("\nThe largest number entered was %g, largest\n");
  
}

