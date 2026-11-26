// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
using namespace std;

int main() {
    // int arr[] = {1,2,3};
    // cout<<arr<<endl;
    // char ch[] = "hello";
    // ch[5] = 'z';
    // ch[6] = 'z';
    // cout<<ch<<endl;
    // char name[100] = "Vishal";
    // int len = 0;
    // for(int i = 0; i<sizeof(name); i++){
    //     if(name[i] == '\0') break;
    //     len++;
    // }
    // cout<<len<<" "<<sizeof(name)<<endl;
    // string n = "Vishal";
    // cout<<n.size()<<" "<<sizeof(n)<<endl;
    // string s;
    // cout<<"Please enter your name ";
    // // cin>>s;
    // getline(cin, s);
    // cout<<s;

    // string s = "Hello";
    // s = "world";
    // cout<<s<<endl;
    // s += " Hello";
    // cout<<s<<endl;
    // cout<<s.size()<<endl;
    // for(int i = 0; i<s.size()/2; i++){
    //     int li = s.size()-i-1;
    //     swap(s[i], s[li]);
    // }
    // cout<<s<<endl;

    // question --> given a string, find which character occurs
    // max number of times and also tell how many times
    // 1st part constraints --> s only consists lowercase alphabets eng

    string s; 
    getline(cin, s);
    
    // solution -->
    // 1st part --> first step --> freq arrray --> 26
    int freq[256] = {};
    // store freq of each char
    for(int i = 0; i<s.size(); i++){
        char ch = s[i];
        freq[ch-'\0']++;
    }
    // find which ind holds max value inside freq arr
    int mind = 0;
    for(int i = 1; i<256; i++){
        if(freq[i] > freq[mind]) mind = i;
    }
    // print the ans
    cout<<(char)('\0' + mind) <<" "<<freq[mind]<<endl;
    
    
    return 0;
}