#include <stdio.h>
#include <string.h> 
void inMang(int *arr,int n);
void copyArray(int *src,int *dest,int n) ;
int main (){
	int a[5]={1,2,3,4,5};
	int b[5] ={6,7,8,9,10};
	int n=sizeof (a)/sizeof(int); 
	printf ("\nMang A la: ");
	inMang(a,n); 
	printf ("\nMang B la: ");
	inMang(b,n); 
	printf ("\nMang B sau khi sao chep tu A la: ");
	copyArray(a,b,n) ;
	inMang(b,n) ;
	
} 
void inMang(int *arr,int n){
	for (int i=0;i<n;i++){
		printf ("%d ",*(arr+i)); 
	} 
} 
void copyArray(int *src,int *dest,int n){
	for (int i=0;i<n;i++){
		*(dest+i)=*(src+i);
	} 
} 
