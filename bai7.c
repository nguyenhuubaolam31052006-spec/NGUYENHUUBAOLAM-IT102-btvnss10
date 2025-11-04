#include<stdio.h>
int main(){
	int n;
	printf("Nhap so phan tu :");
	scanf("%d",&n);
	printf("Nhap cac phan tu :");
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}int left = 0,right = n-1 ,mid,k;
	int check = -1;
	printf("Nhap gia tri can tim :");
	scanf("%d",&k);
	while(left<=right){
		mid=(left + right)/2;
		if(a[mid]==k){
			check = mid;
		    break;
		}else if(k>a[mid]){
			left = mid+1 ;
		}else{
			right = mid-1;
		}
	}if(check ==-1 ){
		printf("khong tim thay !");
	}else{
		printf("da tim thay %d tai %d ",k,check);
	}return 0;
}
