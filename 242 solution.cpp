class Solution {
public:
    bool isAnagram(string s, string t) {
        int n=s.size();
        int m=t.size();
        int i;
        if(n!=m){
            return false;
        }
        vector<int>aux(26,0);

        for( i=0;i<n;i++){
            aux[s[i]-'a']++;
            aux[t[i]-'a']--;

        }
        for( i=0;i<26;i++){
            if(aux[i]!=0)
            return false;
        }
        return true;
    }
};
