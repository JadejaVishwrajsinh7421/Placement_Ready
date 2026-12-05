// #include <stdio.h>
// // Dominant Number in an Array
// // A dominant number is a number whose frequency of occurrence in an array is strictly greater than the
// //  count of unique elements present in that array.
// //  You are given an integer array.
// // Your task is to identify and return all dominant numbers from the array

// void main()
// {
//     int size;
//     printf("Enter the size of array");
//     scanf("%d", &size);

//     int inputArr[size];

//     printf("Enter the elements add repating number");
//     for (int i = 0; i < size; i++)
//     {
//         scanf("%d", &inputArr[i]);
//     }
//     // int ouputArr[size];

//     int unique[size]; 
//     for (int i = 0; i < size; i++)
//     {
//         for(int j = 1;j<size-i+1;j++){
//             if(inputArr[i]==inputArr[j]){
//                inputArr
//             }
//             else{
//                  unique[i] =inputArr[i];
//             }
//         }
//     }
//     for(int i =0;i<size;i++){
//         printf("%d",unique[i]);
//     }
// }