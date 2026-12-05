class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;
        for(auto i : nums){
            st.insert(i);
        }

        for(auto it : nums){
            int curr = it;
            int rev  = 0;
            while(it){
                rev = (rev*10) + (it%10);
                it/=10;
            }

            if(!st.count(rev)){
                return curr;
            }
        }
        return -1;
    }
};

also use converted into string then revrse it but then need to take care of leading zero .


class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        for(auto it : nums) {
            string s = to_string(it);

            reverse(s.begin(), s.end());

            int rev = stoi(s);

            if(!st.count(rev)) {
                return it;
            }
        }

        return -1;
    }
};