#include "Calculator.h"

extern "C" __declspec(dllexport) int Add(Calculator* self, int a, int b) {
    return a * b; // example override logic
}
