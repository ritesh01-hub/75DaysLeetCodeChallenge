class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        // int n = bulbs.size();
        vector<int> state(101 , 0);

         for (int bulb : bulbs) {
            state[bulb] = !state[bulb];
        }



        vector<int> ans;

        for(int i = 1;i<=100;i++){
            if(state[i] == 1){
                ans.push_back(i);
            }
        }


        return ans;
    }
};