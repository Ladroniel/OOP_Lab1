#include <iostream>
#include "replace_nth.h"

int main(){
    std::string text = "Vader said: No, i am your father!";
    int n = 2;
    char old_value = 'a';
    char new_value = 'o';

    std::string result = replaceNth(text, n, old_value, new_value);
    std::cout << "Original : " << text << "\n";
    std::cout << "Modified : " << result << "\n";

    return 0;
}
