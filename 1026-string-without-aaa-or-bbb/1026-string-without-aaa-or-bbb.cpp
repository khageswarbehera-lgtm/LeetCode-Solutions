class Solution {
public:
    string strWithout3a3b(int a,int b) {
        string ans;
        while(a>0 || b>0) {
            int n=ans.size();
            bool useA;
            if(n>=2 && ans[n-1]=='a' && ans[n-2]=='a') 
            useA=false;
            else if(n>=2 && ans[n-1]=='b' && ans[n-2]=='b') 
            useA=true;
            else useA=(a>=b);
            if(useA) 
            { 
            if(a==0) 
            break; 
            ans+='a'; 
            --a;
            }
            else 
            { 
                if(b==0) 
                break; 
                ans+='b'; 
                --b; 
             }
        }
        return ans;
    }
};