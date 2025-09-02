//Q1
#include <iostream>
#include <string>
#include <map>


enum class Season {
    SPRING,
    SUMMER,
    AUTUMN,
    WINTER
};


const std::map<Season, std::string> seasonActivities = {
    {Season::SPRING, "Plant flowers"},
    {Season::SUMMER, "Go to the beach"},
    {Season::AUTUMN, "Rake leaves"},
    {Season::WINTER, "Build a snowman"}
};


std::string recommendActivity(Season currentSeason) {
    auto it = seasonActivities.find(currentSeason);
    if (it != seasonActivities.end()) {
        return it->second;
    }

    return "Stay indoors and relax";
}

int main() {
    Season now = Season::AUTUMN;
    std::cout << "It's autumn! Let's: " << recommendActivity(now) << std::endl;

    Season later = Season::SUMMER;
    std::cout << "Soon it will be summer! Let's: " << recommendActivity(later) << std::endl;

    return 0;
}
//Q2
//it provides fixed set of named values
//Q3
//scoped enums are strongly typed. they prevent converting of the itnegers. names tell the developer what kind of things aer they doing
//Q4
//java enums full fledged classes while in c++ they are just integer constants not flexible like in the java
