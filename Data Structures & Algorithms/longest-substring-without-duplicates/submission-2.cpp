class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st ;
        int n = s.size();
        int maxLength = 0;
        int left = 0;

        for(int right = 0; right < n ; right ++){
            //remove until duplicate is gone
            while(st.count(s[right])){
                st.erase(s[left]);
                left++;
            }
            // insett current character
            st.insert(s[right]);

            //
            maxLength = max(maxLength, right - left +1);
        }
        return maxLength;
    }
};
