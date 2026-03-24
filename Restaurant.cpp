//
//  Restaurant.cpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//

#include "Restaurant.hpp"

Restaurant::Restaurant(std::string n, std::string addr): name(n),address(addr){
    std::cout<<"Restaurant Constructed"<<std::endl;
}
void Restaurant::displayInfo(){
    std::cout<<name<<": "<<address<<std::endl;
}

void Restaurant::describeCuisine(){
    std::cout<<"This restaurant serves various types of cuisines."<<std::endl;
}

void Restaurant::addMenuItem(MenuItem& item){
    menu.push_back(item);
}

void Restaurant::displayMenu(){
    std::cout<<name<<"'s Menu:"<<std::endl;
    for(auto food : menu){
        food.display();
    }
}
