// Program : Stopwatch (fix versi responsif)
// Tombol: S=start/stop, R=reset, Q=quit

#include <iostream>
#include <iomanip>
#include <conio.h>
#include <windows.h>
using namespace std;

int main() {
    int seconds = 0, minutes = 0, hours = 0;
    bool running = false;
    DWORD lastTick = GetTickCount(); // waktu terakhir update detik

    while (true) {
        // tampilkan waktu
        system("cls");
        cout << "=== STOPWATCH DIGITAL ===\n";
        cout << setfill('0') << setw(2) << hours << ":"
             << setfill('0') << setw(2) << minutes << ":"
             << setfill('0') << setw(2) << seconds << endl;
        cout << "\nTombol: [S]tart/[Stop], [R]eset, [Q]uit" << endl;

        // setiap 50 ms cek input
        Sleep(50);

        // cek apakah waktunya update detik
        if (running && GetTickCount() - lastTick >= 1000) {
            lastTick = GetTickCount();
            seconds++;
            if (seconds >= 60) { seconds = 0; minutes++; }
            if (minutes >= 60) { minutes = 0; hours++; }
            if (hours >= 24) { hours = 0; }
        }

        // cek input tombol
        if (_kbhit()) {
            char key = toupper(_getch());
            if (key == 'S') running = !running;
            else if (key == 'R') { hours = minutes = seconds = 0; running = false; }
            else if (key == 'Q') break;
        }
    }

    cout << "\nStopwatch ditutup." << endl;
    return 0;
}
