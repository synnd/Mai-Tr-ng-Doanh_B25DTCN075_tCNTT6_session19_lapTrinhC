#include <stdio.h>
void inMang (int *a,int n); 
int compareArrays(int *a,int *b,int n); 
int main (){
	int a[5]={1,2,3,4,5};
	int b[5]={1,2,3,4,6};
	int n1 = sizeof(a) / sizeof(int); 
    int n2 = sizeof(b) / sizeof(int);
	printf ("Mang thu nhat la: ");
	inMang(a,n1);
	printf ("\nMang thu hai la: ");
	inMang(b,n2); 
	compareArray(a,b,n1); 
    return 0; 
} 
void inMang (int *a,int n){
	for (int i=0;i<n;i++){
		printf ("%d ",*(a+i)); 
	} 
	printf ("\n"); 
} 
int compareArray(int *a,int *b,int n) {
	int flag=0; 
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			if (*(a+i)==*(b+j)){
			flag++;	 
			} 
		} 
	} 
	if (flag==n){
		printf ("Hai mang giong nhau"); 
	} else {
		printf ("Hai mang khac nhau"); 
	} 
}

