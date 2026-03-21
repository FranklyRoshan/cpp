#include <iostream>
using namespace std;

// Escape Squence
/*  What are Escape Sequences?
    Escape sequences are special character combinations used inside strings or characters to 
    represent things that can’t be typed directly (like newline, tab, quotes, etc.).
    They always start with a backslash \.*/

int main() {

    cout << "Hello\nWorld";       // New line
    cout << "\nC++\tLanguage";    // Tab space
    cout << "\nBackslash: \\";    // Prints \
    cout << "\nDouble Quote: \""; // Prints "
    cout << "\nSingle Quote: \'"; // Prints '
    cout << "\nBeep!\a";          // May produce sound in some systems

    return 0;
}

/*  Common Escape Sequences in C++
        Escape Sequence	        Meaning
        \n	                    Newline (moves cursor to next line)
        \t	                    Horizontal Tab
        \\	                    Backslash \ itself
        \"	                    Double quote "
        \'	                    Single quote '
        \b	                    Backspace
        \r	                    Carriage return (moves cursor to beginning of line)
        \f	                    Form feed (rarely used)
        \a	                    Alert (beep sound)
        \0	                    Null character (used to terminate strings in C-style char arrays)*/