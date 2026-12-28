class Solution {
   public:
    int calPoints(vector<string>& operations) {
        std::stack<int> ballGame;
        int sum = 0;

        for (int i = 0; i < operations.size(); i++) {
            if (operations[i] == "D") {
                ballGame.push(ballGame.top() * 2);
            }
            else if (operations[i] == "C") {
                ballGame.pop();
            } 
            else if (operations[i] == "+") {
                int first = ballGame.top();
                ballGame.pop();
                int second = ballGame.top();
                ballGame.push(first);
                ballGame.push(first + second);
            }
            else {
                ballGame.push(stoi(operations[i]));
            }
        }

        // for final summation only nums remain
        while (!ballGame.empty()) {

            sum = sum + ballGame.top();
            ballGame.pop();
        }
        return sum;
    }
};