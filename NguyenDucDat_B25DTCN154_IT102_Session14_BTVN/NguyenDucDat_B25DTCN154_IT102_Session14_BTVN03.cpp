#include<stdio.h>

int tinhTong(int a, int b){
	int sum = a + b;
	return sum;
}

void calculateSum(){
	int a;
	int b;
	printf("Moi ban nhap vao so a: ");
	scanf("%d",&a);
	printf("Moi ban nhap vao so b: ");
	scanf("%d",&b);
	printf("Tong 2 so = %d\n",a+b);	
}

int main(){
	calculateSum();
	return 0;
}
