//
//  MenuItem.hpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//

#ifndef MenuItem_hpp
#define MenuItem_hpp

#include <iostream>
#include <string>
using namespace std;

class MenuItem{
public:
    MenuItem(string Name, double Price);
    void display();
private:
    std::string name;
    double price;
protected:
};
#endif /* MenuItem_hpp */

