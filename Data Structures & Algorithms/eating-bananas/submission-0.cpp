class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int left = 1;
        int right = *max_element(piles.begin(), piles.end());

        while (left < right) {

            int k = left + (right - left) / 2;

            int totalHours = 0;

            for (int i = 0; i < piles.size(); i++) {

                int hourUsed = (piles[i] + k - 1) / k;

                totalHours += hourUsed;
            }
            if (totalHours<=h) {
               right=k;
            }
            else {
                left=k+1;
            }
        }

        return left;
    }
};
