class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int arr[26] = {0};
        for(int i =0; i<s.length(); i++){
            arr[s[i] - 'a'] = i;
        }
        int sum = 0;
        for(int i =0; i<t.length(); i++){
            sum = sum + abs(i - arr[t[i] - 'a']);
        }

        return sum;
    }
};