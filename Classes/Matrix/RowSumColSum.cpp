// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
using namespace std;

int main() {
    // Write C++ code here
    int arr[][3]={1,2,3,4,5,6};
    // number of rows
    int m = sizeof(arr[0])/sizeof(int);
    int n = sizeof(arr)/(sizeof(int)*m);
    // rows ka sum
    for(int row = 0; row<n; row++){
        int sum = 0;
        for(int j = 0; j<m; j++) sum += arr[row][j];
        cout<<sum<<"\n";
    }
    // col ka sum
    for(int col = 0; col<m; col++){
        int sum = 0;
        for(int j = 0; j<n; j++) sum += arr[j][col];
        cout<<sum<<"\n";
    }

    int i = n-1, j = 0;
    int sum=0;
    while(i>=0) sum += arr[i--][j++];
    
    
    
    return 0;
}