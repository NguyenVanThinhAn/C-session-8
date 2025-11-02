#include<stdio.h>

int main(){
	int cot,hang;
	printf("Nhap chieu dai va chieu rong: ");
	scanf("%d %d",&cot,&hang);
	int arr[cot][hang];
	
	printf("\nNhap gia tri dai va rong: ");
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("Gia tri hang %d va cot %d: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    
    for (int i = 0; i < hang; i++) {
    	printf("\n");
        for (int j = 0; j < cot; j++) {
        	printf("%d ", arr[i][j]);
        }
    }
}
