// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
using namespace std;

// O(n^2), omega(n)
void bubbleSort(int arr[], int n){
    for(int i = 0; i<n-1; i++){
        bool flag = false;
        for(int j = 0; j<n-1-i; j++){
            if(arr[j]>arr[j+1]) {
                swap(arr[j], arr[j+1]);
                flag = true;
            }
        }
        if(!flag) break;
    }
}

// O(n^2), omega(n^2), theta(n^2)
void selectionSort(int arr[], int n){
    for(int i = 0; i<n-1; i++){
        int minInd = i;
        for(int j = i+1; j<n; j++) if(arr[j] < arr[minInd]) minInd = j;
        swap(arr[i], arr[minInd]);
    }
}
int main() {
    // Write C++ code here
    int arr[] = {5,2,1,3,-9,100,-900,7000, 4, 6};
    int n = sizeof(arr)/sizeof(int);
    cout<<"Before Sorting : ";
    for(int i = 0; i<n; i++) cout<<arr[i]<<" ";
    bubbleSort(arr, n);
    cout<<"\nAfter Sorting : ";
    for(int i = 0; i<n; i++) cout<<arr[i]<<" ";
    
    return 0;
}