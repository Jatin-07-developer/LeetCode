// CHECK IF THE SENTENCE IS THE PANGRAM...

class Solution {
public:
    bool checkIfPangram(string sentence) {
        set<char> s;
        int count = 0;
        int n = sentence.length();2

        for(int i=0; i<n; i++) s.insert(sentence[i]);
        for(char ch: s) count++;
        if(count != 26) return false; 

        return true;
    }
};