#include <iostream>
using namespace std;

void swapMinMax(int arr[], int sz){
    int minIndex = 0;
    int maxIndex = 0;
    for(int i=0; i<sz; i++){
        if(arr[i]>arr[maxIndex]){
            maxIndex = i;
        }
        if(arr[i]<arr[minIndex]){
            minIndex = i;
        }
    }
    swap(arr[minIndex], arr[maxIndex]);
}

int main(){
    int arr[] = {2, 4, 6, 1, 8, 9, 7, 4};
    int sz = sizeof(arr)/sizeof(arr[0]);
    cout<<"Array before swapping min and max elements: \n";
    for(int i=0; i<sz; i++){
        cout<<arr[i]<<" ";
    }
    swapMinMax(arr, sz);
    cout<<"\nArray after swapping min and max: \n";
    for(int i=0; i<sz; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}