class Solution {
public:
    int maxDepth(string s) {
        int cnt=0;
        int max_cnt=0;

        for(char c: s){
            if(c=='(') cnt++;
            else if(c==')') cnt--;
            max_cnt=max(max_cnt, cnt);
        }

        return max_cnt;
    }
};