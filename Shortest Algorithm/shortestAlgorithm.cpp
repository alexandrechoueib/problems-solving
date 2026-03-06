#include <cstring>
#include "shortestAlgorithm.hh"


void deepDisplay(const ShortPath & shortPath){
    if( shortPath.next.size() == 0 ) return;
}

void displayPathTree(const PathTree &pathTree) {
    for(auto const& path : pathTree.shortPaths) {
        std::cout << "from : " << path.first._name ;
        ShortPath shotPath = path.second;
        for(auto const& it : shotPath.cityVisited){

        }
    }
}

bool isPartOfPath(std::vector<std::string> path, std::string cityName){
    for(std::string s : path){
        if(s == cityName){
            return true;
        }
    } 
    return false;
}

City* retrieveDistanteCity(Itinerary* itinerary, std::string cityName){
    return itinerary->_cityDepart->_name == cityName ? itinerary->_cityEnd : itinerary->_cityDepart;
}

void deepSearch(std::pair<City,ShortPath> *pair,std::string cityEnd,int maxDistance){    
    if( pair->first._name == cityEnd){
        pair->second.cityVisited.insert(cityEnd);
        return;
    }

    for(Itinerary* Itinerary : pair->first._itineraries){

    }
}

void initiateTreeWithFirstConnectedCities(City *city,PathTree & tree){
    for( Itinerary *itinerary : city->_itineraries){
        ShortPath s;
        std::cout << itinerary->_cityEnd->_name <<std::endl;
        s.distance = itinerary->_distance;
        s.profil = itinerary->_profil;
        s.cityVisited.insert(itinerary->_cityDepart->_name);
        s.cityVisited.insert(itinerary->_cityEnd->_name);
        tree.shortPaths.insert({ *(itinerary->_cityEnd),s} );
    }
}

PathTree shortestRoute(City *departureCity,std::string cityEnd,int maxDistance) {
    PathTree tree;
    initiateTreeWithFirstConnectedCities(departureCity,tree);
    // for(std::pair<City,ShortPath> pair : tree.shortPaths){
    //     deepSearch(&pair,cityEnd,maxDistance);
    // }
   
    return tree;
}