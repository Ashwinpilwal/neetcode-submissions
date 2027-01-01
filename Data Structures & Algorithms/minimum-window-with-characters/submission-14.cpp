class Solution {
public:
    string minWindow(string s, string t) {

        if(s.length() < t.length()) return "";
        // if(s.length() == t.length() && s != t) return "";

        unordered_map<char, int> elements;
        int count = 0;

        for(int i = 0; i < t.length(); i++){
            elements[t[i]]++;
            count++;
        }

        int l = 0;
        int minimum = INT_MAX;
        int start = -1;

        for(int i = 0; i < s.length(); i++){
           
            if(elements[s[i]] > 0){
                count--;
            }
            elements[s[i]]--;
             
            if(count == 0){
                
                while(count == 0){
                    if(i-l+1 < minimum){
                        start = l;
                        minimum = i-l+1;
                    }
                    
                    elements[s[l]]++;
                    minimum = min(minimum, i-l+1);
                    if(elements[s[l]] > 0){
                        count++;
                    }
                    l++;
                }
            }
        }
        if(start == -1) return "";
        return s.substr(start, minimum);
    }
};
