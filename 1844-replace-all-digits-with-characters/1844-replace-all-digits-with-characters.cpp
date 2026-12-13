#include<bits/stdc++.h>
class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        string ans = "";
        for(int i=0;i<n;i++){
            if( s[i] >='0' && s[i]<='9'){
              ans+=(ans[i-1]+(s[i]-'0'));
            }else{
                ans+=s[i];
            }
        }
  return ans; }
};