//LC3: LONGEST SUBSTRING WITHOUT REPEATING CHARACTERS

/*
Given a string s, find the length of the longest substring without duplicate characters.

 

Example 1:

Input: s = "abcabcbb"
Output: 3
Explanation: The answer is "abc", with the length of 3. Note that "bca" and "cab" are also correct answers.
Example 2:

Input: s = "bbbbb"
Output: 1
Explanation: The answer is "b", with the length of 1.
Example 3:

Input: s = "pwwkew"
Output: 3
Explanation: The answer is "wke", with the length of 3.
Notice that the answer must be a substring, "pwke" is a subsequence and not a substring.
 

Constraints:

0 <= s.length <= 5 * 104
s consists of English letters, digits, symbols and spaces.
*/

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        //o(n)
        if(nums.size() == 0)    return 0;
        int ans = 1, cnt = 1;
        unordered_set<int> st;
        for(auto &n : nums){    //o(n)
            st.insert(n);       //o(1)
        }
        
        for(auto &s : st){      //o(n)+o(n)
            
            if(st.find(s-1) == st.end()){
                int cnt = 1;
                int x = s;
                while(st.find(x+1) != st.end()){   
                    cnt++;
                    x++;
                }
                ans = max(cnt,ans);
            }

        }
        return ans;
    }
};


