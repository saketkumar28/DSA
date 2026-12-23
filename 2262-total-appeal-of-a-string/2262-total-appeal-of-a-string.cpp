class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);   // where each letter was last seen (-1 = never)
        long long pile = 0;         // sum of the current pile
        long long answer = 0;       // all piles added together

        for (int i = 0; i < s.size(); i++) {
            int c = s[i] - 'a';     // 'a' -> 0, 'b' -> 1, ...

            pile += i - last[c];    // steps back to the same letter
            answer += pile;         // add this pile to the answer
            last[c] = i;            // remember where we saw it
        }
        return answer;
    }
};