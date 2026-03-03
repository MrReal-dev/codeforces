#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>

using namespace std;

// Predefined encoding and decoding map
unordered_map<int, char> encode_map = {
    {1, 'w'}, {2, 'h'}, {3, 'i'}, {4, 'l'}, {5, 'e'},
    {6, 'l'}, {7, 'o'}, {8, 'o'}, {9, 'p'}
};

// Reverse the map for decoding
unordered_map<char, int> decode_map = {
    {'w', 1}, {'h', 2}, {'i', 3}, {'l', 4}, {'e', 5},
    {'o', 6}, {'p', 7}
};

void first_run() {
    // Read input for the encoding phase
    string first;
    cin >> first;  // Should be "first"
    
    int n;
    cin >> n;  // Length of the array
    
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];  // The array of integers
    }
    
    // Encode the array into a string
    string s = "";
    for (int i = 0; i < n; i++) {
        s += encode_map[a[i]];  // Convert each number to corresponding character
    }
    
    // Output the encoded string
    cout << s << endl;
}

void second_run() {
    // Read input for the decoding phase
    string second;
    cin >> second;  // Should be "second"
    
    string s;
    cin >> s;  // The encoded string
    
    // Decode the string back to the original array
    vector<int> a(s.length());
    for (int i = 0; i < s.length(); i++) {
        a[i] = decode_map[s[i]];  // Convert character back to corresponding number
    }
    
    // Output the decoded array
    cout << a.size() << endl;
    for (int i = 0; i < a.size(); i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    string phase;
    cin >> phase;  // Read "first" or "second"
    
    if (phase == "first") {
        first_run();  // Encoding phase
    } else if (phase == "second") {
        second_run();  // Decoding phase
    }
    
    return 0;
}
