#ifndef ARRAYLIB_H
#define ARRAYLIB_H
int findMaxIndex(int arr[],int size);
int findMinIndex(int arr[],int size);
float findAverage(int arr[],int size);
void displayArray(int arr[],int size);
void reverseArray(int arr[],int size);
void sortArray(int arr[],int size);
int linearSearch(int arr[],int size,int value);
#endif
#include <stdio.h>
#include "arraylib.h"
int findMaxIndex(int arr[],int size){
	int maxIndex=0;
	for(int i=1;i<size;i++){
		if(arr[i]>arr[maxIndex]){
			maxIndex=i;
		}
	}
	return maxIndex;
}
int findMinIndex(int arr[],int size){
	int minIndex=0;
	for(int i=0;i<size;i++){
		if(arr[i]<arr[minIndex]){
			minIndex=i;
		}
	}
	return minIndex;
}
float findAverage(int arr[],int size){
	int sum=0;
	for(int i=0;i<size;i++){
		printf("%d",arr[i]);
		printf("\n");
	}
}
void reverseArray(int arr[],int size){
	for(int i=0,int j=size-1;i<j;i++,j--){
		int t=arr[i];
		arr[i]=arr[j];
		arr[j]=t;
	}
}
void sortArray(int arr[],int size){
	for(int i=0;i<size-1;i++){
		for(int j=i+1;j<size;j++){
			if(arr[i]>arr[j]){
				int t=arr[i];
				arr[i]=arr[j];
				arr[j]=t;
			}
		}
	}
}
int linearSearch(int arr[],int size,int value){
	for(int i=0;i<size;i++){
		if(arr[i]==value){
			return i;
		}
	}
	return -1;
}