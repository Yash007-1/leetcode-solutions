class Solution {
public:
    string largestOddNumber(string num) {
        string ans="";
        int n=num.size();
        while(n>0){
            if((num[n-1]-'0')%2!=0){
                ans=num.substr(0,n);
                break;
            }
            n--;
        }
    return ans;}
};