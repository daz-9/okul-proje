#include <stdio.h>

int main(void) {
  long long studentNumber, studentNumberPersistent;
  long long firstDigitFromTheLeft, departmentNumber;
  int count, sumOfSevenDigits;
  do {

    puts("Please enter a valid student number.(-1 to exit)");
    int scanResult = scanf("%lld", &studentNumber);
    if (scanResult == EOF)
      return 0;
    if (scanResult != 1) {
      int ch;
      while ((ch = getchar()) != '\n' && ch != EOF) {
      }
      puts("Invalid input.");
      continue;
    }
    if (studentNumber == -1)
      return 0;
    if (studentNumber < 0) {
      puts("Invalid student number.");
      continue;
    }

    studentNumberPersistent = studentNumber;

    // DIGIT CHECK
    count = 0;
    firstDigitFromTheLeft = 0;
    while (studentNumber != 0) {
      firstDigitFromTheLeft = studentNumber % 10;
      studentNumber /= 10;
      count++;
    }

    if (count != 9) {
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
    studentNumber = studentNumberPersistent;
    if ((studentNumber / 1000000 % 10) != 0) {
      puts("Invalid student number.");
      puts("third number issue");
      continue;
    }

    // department number check
    //
    studentNumber = studentNumberPersistent;
    studentNumber /= 1000; // remove the last three digits
    studentNumber %= 1000; // get the last three digits
    departmentNumber = studentNumber;

    if (!((departmentNumber > 400) && (departmentNumber < 410))) {
      puts("INCORRECT DEPARTMENT");
      continue;
    }

    // sum of the seven digits check
    sumOfSevenDigits = 0;
    studentNumber = studentNumberPersistent / 100;
    int lastDigit;
    for (int i = 1; i <= 7; i++) {
      lastDigit = studentNumber % 10;
      studentNumber /= 10;

      sumOfSevenDigits += lastDigit;
    }
    printf("Sum of the seven digits %d\n", sumOfSevenDigits);

    // last two digits check
    studentNumber = studentNumberPersistent % 100;
    printf("last two digits %lld\n", studentNumber);

    if (studentNumber != sumOfSevenDigits) {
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
