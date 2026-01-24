#include <iostream>
using namespace std;
int main()
{
    int notes[] = {5000, 1000, 500, 100, 50, 20, 10, 5, 2, 1};
    const int NumberOfNotes = 10;
    int Amount, remaining, count = 0;
    cout << "Enter Amount: ";
    cin >> Amount;
    remaining = Amount;
    for (int c = 0; c < NumberOfNotes; c++)
    {
        if (remaining == 0) break;
        count += remaining/notes[c];
        if (remaining / notes[c] != 0) cout << notes[c] << " x " << remaining / notes[c] << endl;
        remaining %= notes[c];
    }
    cout << Amount << " requires minimum of " << count << " notes" <<endl;
}