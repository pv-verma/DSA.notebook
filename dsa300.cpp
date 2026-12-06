// Longest Substring With At Most K Distinct Characters

#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

int longestKDistinct(const string& s, int k) {
    unordered_map<char, int> cnt;
    int left = 0, best = 0;

    for (int right = 0; right < (int)s.size(); right++) {
        cnt[s[right]]++;

        while ((int)cnt.size() > k) {            // too many distinct letters, shrink from the left
            if (--cnt[s[left]] == 0) cnt.erase(s[left]);
            left++;
        }
        best = max(best, right - left + 1);
    }
    return best;
}

int main() {
    cout << longestKDistinct("eceba", 2) << endl;
    cout << longestKDistinct("aa", 1) << endl;
    cout << longestKDistinct("abaccc", 2) << endl;
    return 0;
}