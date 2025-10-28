#include<iostream>
#include<string>
using namespace std;

string subString(string str, int start, int len){
    string ans = "";
    for(int i = start; i < start + len; i++){
        ans += str[i];
    }
    return ans;
}
int strStr(string haystack, string needle) {
    int i = 0;
    
    if(needle.size() > haystack.size()){
        return -1;
    }
    
    // haystack.size() and needle.size() both return unsigned integers (size_t).
    // So: 3 - 4  => unsigned underflow => a huge positive number
    // Something like: 18446744073709551615 (on a 64-bit system)
    while(i <= haystack.size() - needle.size()){
        if(needle == subString(haystack, i, needle.size())){
            return i;
        }
        i++;
    }
    return -1;
}