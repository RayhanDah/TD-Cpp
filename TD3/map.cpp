#include <iostream>
#include <vector>
#include <map>

using namespace std;

void countFrequencyBruteForce(const vector<int>& numbers) {
    for (int i = 0; i < numbers.size(); i++) {
        bool dejaVu = false;
        for (int j = 0; j < i; j++) {
            if (numbers[j] == numbers[i]) {
                dejaVu = true;
            }
        }
        if (dejaVu == false) {
            int count = 0;
            for (int k = 0; k < numbers.size(); k++) {
                if (numbers[k] == numbers[i]) {
                    count++;
                }
            }
            cout << numbers[i] << " : " << count << " times" << endl;
        }
    }
}
map<int, int> countFrequencyOptimal(const vector<int>& numbers) {
    map<int, int> frequence;
    for (int i = 0; i < numbers.size(); i++) {
        frequence[numbers[i]]++;
    }
    return frequence;
}
int main() {
    vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    cout << "(Brute-Force):" << endl;
    countFrequencyBruteForce(numbers);

    cout << "\n(Optimal):" << endl;
    map<int, int> frequencyMapOptimal = countFrequencyOptimal(numbers);
    for (const auto& entry : frequencyMapOptimal) {
        cout << entry.first << ": " << entry.second << " times" << endl;
    }
    return 0;
}
