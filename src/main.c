#include <stdio.h>

int main(void) {
  long long studentNumber, tempNumber;
  long long firstDigitFromTheLeft, departmentNumber, lastTwoDigits;
  int digitCount, sumOfSevenDigits;
  do {

    puts("Please enter a valid student number.(-1 to exit)");
    int inputChar;
    int isNegative = 0;
    int isInvalid = 0;
    int charCount = 0;
    studentNumber = 0;

    while ((inputChar = getchar()) != '\n' && inputChar != EOF) {
      if (charCount == 0 && inputChar == '-') {
        isNegative = 1;
      } else if (inputChar >= '0' && inputChar <= '9') {
        studentNumber = studentNumber * 10 + (inputChar - '0');
      } else {
        isInvalid = 1;
      }
      charCount++;
    }

    if (inputChar == EOF && charCount == 0)
      return 0;

    if (isInvalid || charCount == 0 || (isNegative && charCount == 1)) {
      puts("Invalid input.");
      continue;
    }

    if (isNegative)
      studentNumber = -studentNumber;
    if (studentNumber == -1)
      return 0;
    if (studentNumber < 0) {
      puts("Invalid student number.");
      continue;
    }

    // DIGIT CHECK
    digitCount = 0;
    firstDigitFromTheLeft = 0;
    tempNumber = studentNumber;
    while (tempNumber != 0) {
      firstDigitFromTheLeft = tempNumber % 10;
      tempNumber /= 10;
      digitCount++;
    }

    if (digitCount != 9) {
      puts("incorrect digit count");
      puts("Invalid student number.");
      continue;
    }

    // leftmost digit even/odd check
    if (firstDigitFromTheLeft % 2 == 1) {
      puts("Invalid student number.");
      continue;
    }
    // leftmost third number check
    //
    if ((studentNumber / 1000000 % 10) != 0) {
      puts("Invalid student number.");
      puts("third number issue");
      continue;
    }

    // department number check
    //
    tempNumber = studentNumber;
    tempNumber /= 1000; // remove the last three digits
    tempNumber %= 1000; // get the last three digits
    departmentNumber = tempNumber;

    if (!((departmentNumber > 400) && (departmentNumber < 410))) {
      puts("INCORRECT DEPARTMENT");
      continue;
    }

    // sum of the seven digits check
    sumOfSevenDigits = 0;
    tempNumber = studentNumber / 100;
    int lastDigit;
    for (int i = 1; i <= 7; i++) {
      lastDigit = tempNumber % 10;
      tempNumber /= 10;

      sumOfSevenDigits += lastDigit;
    }
    printf("Sum of the seven digits %d\n", sumOfSevenDigits);

    // last two digits check
    lastTwoDigits = studentNumber % 100;
    printf("last two digits %lld\n", lastTwoDigits);

    if (lastTwoDigits != sumOfSevenDigits) {
      puts("EQUALITYCHECK FAILED");

      continue;
    }

    else {

      puts("EQUALITYCHECK PASSED");

      // BURADAN DEVAM EDILECEK
    }

  } while (1);
}
// student number check YAPILDI
//
// specialityChecker
//
// department finder
// departmentNumber degiskeni hazir, switch kullanilabilir
//
//
//
// certificateSpecifier
//
//
// vowelCounter
