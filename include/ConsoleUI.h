#pragma once
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

#include <limits>
#include <chrono>
#include <iomanip>

using namespace std;

namespace ConsoleUI
{
    inline void DrawHeader(const string &title)
    {
        cout << "\n  ╔══════════════════════════════════════════════════════════════════╗\n";
        cout << "  ║ " << left << setw(64) << title << " ║\n";
        cout << "  ╚══════════════════════════════════════════════════════════════════╝\n\n";
    }

    inline void DrawSection(const string &sectionName)
    {
        cout << "\n  ┌── [ " << sectionName << " ] ──────────────────────────────────────────\n";
    }

    inline void ClearBuffer()
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    inline int ReadValidatedInt(const string &prompt, int minVal, int maxVal)
    {
        int value;
        while (true)
        {
            cout << prompt;
            if (cin >> value && value >= minVal && value <= maxVal)
            {
                return value;
            }
            cout << "  [!] Invalid input. Please enter a number between " << minVal << " and " << maxVal << ".\n";
            ClearBuffer();
        }
    }

    inline void Pause()
    {
        cout << "\n  Press Enter to continue...";
        ClearBuffer();
        cin.get();
    }

    template <typename Func>
    inline double MeasureExecutionTime(Func func)
    {
        auto start = chrono::high_resolution_clock::now();
        func();
        auto end = chrono::high_resolution_clock::now();
        chrono::duration<double, micro> elapsed = end - start;
        return elapsed.count();
    }
}