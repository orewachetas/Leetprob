class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        vector<int> arr(s.size(), 0);
        for (int i = 0; i < s.size(); i++){
            arr.push_back(static_cast<int>(s[i]));
        }
        for(int i = 0; i < shifts.size(); i++){
            int a = shifts[i][0];
            int b = shifts[i][1];
            int c = shifts[i][2];

            if (c == 0) {
                arr[a] -= 1;
                arr[b + 1] += 1;
            } else {
                arr[a] += 1;
                arr[b + 1] -= 1;
            }
        }
        int currshft = 0;
        for(int i = 0; i < s.size(); i++){
            currshft += arr[i];
            int original = s[i] - 'a';
            int newpos = ((original + currshft)%26 + 26)%26; 
            s[i] = static_cast<char>('a' + newpos);
        }
        return s;
    }
};