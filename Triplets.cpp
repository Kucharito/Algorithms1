#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <queue>
#include <stack>
#include "Triplets.h"
using namespace std;

int countTriplets(vector<pair<int, int>> edges)
{
    // zoznam susedov pre kazdy vrchol (hesovacia tabulka {key:id vrcholu, value:zoznam susedov})
    unordered_map<int, unordered_set<int>> adjList;
    for (auto &e: edges) 
    {
        adjList[e.first].insert(e.second);
        adjList[e.second].insert(e.first);
    }

    int count = 0;
    for (auto base: adjList) 
    {
        if (base.second.size() < 2) 
        { // preskocime vrcholy s menej ako 2 susedmi
            continue;
        }
        for (auto e: base.second) 
        {
            for (auto f: base.second) 
            {
                // porovna ci susedia e a f su susedmi
                if (e != f && adjList[e].count(f) && adjList[f].count(base.first)) 
                {
                    count++;
                }
            }
        }
    }
    return count / 6; // kazdy trojuholnik je pocitany 6 krat
}