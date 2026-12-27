class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> bulbState(100, false);

        for(int i : bulbs){
            bulbState[i-1] = !bulbState[i-1];
        }

        vector<int> on;

        for(int i = 0; i < 100; i++){
            if(bulbState[i]) on.push_back(i+1);
        }

        return on;
    }
};