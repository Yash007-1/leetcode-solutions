
class Solution {
public:
    string common(string a,string b){
        int n=a.size();
        int m=b.size();
       string  c="";
        int i=0,j=0;
        while(i<n&&j<m){
            if(a[i]==b[j]){
                c+=a[i];
            }
            else break;
            i++;j++;
        }
        return c;
    }
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        string curr=strs[0];
        for(int i=1;i<n;i++){
                curr=common(curr,strs[i]);
                if(curr=="")return curr;
        }
        return curr;
    }
};