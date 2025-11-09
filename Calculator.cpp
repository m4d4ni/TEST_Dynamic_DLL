#include "Calculator.h"

int Calculator::Add(int a, int b) {
    using AddFunc = int (*)(Calculator*, int, int);
    static AddFunc func = nullptr;
    static std::once_flag flag;

    std::call_once(flag, []() {
        HMODULE mod = LoadLibraryA("OverrideDLL.dll");
        if (!mod) {
            DWORD err = GetLastError();
            printf("LoadLibrary failed with error %lu\n", err);
        }
        
        
        if (mod) 
            func = (AddFunc)GetProcAddress(mod, "Add");
        });

    if (func)
        return func(this, a, b);
    return a + b;
}

int Calculator::Sub(int a, int b) {
    using AddFunc = int (*)(Calculator*, int, int);
    static AddFunc func = nullptr;
    static std::once_flag flag;

    std::call_once(flag, []() {
        HMODULE mod = LoadLibraryA("OverrideDLL.dll");
        if (!mod) {
            DWORD err = GetLastError();
            printf("LoadLibrary failed with error %lu\n", err);
        }
        
        
        if (mod) 
            func = (AddFunc)GetProcAddress(mod, "Sub");
        });

    if (func)
        return func(this, a, b);
    return a - b;
}
int Calculator::Square(int a) {
    using AddFunc = int (*)(Calculator*, int);
    static AddFunc func = nullptr;
    static std::once_flag flag;

    std::call_once(flag, []() {
        HMODULE mod = LoadLibraryA("OverrideDLL.dll");
        if (!mod) {
            DWORD err = GetLastError();
            printf("LoadLibrary failed with error %lu\n", err);
        }


        if (mod)
            func = (AddFunc)GetProcAddress(mod, "Sub");
        });

    if (func)
        return func(this, a);
    return a * a;
}
