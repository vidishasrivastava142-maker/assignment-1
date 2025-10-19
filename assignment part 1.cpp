#include <stdio.h>
int reverseDigits(int n){
	int rev=0;
	while (n!=0){
		rev=rev*10+(n%10);
		n/=10;
	}
	return rev;
}
int isArmstrong(int num){
	int original=num,sum=0,digits=0,rem;
	int t=num;
	while(t!=0){
		digits++;
		t/=10;
	}
	t=num;
	while(t!=0){
		int rem=t%10;
		int pow=1;
		for(int i=0;i<n;i++){
			pow*=rem;
		}
		sum+=pow;
		t/=10;
	}
	return(sum==original);
}
int isadams(int num){
	int square=num*num;
	int revNum=reverseDigits(num);
	int revSquare=revNum*revNum;
	 
	 return (square==reverseDigits(revNum));
}
int isPrime(int num){
	if(num<=1){
		return 0;
	}
	for(int i=2;i<(num*num);i++){
		if(num%i==0){
			return 0;
		}
	}
	return 1;
}
int isPrimePalindrome(int num){
	if(isPrime(num)){
		return 0;
	}
	return (num==reverseDigits(num));
}
int main(){
	int choice,num;
	do{
		printf("\n=====MENU=====\n");
		printf("1. check Armstrong Number \n");
		printf("2. check Adams Number \n");
		printf("3. check Prime Palindrome Number \n");
		printf("4. Exit \n");
		printf("Enter your choice");
		scanf("%d",&choice);
		if(choice==4){
			printf("exiting program.Goodbye!\n");
			break;
		}
		printf("Enter a number");
		scanf("%d",&num);
		
		switch(choice){
			case 1:
				if(isArmstrong(num)){
					printf("%d is an armstrong number \n",num);
				}
				else{
					printf("%d is not an armstrong number \n",num);
				}
				break;
			case 2:
					if(isAdams(num)){
						printf("%d is an adams number \n",num);
					}
					else{
						printf("%d is not adams number \n",num);
					}
					break;
			case 3:
				if(isPrimePalindrome(num)){
					printf("%d is an Prime Palindrome number \n",num);
				}
				else{
					printf("%d is not an Prime Palindrome number \n",num);
				}
				break;
			default:
				printf("Invalid choice !Please Select between 1-4. \n");
				break;
		}
	} while(choice!=4);
	
	return 0;
}