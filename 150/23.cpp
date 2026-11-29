#include "includes.h"


// 3. Longest Substring Without Repeating Characters


class Solution {
public:
    bool check(string s){
        unordered_map<char,int> map;
        for(char ch:s){
            if (map.find(ch)!=map.end()){
                return false;
            }
            map[ch]++;
        }
        return true;
    }
    int bruteforce(string s){
        int n=s.size();
        int mx=INT_MIN;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                string temp = s.substr(i,j-i+1);
                int c=temp.size();
                if (check(temp)){
                    mx=max(mx,c);
                }
            }
        }
        return mx;
    }
    int lengthOfLongestSubstring(string s) {
        int l=0,mx=0;
        unordered_set<char> seen;
        for(int r=0;r<s.size();r++){
            while(seen.count(s[r])){
                seen.erase(s[l]);
                l++;
            }
            seen.insert(s[r]);
            mx=max(mx,r-l+1);
        }
        return mx;
    }
};


/*

move the window from left to right and 
if the right element is not seen before add it to window ,
if seen before remove the left element untill the element is removed 


*/