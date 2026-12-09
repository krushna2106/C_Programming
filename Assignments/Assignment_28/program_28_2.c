#include<stdio.h>
#include<stdlib.h>
/*
    Function Name : Display
    Description   :Accept N Numbers from user and Display all such elements which are divisible by 5
    Input         : Integer array and its size
    Output        : None
    Author        : Krushna Ravindra Chaudhari
    Date          : 3/11/2026
*/

void Display(int Arr[],int iLength)
{
    int iCnt = 0;
    
    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
       
        if(Arr[iCnt] % 5== 0)
        {
            printf("%d\t",Arr[iCnt]);
            
        }
    }
}
   
int main()
{
    int iSize = 0;
    int *ptr = NULL;
    
    
    printf("Enter the Number of elements of array:\n");
    scanf("%d",&iSize);

     ptr = (int*)malloc(iSize * sizeof(int));

     if(NULL == ptr)
     {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
     }

     printf("Enter the elements  in array:\n");

     for(int iCnt = 0;iCnt<iSize;iCnt++)
     {
        scanf("%d",&ptr[iCnt]);
     }

    Display(ptr,iSize);




     
return EXIT_SUCCESS;
}