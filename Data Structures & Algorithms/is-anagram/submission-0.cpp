class Solution {
public:
    bool isAnagram(string s, string t) {
        int freq_t[26] = {0};
        for(char c : t){
            freq_t[c-'a']++;
        }
        int freq_s[26] = {0};
        for(char c: s){
            freq_s[c-'a']++;
        }

        for(int i = 0 ; i<26; i++){
            if(freq_s[i]!=freq_t[i]){
                return false;
            }
        }
        return true;
    }
};
