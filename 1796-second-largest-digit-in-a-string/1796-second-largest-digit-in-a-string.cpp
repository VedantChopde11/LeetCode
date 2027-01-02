class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();

        set<int>arr;
        for(auto it : s){
            if(it >= '0' && it <= '9'){
                arr.insert(it-'0');
            }
        }
        int cnt = 0;
        int m = arr.size();
        for(auto it : arr){
            cnt++;
            if(cnt == m-1) return it;
        }
        return -1;
    }
};