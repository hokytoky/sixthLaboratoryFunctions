/****************************************************
 * Автор:   Сабитов Ильнур                          *
 * Задание: Функции                                 *
 * Вариант: 28                                      *
 ****************************************************/

#include <iostream>

using namespace std;

// fun
double sumNonZero(double values[], int count) {
  double sum;
  int elementIndex;

  sum = 0.0;
  for (elementIndex = 0; elementIndex < count; ++elementIndex) {
    if (values[elementIndex] != 0.0) {
      sum += values[elementIndex];
    }
  }

  return sum;
}

int main() {
  constexpr int maxSize = 100;

  double firstValues[maxSize];
  double secondValues[maxSize];
  int firstCount;
  int secondCount;
  int elementIndex;
  double firstSum;
  double secondSum;

  cout << "Enter size k of array P: ";
  cin >> firstCount;

  for (elementIndex = 0; elementIndex < firstCount; ++elementIndex) {
    cout << "Enter element " << elementIndex + 1 << " of array P: ";
    cin >> firstValues[elementIndex];
  }

  cout << "Enter size m of array Q: ";
  cin >> secondCount;

  for (elementIndex = 0; elementIndex < secondCount; ++elementIndex) {
    cout << "Enter element " << elementIndex + 1 << " of array Q: ";
    cin >> secondValues[elementIndex];
  }

  firstSum = sumNonZero(firstValues, firstCount);
  secondSum = sumNonZero(secondValues, secondCount);

  cout << "Sum of nonzero elements of P: " << firstSum << "\n"
       << "Sum of nonzero elements of Q: " << secondSum << "\n";

  return 0;
}