#include <stdio.h>

int isInArray(int arr[],int ele,int n);

int main()
{
    int size;
    printf("Enter size");
    scanf("%d",&size);

    int arr[size];
    printf("Enter elements");
    
    for(int i =0;i<size;i++){
        scanf("%d",&arr[i]);
    }

    int ele ;
    printf("Enter elememnt to search");
    scanf("%d",&ele);

  
    if(isInArray(arr,ele,size)){
        printf("It is here");
    }
    else{
        printf("not found");
    }
}
int isInArray(int arr[],int ele,int n ){
    if(n == 0){
        return 0;
    }
    if(arr[0] == ele) return 1;

    return isInArray(arr+1,ele,n-1);

}