#include<stdio.h>

int checkPerfect(int number){
	int sum=0;
	for(int i = 1; i<number; i++){
		if(number%i == 0){
			sum+=i;
		}
	}
	if(sum == number){
		return 1;
	}else{
		return 0;
	}
}

int main(){
	int number;
	printf("Nhap vao so bat ki: ");
	scanf("%d", &number);
	if(checkPerfect(number)){
		printf("%d la so hoan hao", number);
	} else{
		printf("%d khong phai la so hoan hao", number);
	}
}
