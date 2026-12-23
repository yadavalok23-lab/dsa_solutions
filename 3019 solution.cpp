class Solution {
public:
    int countKeyChanges(string s) {
        int count=0;
        for(int i=1;i<s.size();i++){
            int flag=0;
        if(s[i]==s[i-1]){
            flag=1;
        }
        if(s[i]-32==s[i-1]||s[i]+32==s[i-1]){
             flag=1;
        }
        if(flag==0){
        count++;
        }
    }
      return count;  
    }
};
