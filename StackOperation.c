#include<stdio.h>
#define MAX 3

int stack[MAX];
int top = -1;

void push(int stack[],int val);
int pop(int stack[]);
int peek(int stack[]);
void display(int stack[]);

int main(){
	
	int val,choice;
	do{
		printf("\n======STACK MENU======");
		printf("\n1. PUSH");
		printf("\n2. POP");
		printf("\n3. PEEK");
		printf("\n4. DISPLAY");
		printf("\n5. EXIT");
		printf("\nChoose your option:");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				printf("enter the number to push:");
				scanf("%d",&val);
				push(stack,val);
				break;
			case 2:
				val=pop(stack);
				if(val != -1)
					printf("the deleted value is %d",val);
				break;
			case 3:
				val=peek(stack);
				if(val != -1)
					printf("the value stored at the top is %d",val);
				break;
			case 4:
				display(stack);
				break;
			case 5:
				printf("existing program....");
				break;
			default:
				printf("invalid option!");
		}
	}
	while(choice != 5);
	
	return 0;
	
}

//PUSH
void push(int satck[],int val){
	if(top == MAX-1){
		printf("stack overflow!!");
	}
	else{
		top++;
		stack[top]=val;
	}
}

//POP
int pop(int stack[]){
	int val;
	if(top == -1){
		printf("stack underflow!!");
		return -1;
	}
	else{
		val=stack[top];
		top--;
		return val;
	}
}

//PEEK
int peek(int stack[]){
	if(top == -1){
		printf("stack empty!");
		return -1;
	}
	else{
		return stack[top];
	}
}

//DISPLAY
void display(int satck[]){
	int i;
	if(top == -1){
		printf("stack is empty!!");
	}
	else{
		printf("stack elements are:\n");
		for(i=top;i>=0;i--){
			printf("%d\n",stack[i]);
		}
	}
}
