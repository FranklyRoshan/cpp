#include <iostream>
#include <vector>
#include <list>
#include <set>
#include <map>
#include <stack>
#include <queue>
#include <algorithm>
#include <numeric>   
using namespace std;

int main() {
    cout << "========== STL DEMO ==========" << endl;
        // ---------------- VECTOR ----------------
    cout << "\n--- VECTOR ---" << endl;
    vector<int> v = {10, 20, 30, 40, 50};
    v.push_back(60);
    sort(v.begin(), v.end());
    cout << "Sorted vector: ";
    for(int x : v) {cout << x << " ";}
    cout << "\nReverse Vector: ";
    reverse(v.begin(), v.end());
    for(int x : v) {cout << x << " ";}
    cout << "\nFind 30: " << (find(v.begin(), v.end(), 30) != v.end() ? "Found" : "Not Found") << endl;

    // ---------------- LIST ----------------
    cout << "\n--- LIST ---" << endl;
    list<int> l = {5, 2, 9, 1, 7};
    l.push_back(3);
    l.sort();
    cout << "Sorted list: ";
    for (int x : l) { cout << x << " ";}

     // ---------------- SET ----------------
    cout << "\n\n--- SET ---" << endl;
    set <int> s = {5, 2, 8, 1, 5, 3}; // duplicates auto removed
    s.insert(10);
    cout << "Elements in set: ";
    for(int x : s) {cout << x << " ";}
    cout << "\nCheck if 8 exists: " << (s.count(8) ? "Yes" : "No");

    // ---------------- MAP ----------------
    cout << "\n\n--- MAP ---" << endl;
    map <int, string> m;
     m[1] = "Apple";
    m[2] = "Banana";
    m[3] = "Cherry";
    cout << "Map Elements:\n";
    for (auto &p : m) {
        cout << p.first << " -> " << p.second << endl;
    }
     cout << "Find key 2: " << m[2] << endl;

     // ---------------- QUEUE ----------------
    cout << "\n--- QUEUE ---" << endl;
    queue<string> q;
    q.push("Alan");
    q.push("Brian");
    q.push("Chloe");
    cout << "Front: " << q.front() << endl;
    q.pop();
    cout << "After Pop, Front: " << q.front() << endl;

    // ---------------- PRIORITY QUEUE ----------------
    cout << "\n--- PRIORITY QUEUE ---" << endl;
    priority_queue<int> pq;
    pq.push(15);
    pq.push(5);
    pq.push(25);
    cout << "Top (max): " << pq.top() << endl;

     // ---------------- ALGORITHMS ----------------
    cout << "\n--- ALGORITHMS ---" << endl;
    vector<int> nums = {10, 20, 30, 40, 50};
    cout << "Count of 20: " << count(nums.begin(), nums.end(), 20) << endl;
    cout << "Min Element: " << *min_element(nums.begin(), nums.end()) << endl;
    cout << "Max Element: " << *max_element(nums.begin(), nums.end()) << endl;
    cout << "Sum: " << accumulate(nums.begin(), nums.end(), 0) << endl;

    cout << "\n========== END OF STL DEMO ==========" << endl;
    return 0;

}