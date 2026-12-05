class Solution {
public:
    string resultingString(string s) {
        string st;

        for(char x : s){
            if(!st.empty()){
                int diff = abs(x - st.back());

                if(diff == 1 || diff == 25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(x);
        }
        return st;

    }
};