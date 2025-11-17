#include "library.h"

int main() {
    printColoredText(5, 10, "Hello Red!", "red");
    waitForExit(1);

    printColoredText(7, 20, "Hello Green!", "green");
    waitForExit(1);

    printColoredText(9, 30, "Hello Blue!", "blue");
    waitForExit(1);

    return 0;
}
