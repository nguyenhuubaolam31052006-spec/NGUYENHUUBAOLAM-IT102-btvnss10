#include<stdio.h>
int main(){
	int n;
	printf("Nhap vao so phan tu :");
	scanf("%d",&n);
	int a[n];
	printf("Nhap cac phan tu cua mang :");
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}for(int i=0;i<n;i++){
		for(int j=0;j<n-i-1;j++){
			if(a[j]>a[j+1]){
				int temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp ;
			}
		}
	}printf("Mang sau khi duyet la :");
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}return 0;
} 
