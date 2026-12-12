// VALID ANAGRAM...

class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> m;

        for(char ch: s) m[ch]++;
        for(char ch: t) m[ch]--;

        for(auto ele: m){
            if(ele.second != 0){
                return false;
            }
        }
        return true;
    }
};