class MinStack {

vector<int> vec;
int l = 0;
// int top = 0;

vector<int> minVec;


public:
    MinStack() {
        
    }
    
    void push(int val) {
        vec.push_back(val);

        if(minVec.empty() || minVec.back() >= val){
            minVec.push_back(val);
        }
    }
    
    void pop() {
        int value = vec.back();

        if(value == minVec.back()){
            minVec.pop_back();
        }

        vec.pop_back();
    }
    
    int top() {
        return vec.back();
    }
    
    int getMin() {
        return minVec.back();
    }
};
