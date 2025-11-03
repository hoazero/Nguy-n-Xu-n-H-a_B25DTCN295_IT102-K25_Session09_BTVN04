#include <stdio.h>
int main(){
	int n;
	printf("nhap n phan tu \n");
	scanf("%d", &n);
	int a[n];
	for(int i = 0; i < n; i++){
		printf("nhap so thu %d \n", i + 1);
		scanf("%d", &a[i]);
	}
	
	float sum = 0;
	float average;
	printf("gia tri trung binh la \n");
	for(int i = 0; i < n; i++){
		sum += a[i];
	}
	average = sum / n;
	printf("%.2f", average);
	
	return 0;
}
