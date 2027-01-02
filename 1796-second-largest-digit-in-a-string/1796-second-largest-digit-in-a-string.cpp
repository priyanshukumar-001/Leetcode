class Solution {
public:
    int secondHighest(string s) {
        // Initialize variables to track the highest and second highest digits
        // -1 indicates no valid digit found yet
        int highest = -1;
        int secondHighest = -1;
      
        // Iterate through each character in the string
        for (char& ch : s) {
            // Check if the current character is a digit
            if (isdigit(ch)) {
                // Convert character digit to integer value
                int digitValue = ch - '0';
              
                // Update highest and second highest values accordingly
                if (digitValue > highest) {
                    // New highest found, previous highest becomes second highest
                    secondHighest = highest;
                    highest = digitValue;
                } else if (digitValue > secondHighest && digitValue < highest) {
                    // Found a value between second highest and highest
                    // Update second highest only
                    secondHighest = digitValue;
                }
                // Note: If digitValue equals highest or is less than secondHighest,
                // no update is needed
            }
        }
      
        // Return the second highest digit found, or -1 if it doesn't exist
        return secondHighest;
    }
};
