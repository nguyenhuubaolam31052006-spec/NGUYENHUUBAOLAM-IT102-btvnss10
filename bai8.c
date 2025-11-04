#include<stdio.h>
int main(){
	int n,k;
	printf("Nhap so luong phan tu :");
	scanf("%d",&n);
	int a[n];
	printf("Nhap phan tu :");
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(a[j]>a[j+1]){
				int temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}
	}printf("Nhap vao so can tim :");
	scanf("%d",&k);
	printf("mang sau khi sap xep :");
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}printf("\n");
	int left=0,right=n-1,mid;
	int check = -1;
	while(left<=right){
		mid = (left + right) / 2;
		if(k==a[mid]){
			check = mid;
			break ;
		}else if (k>a[mid]){
			left = mid +1;
		}else{
			right = mid -1;
		}
	}if(check == -1){
		printf("khong tim thay phan tu !");
	}else{
		printf("chi so cua phan tu can tim la %d",check);
	}return 0;
}
