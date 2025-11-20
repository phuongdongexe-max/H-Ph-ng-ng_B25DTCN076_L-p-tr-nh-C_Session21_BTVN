#include <stdio.h>

struct Car {
	char model[50];
	int year;
	float price;
};

 int main (){
 	struct Car myCar = {
 		"BWM", 2025, 5
	 };
	printf("-Xe cua toi: %s\n-Nam san xuat: %d\n-Gia: %.2f toi\n", myCar.model, myCar.year, myCar.price);
 	return 0;
 }
