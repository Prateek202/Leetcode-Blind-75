/*
128. LONGEST CONSECUTIVE SEQUENCE
Given an unsorted array of integers nums, return the length of the longest consecutive elements sequence.

You must write an algorithm that runs in O(n) time.

 

Example 1:

Input: nums = [100,4,200,1,3,2]
Output: 4
Explanation: The longest consecutive elements sequence is [1, 2, 3, 4]. Therefore its length is 4.
Example 2:

Input: nums = [0,3,7,2,5,8,4,6,0,1]
Output: 9
Example 3:

Input: nums = [1,0,1,2]
Output: 3
 

Constraints:

0 <= nums.length <= 105
-109 <= nums[i] <= 109
*/



//o(nlogn)
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0)    return 0;
        
        sort(nums.begin(),nums.end());
        int ans = 1, cnt = 1;
        for(int i = 1; i< nums.size();i++){
            if(nums[i] == nums[i-1]+1){
                cnt++;
                ans = max(ans,cnt);
                continue;
            }
            else if(nums[i] == nums[i-1])   continue;
            cnt = 1;
        }
        return ans;

    }
};


//o(n)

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