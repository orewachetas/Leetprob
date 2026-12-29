class Solution {
public:
    char findTheDifference(string s, string t) {
        int x = 0;
        for(int i : s + t){
            x ^= i;
        }
        return x;
    }
};