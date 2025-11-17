#include "library.h"

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

// Function 1: Move cursor
void setCursorPosition(int row, int col) {
#ifdef _WIN32
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD position = {(SHORT)col, (SHORT)row};
    SetConsoleCursorPosition(hConsole, position);
#else
    std::cout << "\033[" << row << ";" << col << "H";
#endif
}

// Function 2: Return color code only
std::string getColorCode(const std::string& color) {
    if (color == "red") return "\033[31m";
    if (color == "green") return "\033[32m";
    if (color == "yellow") return "\033[33m";
    if (color == "blue") return "\033[34m";
    if (color == "magenta") return "\033[35m";
    if (color == "cyan") return "\033[36m";
    return "\033[37m"; // default white
}

// Function 3: Print colored text at a position
void printColoredText(int row, int col, const std::string& text, const std::string& color) {
    setCursorPosition(row, col);
    std::string colorCode = getColorCode(color);
    std::cout << colorCode << text << "\033[0m" << std::endl;
}

// Function 4: Delay
void waitForExit(int seconds) {
    std::this_thread::sleep_for(std::chrono::seconds(seconds));
}
