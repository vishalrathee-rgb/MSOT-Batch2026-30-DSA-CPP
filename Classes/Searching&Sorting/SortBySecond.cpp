#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

typedef struct P{
    int first;
    int second;
} P ;

void insertionSort(P arr[], int n, bool flag){
    for(int i = 1; i<n; i++){
        for(int j = i; j>0; j--){
            if(flag){
                if(arr[j].second < arr[j-1].second){
                swap(arr[j], arr[j-1]);
                }
                else break;
            }
            else{
                if(arr[j].second > arr[j-1].second){
                swap(arr[j], arr[j-1]);
                }
                else break;
            }
            
        }
    }
}

int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */  
    P arr[int(1e5)]={};
    int n; cin>>n;
    for(int i = 0; i<n; i++){
        int a,b; cin>>a>>b;
        arr[i].first = a;
        arr[i].second = b;
    }
    // sort
    insertionSort(arr, n, true);
    for(int i = 0; i<n; i++)
        cout<<arr[i].first<<" "<<arr[i].second<<"\n";
        
    return 0;
}