#include <stdio.h>
void nhapMang(int *arr,int *n);
void inMang(int *arr,int n);
int countEvenOdd(int *arr,int n,int *even,int *odd);
 
int main (){
	int arr[100];
	int n;
	int even=0, odd=0; 
	nhapMang(arr,&n); 
	inMang(arr,n);
	countEvenOdd(arr,n,&even,&odd) ;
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
int countEvenOdd(int *arr,int n, int *even,int *odd){
	for (int i=0;i<n;i++){
		if (*(arr+i)%2==0){
			(*even)++ ;
		} else {
			(*odd)++; 
		}
	}
	printf ("\nSo phan tu chan la: %d",*even); 
	printf ("\nSo phan tu le la: %d",*odd) ;
	
} 
