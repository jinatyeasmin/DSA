//write a c program to implement a linear search method to find a key in array.

#include<stdio.h>
int main(){
	
	int arr[100];
	int i , n , pos ,num,key;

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


	
 for(i=0;i<n;i++){
 	if(arr[i]==key){
 		printf("Position found at position",i);
 		break;
	 }
	}
	 

}
