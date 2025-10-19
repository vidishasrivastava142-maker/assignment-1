#include"mylib.h"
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
int isadam(int num){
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
#include<stdio.h>
#include"mylib.h"
int main(){
	int n=12;
	printf("isAdams(%d)=%s\n",num,isAdams(num)?"yes":"no");
	return 0;
}