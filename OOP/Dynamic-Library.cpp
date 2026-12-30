#include <iostream>
using namespace std;

class Library {
    private:
        string libraryName;
        int *bookIDs;
        int totalBooks;

    public:
        Library(string n, int t) {
            libraryName = n;
            totalBooks = t;
            bookIDs = new int[totalBooks];
            for(int i = 0; i < totalBooks; i++) {
                bookIDs[i] = i + 1; // Assigning book IDs starting from 1
            }
        }

        Library(const string )
}