#define CATCH_CONFIG_MAIN
#include <catch2/catch.hpp>
#include "replace_nth.h"

TEST_CASE("Замена каждого N-го символа", "[basic]") {
    REQUIRE(replaceNth("aaaa", 2, 'a', 'b') == "abab");
}

TEST_CASE("Если n <= 0 — строка не меняется") {
    REQUIRE(replaceNth("abc", 0, 'a', 'b') == "abc");
}

TEST_CASE("Если символ отсутствует — оригинал возвращается") {
    REQUIRE(replaceNth("hello", 2, 'a', 'b') == "hello");
}

TEST_CASE("Работа с текстом из примера Vader") {
    REQUIRE(
        replaceNth("Vader said: No, i am your father!", 2, 'a', 'o') 
        == "Vader soid: No, i am your fother!"
    );
}
