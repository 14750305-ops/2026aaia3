///week16-1.cpp
class Solution {
public:
    bool isAnagram(string s, string t) {
        int N1 = s.length(),N2=t.length();
        if(N1!=N2) return false;

        int H[26]={};
        for(char c:s){
            H[c-'a']++;
        }
        for(char c:t){
            H[c-'a']--;
            if(H[c-'a']<0) return false;
        }
        return true;
    }
};
