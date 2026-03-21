#include <iostream>
#include <random>
#include <set>

using namespace std;

// ========= Modern (C++11+) Using <random> ======
int main() {
    cout << "Modern (C++11+) Using <random>" << endl;
    random_device rd;                         // Random device to seed
    mt19937 gen(rd());                        // Mersenne Twister engine
    uniform_int_distribution<> dist(1, 49);   // Range: 1 to 49

    set<int> numbers;
    while (numbers.size() < 6) {
        numbers.insert(dist(gen));
    }

    cout << "Your Lottery Numbers: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}

/*
🆚 rand() vs <random>
Feature	                rand()	        <random> (C++11+)
Randomness	            Lower quality	Higher quality
Custom distributions	No	            Yes (uniform, normal, etc.)
Repeatable seeds	    Yes (srand())	Yes (mt19937, etc.)
Thread-safe	            No	            Mostly, yes
*/