class Solution {
public:
    int minDeletion(string s, int k) {
        vector <int> hash(26,0);
        for (char i: s){
            hash[int(i)-97]++;
        }
        sort(hash.begin(),hash.end());
        int count = 0;
        for (int i: hash){
            if (i!=0) count++;
        }
        int curr = 0;
        int ans = 0;
        for (int i: hash){
            if (i != 0 && curr<count-k){
                ans += i;
                curr++;
            }
        }
        return ans;
    }
};