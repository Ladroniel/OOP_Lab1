#include "replace_nth.h"

std::string replaceNth(const std::string& text, int n, char old_value, char new_value){
    if(n <= 0) return text;

    std::string res = text;
    int count = 0;
    for(size_t i=0; i < res.size(); i++){
        if(res[i] == old_value){
            count++;
            if(count % n == 0){
                res[i] = new_value;
            }
        }
    }
    return res;
}
