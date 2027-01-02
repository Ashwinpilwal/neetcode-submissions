class Solution {
public:
    bool isValid(string s) {
        stack<int> container;

        for(int i = 0; i < s.length(); i++){
            
            if(s[i] == ']' || s[i] == '}' || s[i] == ')'){

                if(container.empty()) return false;

                else if(container.top() == '(' && s[i] == ')') container.pop();
                else if(container.top() == '{' && s[i] == '}') container.pop();
                else if(container.top() == '[' && s[i] == ']') container.pop();

                else return false;

            }
            else{
                container.push(s[i]);
            }

        }

        return container.empty() ? true : false;
    }
};
