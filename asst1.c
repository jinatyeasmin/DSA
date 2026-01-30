#include<stdio.h>
int main(){
	int arr[100];
	int i , n , pos ,num;
	
	printf("Enter elements of the array:");
	scanf("%d",&n);
	
	for(i=0;i<n;i++){
	 	printf("enter the elements:");
	 	scanf("%d",&arr[i]);

	 }
	printf("Array:");
	for(i=0;i<n;i++){

	 	printf("%d\t",arr[i]);

	 }
	 
	printf("\nEnter an element for insertion:");
	scanf("%d",&num);
	
	printf("Enter the position for element:");
	scanf("%d",&pos);
	
	for(i=n-1;i<=pos;i--){
		
		arr[i+1] = arr[i];

	}
	
	arr[pos]= num;
	n=n+1;
	
	printf("Array after insertion:",num);
	for(i=0;i<n;i++){

	 	printf("%d\t",arr[i]);

	 }

	return 0;
}


