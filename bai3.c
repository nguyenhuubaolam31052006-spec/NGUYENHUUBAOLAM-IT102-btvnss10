#include<stdio.h>
int main(){
	int n,k,b;
	printf("nhap so phan tu trong mang :");
	scanf("%d",&n);
	int a[n];
	printf("cac phan tu cua mang :");
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}printf("Nhap so muon tim :");
	scanf("%d",&k);
	int check = 0;
	for(int i = 0;i<n;i++){
		if(a[i]== k){
			printf("tim thay so %d tai vi tri %d ",k,i+1);
			check = 1;
			break;
		}
	}if(check==0) printf("Khong tim thay so ");
	return 0;
}
