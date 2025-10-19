#include<stdio.h>
#include"mylib.h"
#include"arraylib.h"
int main(){
	int choice,num;
	do{
		printf("\n=====MENU=====\n");
		printf("1. check Armstrong Number\n");
		printf("2. check Adams Number\n");
		printf("3. check Prime Palindrome Number\n");
		printf("4. Test Array Library\n");
		printf("5.exit\n");
		printf("Enter your choice");
		scanf("%d",&choice);
		if(choice==5){
			printf("Existing program.Goodbye!\n");
			break;
		}
		switch(choice){
			case 1 :
			printf("Enter a number.");
			scanf("%d",&num);
			if(isArmstrong(num)){
				printf("%d is an Armstrong number.\n");
			}
			else{
				printf("%d is not an armstrong number.\n");
			}
			break;
			case 2:
					printf("Enter a number.");
			scanf("%d",&num);
			if(isAdams(num)){
				printf("%d is an Adams number.\n");
			}
			else{
				printf("%d is not an adams number.\n");
			}
			break;
			case 3:
					printf("Enter a number.");
			scanf("%d",&num);
			if(isPrimePalindrome(num)){
				printf("%d is an Prime Palindrome number.\n");
			}
			else{
				printf("%d is not an Prime Palindrome number.\n");
			}
			break;
			case 4:
				int arr[]={3,1,4,1,5};
				int n=5;
				printf("\n---Array Library Demo---\n");
				displayArray(arr,n);
				printf("max at index %d\n");
				displayArray(arr,n);
				printf("Max at index %d\n",findMaxIndex(arr,n));
				printf("Min at index %d\n",findMinIndex(arr,n));
				printf("Average=%.2f\n",findAverage(arr,n));
				print("Reverse array:\n");
				reverseArray(arr,n);
				displayArray(arr,n);
				printf("Sorted array:\n");
				sortArray(arr,n);
				displayArray(arr,n);
				int value=4;
				int pos=linearSearch(arr,n,value);
				if(pos!=-1){
					printf("value%d found at index %d\n",value,pos);
				}
				else{
					printf("value%d not found.\n",value);
				}
				break;
			default :
				printf("Invalid choice!please select between 1-5.\n");
				break;
			}
		} while (choice!=5)
		return 0;
	}
