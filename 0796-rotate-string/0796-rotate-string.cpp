class Solution {
public:
    bool rotateString(string s, string goal) {
        int n=s.size(),m=goal.size();
        if(n!=m)return false;
            
          
            for(int d=0;d<n;d++){
                  bool ans=true;
                if(s[d]==goal[0]){
                     for(int i=0;i<n;i++){
                if(s[(i+d)%n]!=goal[i]){
                    ans=false;
                    break;
                };
              

            }  if(ans)return true;
                }
            }
            
           
            return false;
    }
};