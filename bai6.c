#include<stdio.h>
int main(){
	int n;
	printf("Nhap vao so luong phan tu :");
	scanf("%d",&n);
	int a[n];
	printf("Nhap phan tu trong mang :");
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}for(int i=0;i<n-1;i++){
		int check = 0;
		for(int j=0;j<n-i-1;j++){
			if(a[j]>a[j+1]){
				int temp = a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
				check = 1;
			}
		}if(check ==0) break ;
	}printf("Mang sau khi sap xep la :");
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}return 0;
}
