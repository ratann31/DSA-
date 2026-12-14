class Solution {
public:
    int strStr(string haystack, string needle) {

        if(haystack.find(needle)==string::npos){
            return -1;
        }
        int sz=needle.size();

        for(int i=0;haystack.size();i++){
            if(haystack.substr(i,sz)==needle){
                return i;
            }
        }
        return -1;

    }
};