#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <queue>
#include <stack>
#include "LoadGraph.h"

using namespace std;


vector<pair<int, int>> loadGraphFromFile(string filename)
{
    vector<pair<int, int>> edges;
    ifstream file(filename);
    if(file.is_open())
    {
        int a, b;
        while (file >> a >> b) 
        {
            edges.push_back(make_pair(a, b));
        }
        file.close();
    }
    else
    {
        cout<<"File could not be opened\n";
        exit (-1);
    }
    return edges;
}