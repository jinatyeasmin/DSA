//write a c program to implement a binary search method to find a key in array.

#include <stdio.h>
int main(){
	
 int arr[100];
	int i , n ,low=0,high=n-1,key,mid;

	printf("Enter elements of the array:");
	scanf("%d",&n);

	printf("Enter the elements in a sorted order");
	for(i=0;i<n;i++){
	 	printf("enter the elements:");
	 	scanf("%d",&arr[i]);

	}
	printf("Array:");
	for(i=0;i<n;i++){

	 	printf("%d\t",arr[i]);

	}
	
	printf("\nEnter the key value:");
	scanf("%d",&key);
	
	while(low<=high){
		mid= (low+high)/2;
		if(arr[mid]==key){
			printf("key found" );
		}
		else if(arr[mid]>key){
			high=mid-1;
		}
		else if(arr[mid]<key){
			low= mid+1;
		}
		else{
			printf("not found");
		}
	}
	

	
	


}
