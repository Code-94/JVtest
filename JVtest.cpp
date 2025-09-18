// JVtest.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>


class Position{
public:
    Position() : _positionX(0), _positionY(0), _positionZ(0) {}

    Position(int x, int y, int z) : _positionX(x), _positionY(y), _positionZ(z){}

    int getX() const {
        return _positionX;
    }
    void setX(int x) {
        _positionX = x;
    }
    int getY() const {
        return _positionY;
    }

    void setY(int y) {
        _positionY = y;
    }
    int getZ() const {
        return _positionZ;
    }
    void setZ(int z) {
        _positionX = z;
    }

protected:
    int _positionX;
    int _positionY;
    int _positionZ;
    
};

class HP {
public:
    HP(int hp) : _hp(hp) {}

    int getHP() {
        return _hp;
    }
    void setHP(int hp) {
        
    }
private:
    int _hp = 0;
    

};

class Box {
public:


private:
    int id;

};
class Player : public HP, public Position {
public:
    Player(HP hp, int x, int y, int z) : HP(hp), Position(x, y, z) {

    }
    void display() {
    std::cout << "Player HP" << getHP() << "\n Player Position : " << _positionX << " " << _positionY << " " << _positionZ << std::endl;
    }
private:
    int maxInventorySize;
    std::vector<int> inventory;
};

int main()
{
    Player player(10, 20, 45, 12834628);
    player.display();
}


