#include <stdio.h>
#include <windows.h>
void bubblesort(int arr[], int arrsize);
void printArray(int arr[], int arrsize);
void main()
{
    int arrsize, i;

    printf("Enter the size of the array: ");
    scanf("%d", &arrsize);

     printf("\nEnter the element of the array: ");
    int arr[arrsize];
    for(i=0; i<arrsize; i++)
    {
       printf("\nElement[%d]: ", i+1);
        scanf("%d", &arr[i]);
        
    }
       

        printf("\n The unsorted arrays: ");
        printArray(arr, arrsize);

        LARGE_INTEGER frequency;  // ticks per second
        LARGE_INTEGER start, end; // tick counts
        double elapsedTime;

        // Get frequency of the performance counter
        QueryPerformanceFrequency(&frequency);

        // Record start time
        QueryPerformanceCounter(&start);

        // Run sorting algorithm

        bubblesort(arr, arrsize);

            // Record end time
        QueryPerformanceCounter(&end);

        // Calculate elapsed time in seconds
        elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

        // Convert to microseconds
        double microseconds = elapsedTime * 1e6;

        printf("\nBubble Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

        printf("\n The sorted array: ");
        printArray(arr, arrsize);

}// end of main

void printArray(int arr[], int arrsize)
{
    int i;
    
    for(i=0; i<arrsize; i++)
    printf("%d ",arr[i]);
   
}

void bubblesort(int arr[], int arrsize)
{
    int i,j;
    for(i=0; i<arrsize; i++)
    {
        for(j=0; j< arrsize - i-1; j++)
            {
            int temp;
            if(!(arr[j]<arr[j+1]))
            {
                
                temp=arr[j];
                

                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
           }
            printf("\n Step %d : ", j++);
            for(int k=0; k<arrsize; k++)
            printf("%d ", arr[k]);
    }
}