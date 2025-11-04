#include<stdio.h>
int main(){
	int n,k;
	printf("Nhap vao gia tri cua mang :");
	scanf("%d",&n);
	int a[n];
	printf("Nhap vao phan tu cua mang :");
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}printf("Nhap gia tri can tim :");
	scanf("%d",&k);
	int sum =0;
	int check = 0;
	for(int i=0;i<n;i++){
		if(a[i]==k){
			sum++;
			check = 1;
		}
	}if(check == 0){
		printf("Gia tri can tim khong co trong mang !");
	}else{
		printf("Gia tri %d xuat hien %d lan ",k,sum);
	}return 0;
}
