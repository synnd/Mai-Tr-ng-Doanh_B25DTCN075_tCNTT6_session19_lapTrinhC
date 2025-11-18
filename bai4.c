#include <stdio.h>
void nhapMang(int *arr,int *n);
void inMang(int *arr,int n);
int countValue(int *arr,int n,int x); 
int main (){
	int arr[100];
	int n; 
	nhapMang(arr,&n); 
	inMang(arr,n);
	int x;
	printf ("Nhap gia tri can tim: ");
	scanf ("%d",&x); 
	countValue(arr,n,x) ;
	return 0; 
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
	printf ("\n"); 
} 
int countValue(int *arr,int n,int x){
	int count=0; 
	for (int i=0;i<n;i++){
		if (*(arr+i)==x) 
		count ++; 
	} 
	if (count ==0){
		printf ("Khong tim duoc %d",x); 
	} else {
		printf ("So lan xuat hien cua %d la %d",x,count); 
	} 
	return count; 
} 

