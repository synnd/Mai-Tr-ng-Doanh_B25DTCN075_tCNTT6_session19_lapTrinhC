#include <stdio.h>
void nhapMang(int *arr,int *n);
void inMang(int *arr,int n);
void average(int *arr,int n,float *result);
int main (){
	int arr[100];
	int n; 
	float result=0.0; 
	nhapMang(arr,&n); 
	inMang(arr,n);
	average(arr,n,&result);
	
	printf ("\nTrung binh cac phan tu trong mang: %.2f",result);  
} 
void nhapMang(int *arr,int *n) {
	printf ("Nhap so luong phan tu: ");
	scanf ("%d",n); 
	for (int i=0;i<*n;i++){
		printf ("arr[%d]= ",i);
		scanf ("%d", (arr+i)); 
	} 
}
void inMang(int *arr,int n){
	printf ("\nMang da nhap la: ");
	for (int i=0;i<n;i++){
		printf ("%d ",*(arr+i)); 
	} 
} 
void average (int *arr, int n,float *result ){
	int sum=0; 
	for (int i=0;i<n;i++){
		sum+=*(arr+i);
	}
	*result=sum/n ;
} 
