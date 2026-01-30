#include <iostream>
using namespace std;
int takeDamage(int &health, int damage)
{
    health = health - damage;
    return 0;
}

int main()
{
    int playerHP = 100;
    takeDamage(playerHP, 30);
    takeDamage(playerHP, 20);
    cout << "Final HP: " << playerHP << endl;
}
