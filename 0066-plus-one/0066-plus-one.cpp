class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size();
        for (int i = n - 1; i >= 0; --i) {
            // If digit is less than 9, simply increment and return
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            }
            // If digit is 9, it becomes 0 and the carry moves left
            digits[i] = 0;
        }
        
        // If all digits were 9 (e.g., [9, 9] -> [0, 0]), insert 1 at the front
        digits.insert(digits.begin(), 1);
        return digits;
    }
};