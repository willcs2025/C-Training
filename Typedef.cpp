#include <iostream>
#include <vector>

//typedef std::vector<std::pair<std::string, int>> pairlist_t;
typedef std::string text_t;
typedef int number_t;

int main(){

    text_t first_Name = "Jon";
    number_t age = 23;

    std::cout << first_Name << '\n';
    std::cout << age <<  '\n';

    return 0;
}