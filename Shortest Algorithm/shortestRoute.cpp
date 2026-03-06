#include <iostream>
#include <cstdlib>
#include "enonce.hh"
#include "shortestAlgorithm.hh"

int main(void){
    Enonce* enonce = new Enonce("routes_test.txt");
    std::cout << enonce << std::endl;
    std::string cityEnd = std::to_string(enonce->nbCities) ;
    PathTree tree = shortestRoute(enonce->cites[0],cityEnd,enonce->maxDistance);

    std::cout << "Solution: " << std::endl;
    std::cout << tree.shortPaths.size() << std::endl;
    return 0;
}