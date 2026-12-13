
class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(), tokens.end());

        int left = 0;
        int right = tokens.size() - 1;

        int score = 0;
        int ans = 0;

        while (left <= right) {

            // Face-up: Gain score by spending minimum power
            if (power >= tokens[left]) {
                power -= tokens[left];
                score++;

                left++;
                ans = max(ans, score);
            }

            // Face-down: Gain power by sacrificing score
            else if (score > 0 && left < right) {
                power += tokens[right];
                score--;

                right--;
            }

            // No possible move
            else {
                break;
            }
        }

        return ans;
    }
};
