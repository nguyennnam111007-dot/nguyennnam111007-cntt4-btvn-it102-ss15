#include<stdio.h>
#include<stdlib.h>

int calculateTotal(int number){
	int sum = 0;
	while (number != 0){
	   int digit = number % 10;
	   number = number / 10;
	   sum = sum + digit;
    }
    return sum;
}
int main(){
    int number;
    printf("Nhap 1 so nguyen:");
    scanf("%d", &number );
    printf("Tinh tong cac chu so trong 1 so la ;%d",calculateTotal);
	return 0;
}
