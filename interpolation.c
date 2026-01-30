#include<stdio.h>
int main(){
	int arr[]={10,20,30,40};
	int n=5,key=40,low=0,high=n-1,pos,found=0;
	
	while(low<=high && key>=arr[low] && key<=arr[high]){
		pos=low+((key-arr[low])*(high-low))/(arr[high]-arr[low]);
		if(arr[pos]==key){
			print("key found at position %d",key,pos+1);
			found=1;
			break;
		}
		if(arr[pos]<key){
			low=pos+1;
		}
		else{
			high=pos-1;
		}
		if(found==0){
			printf("key not found");
		}
	}
	return 0;
}
