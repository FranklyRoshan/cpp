#include <iostream>
#include <cstdlib>    // For rand(), srand()
#include <ctime>      // For time()
#include <set>        // To avoid duplicates
using namespace std;

// ======= simple lottery number generator using a pseudo-random number generator (PRNG) ======
int main() {
    // ======== 🧪 Simple Example Using rand() =======
    cout << "Simple Example Using rand()" << endl;

    srand(time(0)); // Seed with current time

    set<int> lotteryNumbers;
    int maxNum = 99;
    int drawCount = 6;

    while (lotteryNumbers.size() < drawCount) {
        int num = rand() % maxNum + 1; // Range from 1 to 99
        lotteryNumbers.insert(num); // Set automatically avoids duplicates
    }

    cout <<  "Your Lottery Numbers: ";
    for (int number : lotteryNumbers) {
        cout << number << " ";
    }
    cout << endl;

  // ============== More Modern (C++11+) Using <random> =============

    return 0;

}

/*
⚙️ Key Concepts:
✅ Pseudo-Random Numbers in C++
    PRNGs simulate randomness using deterministic algorithms.
    Use rand() or better: <random> library (C++11+).
    Seed with srand() (for rand()) or std::random_device (for <random>).

🧠 Notes:
    rand() is simple but not very high quality. For better randomness, use <random>.
    std::set ensures numbers are unique and sorted.
    For lottery simulations, rand() is often "good enough", but not cryptographically secure.

🆚 rand() vs <random>
Feature	                rand()	        <random> (C++11+)
Randomness	            Lower quality	Higher quality
Custom distributions	No	            Yes (uniform, normal, etc.)
Repeatable seeds	    Yes (srand())	Yes (mt19937, etc.)
Thread-safe	            No	            Mostly, yes
*/