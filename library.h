#ifndef LIBRARY_H
#define LIBRARY_H

#include <iostream>
#include <string>
#include <thread>
#include <chrono>

// Move cursor
void setCursorPosition(int row, int col);

// Get ANSI color code (returns ONLY the color)
std::string getColorCode(const std::string& color);

// Print colored text at a specific position
void printColoredText(int row, int col, const std::string& text, const std::string& color);

// Wait / delay
void waitForExit(int seconds);

#endif
