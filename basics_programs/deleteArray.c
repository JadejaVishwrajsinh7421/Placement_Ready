#include<stdio.h>
void main(){
    int size;
    scanf("%d",&size);

    int arr[size];

    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }

    int del_ele;
    printf("Enter the del ele");
    scanf("%d",&del_ele);

    int pos =0;
    for(int i = 0 ;i<size;i++){
        if(del_ele  == arr[i]){
            pos = i;
        }
    }

    for(int i =pos ;i<size-1;i++){
        arr[i] == arr[i+1];
    }
    size--;



}
