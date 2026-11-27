class Solution {
public:
    int maxFreqSum(string s) {
        map<char,int>freq;
        map<char,int>freq1;
        for(int i=0;i<s.length();i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
                freq[s[i]]++;
            }
            else{
                freq1[s[i]]++;
            }
        }
        int max=0;
        int max1=0;
        for(auto it:freq){
            if(it.second>max){
                max=it.second;
            }
        }
        for(auto it:freq1){
            if(it.second>max1){
                max1=it.second;
            }
        }
        return max1+max;
        
    }
};