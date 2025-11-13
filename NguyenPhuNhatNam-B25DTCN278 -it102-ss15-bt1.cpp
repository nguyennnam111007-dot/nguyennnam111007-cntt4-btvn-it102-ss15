#include <stdio.h>
#include<stdlib.h>

int calculateDifference(int number1, int number2){
	int result = abs(number1 - number2);
    return result;
}
int calculateProduct(int number1, int number2){
	int result1 = number1 * number2;
	return result1;
}
int main(void) {
  int result = calculateDifference(50,20);
  printf("Result = %d\n", result);
  int result1 = calculateProduct (10,30);
  printf ("Result = %d\n", result1);
    return 0;
}

