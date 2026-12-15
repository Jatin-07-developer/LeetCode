// FIND THE INDEX OF THE FIRST OCCURRENCE IN A STRING...

class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = haystack.length();
        int count = needle.length();

        for (int i = 0; i <= n - count; i++) {
            string copy = "";

            for (int j = i; j < i + count; j++) {
                copy += haystack[j];
            }

            if (copy == needle) {
                return i;
            }
        }

        return -1;
    }
};