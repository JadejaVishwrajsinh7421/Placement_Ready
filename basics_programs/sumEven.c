#include<stdio.h>
// sum of even in 1-d array
void main(){
    int size;
    printf("Enter the size of 1-d array");
    scanf("%d",&size);

    int inputArr[size];
    printf("Enter the elements");

    for(int i =0 ;i<size;i++){
        scanf("%d",&inputArr[i]);
    }
    int sum =0;
    for(int i =0 ;i<size;i++){
        if(inputArr[i] %2 == 0){
             sum += inputArr[i];
        }
    }
    printf("Even sum in array %d",&sum);
}