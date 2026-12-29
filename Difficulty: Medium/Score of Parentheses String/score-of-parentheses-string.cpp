class Solution {
  public:
    int scoreOfParentheses(string &s) {
      int n = s.length(), score = 0;
      int depth = 0;
      for (int i = 0; i < n; i++) {
        if (s[i] == '(')
          depth += 1;
        else {
          depth -= 1;
          if (s[i - 1] == '(')
            score += (1 << depth);
        }
      }
      return score;
    }
};