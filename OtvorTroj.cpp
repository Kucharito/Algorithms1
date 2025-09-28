#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <queue>
#include <stack>
#include "OtvorTroj.h"

using namespace std;

int countT(vector<pair<int, int>> &edges) 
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
        for (auto v: base.second) 
        {
            for (auto w: base.second) 
            {
                if (v != w) 
                { // na zaciatku je v = w
                    count++;
                }
            }
        }
    }

    return count / 2; // kazdy trojuholnik je pocitany dvakrat
}
