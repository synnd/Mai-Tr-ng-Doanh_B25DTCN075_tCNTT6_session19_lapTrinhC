#include <stdio.h>
void nhapMang(int *arr,int *n); 
int findMax (int *arr,int n,int *max) ;
void inMang(int *arr,int n); 
int main (){
    int arr [100];
    int n;
    int max=arr[0]; 
	nhapMang(arr,&n); 
	inMang(arr,n); 
	int fmax=findMax(arr,n,&max); 
	printf ("\nGia tri lon nhat trong mang la: %d ",fmax); 
} 
void nhapMang(int *arr,int *n){
	printf ("Nhap so luong phan tu trong mang: ");
	scanf ("%d",n) ;
	for (int i=0;i<*n;i++){
		printf ("arr[%d]= ",i);
		scanf ("%d",arr+i); 
	} 
} 
void inMang(int *arr,int n){
	printf ("Mang da nhap la:");
	for(int i=0;i<n;i++) {
		printf ("%d ",*(arr+i)); 
	}
} 
int findMax(int *arr,int n,int *max){
	if (n<=0){
		printf ("Mang rong"); 
	} else {
		for (int i=0;i<n;i++){
			if (*max<*(arr+i)){
				*max= *(arr+i); 
			} 
		} 
	} 
	return *max; 
} 
