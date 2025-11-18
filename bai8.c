#include <stdio.h>
void nhapMang(int *arr,int *n);
int  even(int *arr,int n);
int  prime(int *arr,int n);
void reverse(int *arr,int n); 
void sapXepTang(int *arr,int n);
void sapXepGiam(int *arr,int n);
int search(int *arr,int n); 
int main (){
	int arr[100];
	int n=0;
	int choice; 
	do {
		printf ("\n-----------MENU------------\n") ;
		printf ("1.Nhap phan tu\n");
		printf ("2.In cac phan tu la so chan\n");
		printf ("3.In cac phan tu la so nguyen to\n");
		printf ("4.Dao nguoc mang\n");
		printf ("5.Sap xep mang\n");
		printf ("6.Tim kiem phan tu\n");
		printf ("7.Thoat\n");
		printf ("Nhap lua chon cua ban: ");
		scanf ("%d",&choice) ;
		switch (choice){
			case 1:{
				nhapMang(arr,&n) ;
				break;
			} 
			case 2:{
		     if (n == 0) {
			 printf("Mang chua duoc nhap!\n");
			 }else {
				even(arr,n); 
				}
				break;
			} 
			case 3:{
				if (n == 0) {
			 printf("Mang chua duoc nhap!\n");
			 }else {
				prime(arr,n);
				} 
				break;
			} 
			case 4:{
				if (n == 0) {
			 printf("Mang chua duoc nhap!\n");
			 }else {
				reverse(arr,n); 
				}
				break;
			} 
			case 5:{
				 if (n == 0) {
				 printf("Mang chua duoc nhap!\n");
                } else {
                    int sub;
                    printf("---- MENU CON SAP XEP ----\n");
                    printf("1. Tang dan\n");
                    printf("2. Giam dan\n");
                    printf("Lua chon: ");
                    scanf("%d", &sub);
                      if (sub == 1) {
                        sapXepTang(arr, n);
                        printf("Mang sau khi sap xep tang:\n");
                    } else {
                        sapXepGiam(arr, n);
                        printf("Mang sau khi sap xep giam:\n");
                    }
                    for (int i = 0; i < n; i++) {
					     printf("%d ", arr[i]);
					}
                }
				break;
			} 
			case 6:{
		        if (n == 0){
				 printf("Mang chua duoc nhap!\n");
				 }else {
				search(arr,n);
			     }
				break;
			} 
			case 7:{
				printf ("Thoat chuong trinh!"); 
				break;
			} 
			default:
                printf("Lua chon khong hop le!\n");
		} 
		
	} while(choice !=7); 
	return 0; 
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
int  even(int *arr,int n){
	printf ("Cac so chan trong mang la: ") ;
	for (int i=0;i<n;i++){
		if (*(arr+i)%2==0){
		printf ("%d ",*(arr+i))	;
		} 
	} 
}
int  prime(int *arr,int n){
    printf ("Cac so nguyen to trong mang la: ");
	int found =0;
	for (int i=0;i<n;i++) {
		int flag=1;
		if (*(arr+i)<=1){
			flag=0; 
		} else {
			for (int j=2;j*j<=*(arr+i);j++){
				if (*(arr+i)%j==0){
					flag=0;
					break; 
				} 
			} 
		} 
		if (flag==1){
			printf ("%d ",*(arr+i));
			found=1; 
		} 
	}
	if (found==0){
		printf ("\nKhong co so nguyen to trong mang!"); 
	} 
	 
}	 
void reverse(int *arr,int n){
    int left = 0, right = n - 1;
    while (left < right) {
        int temp = *(arr + left);
        *(arr + left) = *(arr + right);
        *(arr + right) = temp;
        left++;
        right--;
    }
	printf ("Mang sau khi dao nguoc la: ");
	for (int i=0;i<n;i++){
		printf ("%d ",*(arr+i)) ;
	} 
}
void sapXepTang(int *arr,int n){
	  for (int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            if (*(arr + i) > *(arr + j)) {
                int tmp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = tmp;
            }
        }
    }
}
void sapXepGiam(int *arr,int n){
	 for (int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}
int search(int *arr,int n){
	int x;
	int flag=0; 
	printf ("Nhap phan tu can tim kiem: ");
	scanf ("%d",&x);
	for (int i=0;i<n;i++){
		if (*(arr+i)==x){
			printf ("Tim thay phan tu %d",x); 
			flag=1;
			break;; 
		} 
	} 
    if (flag==0){
    	printf ("Khong tim thay!") ;
	} 
}
