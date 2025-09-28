#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <queue>
#include <stack>
#include "LargestComponent.h"

using namespace std;

vector<pair<int,int>> largestComponent(vector<pair<int,int>>& edges) 
{
    unordered_map<int, unordered_set<int>> adjList;
    for (auto &e: edges) 
    {
        adjList[e.first].insert(e.second);
        adjList[e.second].insert(e.first);
    }//matica susednosti

    vector<pair<int,int>> largest_comp;
    unordered_map<int, bool> visited;
    stack<int> s;
    vector<pair<int,int>> temp_comp;

    for (auto base: adjList) 
    {
        if (visited[base.first]) 
        {
            continue;
        }
        s.push(base.first);
        while (!s.empty()) 
        {
            int v = s.top();
            s.pop();
            if (!visited[v]) 
            {
                visited[v] = true;
                for (auto w: adjList[v]) 
                {
                    if (!visited[w]) 
                    {
                        s.push(w);
                        temp_comp.emplace_back(v, w);// rovnake ako push_back , skoro, automaticky vytovri strukturu 
                    }
                }
            }
        }
        if (temp_comp.size() > largest_comp.size()) 
        {
            largest_comp = temp_comp;
        }
        temp_comp.clear();
    }
    return largest_comp;
}