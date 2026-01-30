//write a c program to delete an element from a particular position of an existing array

#include <stdio.h>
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



	printf("Enter the position for deleting an element:");
	scanf("%d",&pos);

	for(i=pos;i<=n-1;i++){

		arr[i] = arr[i+1];

	}


	n=n-1;

	printf("Array after deletion:",num);
	for(i=0;i<n;i++){

	 	printf("%d\t",arr[i]);

	 }

	return 0;

	
}
