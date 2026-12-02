#include <stdbool.h>

bool isPalindrome(char* s) {
    int l = 0, r = 0;
    while (s[r] != '\0') ++r;
    --r;
    while (l < r) {
        while (l < r && !((s[l] >= '0' && s[l] <= '9') || (s[l] >= 'A' && s[l] <= 'Z') || (s[l] >= 'a' && s[l] <= 'z'))) ++l;
        while (l < r && !((s[r] >= '0' && s[r] <= '9') || (s[r] >= 'A' && s[r] <= 'Z') || (s[r] >= 'a' && s[r] <= 'z'))) --r;
        char a = s[l], b = s[r];
        if (a >= 'A' && a <= 'Z') a += 'a' - 'A';
        if (b >= 'A' && b <= 'Z') b += 'a' - 'A';
        if (a != b) return false;
        ++l; --r;
    }
    return true;
}
