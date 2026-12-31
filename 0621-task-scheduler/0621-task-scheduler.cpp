class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26);
        for(char c:tasks) freq[c-'A']++;
        int mx=*max_element(freq.begin(),freq.end());
        int cnt=0;
        for(int f:freq) if(f==mx) ++cnt;
        int frame=(mx-1)*(n+1)+cnt;
        return max((int)tasks.size(),frame);
    }
};