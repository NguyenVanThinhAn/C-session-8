#include<stdio.h>

int main(){
	int leght,i,input;
	printf("Nhap do dai cua mang: ");
	scanf("%d",&leght);
	int arr[leght];
	
	for(i = 0;i <= leght; i++){
		printf("\nNhap gia tri so %d:",i);
		scanf("%d",&input);
		arr[i] = input;
	}
	
	printf("\n\n\nGia tri cua mang ban vua nhap la");
	
	for(i = 0;i <= leght; i++){
		printf("\n%d",arr[i]);
	}
	
	return 0;
}

/*
Khoi tao 2 bien
bien so nhap vao va cac gia tri

sau do tao mang dua cac gia tri tuong ung vao
  su dung vong lap for

in ra

*/
