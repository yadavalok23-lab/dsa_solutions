class Solution {
public:
    bool checkIfPangram(string sentence) {
          vector<int>check(27,0);
          for(int i=0;i<sentence.size();i++){
             check[sentence[i]-97]++;}
             
             for(int i=0;i<26;i++)
             { if(check[i]==0)
               {return false;}
               }
               return true;

             }   
    
};
    
