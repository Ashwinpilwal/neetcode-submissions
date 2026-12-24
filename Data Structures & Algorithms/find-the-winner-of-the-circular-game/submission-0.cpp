class Solution {
public:
    int findTheWinner(int n, int k) {

        if(n == 1) return 1;

        vector<int> circle(n);

        for(int i = 0; i < n; i++){
            circle[i] = i+1; 
        }

        int index = 0;

        while(!circle.empty()){
            index = (index + (k-1) % circle.size() + circle.size()) % circle.size();


            circle.erase(circle.begin() + index);

            if(circle.size() == 1){
                return circle[0];
            }

            // if(circle.empty()){
            //     break;
            // }
        }

        return 0;


    }
};