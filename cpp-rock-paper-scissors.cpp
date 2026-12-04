#include <iostream>
#include <random>
int main() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(1, 3);
    int user, comp = dist(gen);
    std::cout << "1=Rock 2=Paper 3=Scissors: ";
    std::cin >> user;
    std::cout << "Computer chose: " << comp << '\n';
    if (user == comp) std::cout << "Tie\n";
    else if ((user==1 && comp==3) || (user==2 && comp==1) || (user==3 && comp==2)) std::cout << "You win\n";
    else std::cout << "Computer wins\n";
    return 0;
}
