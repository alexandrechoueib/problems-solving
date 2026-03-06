#ifndef SHORTESTALGORITHM_HH
#define SHORTESTALGORITHM_HH
#include "city.hh"
#include <set>
#include <map>
#include <vector>


struct ShortPath {
    City * here;
    int profil = 0 ;
    int distance = 0;
    std::set<std::string> cityVisited;
};

struct PathTree {
    std::map<City,ShortPath> shortPaths;
};

void initiateTreeWithFirstConnectedCities(City *city,const PathTree & tree);
void displayPathTree(const PathTree &pathTree);
void deepSearch(std::pair<City,ShortPath> *pair,std::string cityEnd,int maxDistance);
PathTree shortestRoute(City *departureCity,std::string cityEnd,int maxDistance);

#endif 
