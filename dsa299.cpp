// Task Scheduler

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int leastInterval(const string& tasks, int n) {
    int freq[26] = {0};
    for (char c : tasks) freq[c - 'A']++;

    int maxFreq = *max_element(freq, freq + 26);
    int countMax = 0;
    for (int f : freq) {
        if (f == maxFreq) countMax++;
    }

    int frame = (maxFreq - 1) * (n + 1) + countMax;   // frames built around the most frequent task
    return max((int)tasks.size(), frame);
}

int main() {
    cout << leastInterval("AAABBB", 2) << endl;
    cout << leastInterval("AAABBB", 0) << endl;
    cout << leastInterval("AAAAAABCDEFG", 2) << endl;
    return 0;
}