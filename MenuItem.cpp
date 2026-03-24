//
//  MenuItem.cpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//

#include "MenuItem.hpp"
using namespace std;
MenuItem::MenuItem(string Name, double Price) : name(Name),price(Price){
    std::cout<<"Menu Item Constructed"<<endl;
}

void MenuItem::display(){
    cout<<name<< " - $"<<price<<endl;
}
