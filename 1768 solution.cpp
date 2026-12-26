class Solution {
public:
    string mergeAlternately(string word1, string word2) {
     int np1= 0;
     int  np2= 0;;
    string s ="";

    while(np1<word1.size()||np2<word2.size()){
    if(np1<word1.size()){
        s=s+word1[np1];
           np1++;
    }
     if(np2<word2.size()){
        s=s+word2[np2];
           np2++;
    }
    

    }
    return s;
        
    }
};                                                                                                                                                                                                                                                                                                                                                                                     
