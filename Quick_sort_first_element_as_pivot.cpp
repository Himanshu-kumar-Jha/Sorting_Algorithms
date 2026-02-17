//Quick sort algorithm , with the first element atken as a pivot 
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
int partetion(int*arr , int low , int high)
{
    int pivot = arr[low];
    int i = low+1;
    int j = high;
    while(i<=j)
    {
        while(arr[i] <= pivot && i<=high)
        {
            i++;
        }
        while(arr[j] > pivot && j >=low)
        {
            j--;
        }
        if(i<j)
        {
            swap(arr[i],arr[j]);
        }
    }
    //place pivot at it's correct position
    swap(arr[low],arr[j]);
    return j;
}
void quickSort(int*arr , int low , int high)
{
    if(low < high)
    {
        int partitionIndex = partetion(arr,low,high);
        quickSort(arr,low,partitionIndex-1);
        quickSort(arr,partitionIndex+1,high);

    }
}
int main()
{
    int arr[7]={10,80,30,90,40,50,70};
    quickSort(arr,0,6);
    cout<<"Sorted array is : ";
    for(int i = 0 ; i < 7 ; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}