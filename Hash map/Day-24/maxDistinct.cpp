class Solution {
public:
    int maxDistinct(string s) {
        map<char,int>freq;
        int sum=0;
        for(int i=0;i<s.size();i++){
            freq[s[i]]++;
            if(freq[s[i]]==1){
                sum++;
            }
        }
        return sum;
    }
};