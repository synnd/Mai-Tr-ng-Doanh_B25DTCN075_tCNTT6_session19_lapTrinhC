#include <stdio.h>
void nhapMang(int *arr,int *n);
void inMang (int *arr,int n);
int len(int n); 
int sum(int *arr,int n);
int maxArr(int *arr,int *max,int n); 
int main (){
	int arr[100];
	int n; 
	int choice; 
	int flag=0; 
	int max=arr[0]; 
	do {
		printf ("\n-----------MENU------------\n") ;
		printf ("1.Nhap phan tu\n");
		printf ("2.Hien thi mang\n");
		printf ("3.Tinh do dai mang\n");
		printf ("4.Tong cac phan tu trong mang\n");
		printf ("5.Phan tu lon nhat trong mang\n");
		printf ("6.Thoat\n");
		printf ("Nhap lua chon cua ban: ");
		scanf ("%d",&choice) ;
		
		switch (choice){
			case 1: {
				nhapMang(arr,&n); 
				flag=1; 
				break;
			} 
			case 2:{
				if (flag==0){
					printf("Mang rong!\nHay nhap mang(chuc nang1).") ;
				} else {
				inMang(arr,n);	
				} 
				break;
			}
			case 3:{
				if (flag==0){
					printf("Mang rong!\nHay nhap mang(chuc nang1).") ;
				} else {
					printf ("Do dai mang la: %d",len(n)); 
				} 
				break;
			}
			case 4: {
				if (flag==0){
					printf("Mang rong!\nHay nhap mang(chuc nang1).") ;
				} else {
					printf ("Tong cac phan tu trong mang la: %d",sum(arr,n));
				} 
				break;
			} 
			case 5:{
				if (flag==0){
					printf("Mang rong!\nHay nhap mang(chuc nang1).") ;
				} else {
					int findMax=maxArr(arr,&max,n); 
					printf ("Phan tu lan nhat la: %d",findMax); 
				} 
				break;
			} 
			case 6: {
				printf ("Thoat chuong trinh!!!") ;
				break;
			} 
			default :
			printf ("Lua chon khong hop le!\nVui long nhap lai") ;
		} 
	} while (choice!=6) ;	
} 
void nhapMang(int *arr,int *n){
	printf ("Nhap so phan tu trong mang: ");
	scanf ("%d",n) ;
	if (*n<=0||*n>100){
		printf ("So phan tu khong hop le!"); 
	} else {
		for (int i=0;i<*n;i++){
			printf ("arr[%d]= ",i) ;
			scanf ("%d",arr+i); 
		} 
		printf ("Nhap thanh cong!!!") ;
	}  
} 
void inMang(int *arr,int n){
	printf ("Mang la: ");
	for (int i=0;i<n;i++){
		printf ("%d ",*(arr+i)); 
	} 
	printf ("\n"); 
} 
int sum(int *arr,int n){
	int sum=0; 
	for (int i=0;i<n;i++){
		sum+=*(arr+i) ;
	} 
	 return  sum; 
}
int len(int n){
	return n ;
} 
int maxArr(int *arr,int *max,int n){
	for (int i=0;i<n;i++){
		if (*max<*(arr+i)){
			*max=*(arr+i); 
		} 
	} 
	return *max; 
} 

