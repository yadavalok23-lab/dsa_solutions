class Solution {
public:
    string reorderSpaces(string text) {
        int n=text.size();
        int word=0;
        int i;
        int tot_spc=0;
        string ans;
        if(text[0]!=' ')
        word=1;
    for(i=0;i<n;i++){  
            if(text[i]==' '){
                tot_spc++;

            if(text[i+1]!='\0'&& text[i+1]!=' ')
               word++;
            }
    }
              
        cout<<tot_spc<<word;
        int spc_b_wrd=tot_spc/max((word-1),1);
        i=0;
        while(text[i]!='\0'){
            for(;text[i]==' ';i++);
                while(text[i]!='\0'&& text[i]!=' '){
                      ans.push_back(text[i]);
                      i++;
                }
                if(text[i]==' '){
                    for(int j=1; tot_spc>0 && j<=spc_b_wrd;j++){
                    ans.push_back(' ');
                      tot_spc--;
                }
            }
        }
        for(i=1;i<=tot_spc;i++)
        ans.push_back(' ');
        return ans;
        
    }
};
