#include<stdio.h>

int main(){
	int leght,i,input;
	printf("Nhap do dai cua mang: ");
	scanf("%d",&leght);
	int arr[leght];
	
	for(i = 0;i <= leght; i++){
		printf("\nNhap gia tri le so %d:",i);
		scanf("%d",&input);
		while(input%2==0){
			printf("Khong hop le, ban phai nhap so le :");
			scanf("%d",&input);
		}
		arr[i] = input;
	}
	
	printf("\n\n\nGia tri cua mang ban vua nhap la");
	
	for(i = 0;i <= leght; i++){
		printf("\n%d",arr[i]);
	}
	
	return 0;
}
