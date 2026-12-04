#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>
#include "Walk.h"

using namespace std;

double walk_mean(const vector<Walk> vec);
double walk_median(const vector<Walk> vec);

int main()
{
    static short walks, steps;
    static vector<Walk> rand_walks; //Your driver program should use a vector of Walk objects.

    cout << "*** Random Walks ***\n\nThis program generates a number of random walks.\n\n";
    cout << "Enter number of points for each walk: ";
    cin >> steps;
    cout << "\n" << "Enter number of random walks to generate: ";
    cin >> walks;
    rand_walks.resize(walks);
    cout << "\n";

    //Iteration part
    walks = 0; //reuse walks for iteration position value
    for (auto &it : rand_walks) {
        it = Walk();
        for (short step_iteration = 0; step_iteration < steps; step_iteration++) {
            it.walkAgain();
            cout << "Walk/Step " << (walks + 1) << "/" << (step_iteration + 1) << ": "; // part 1 "Walk/Step: walk_iteration/step_iteration: "
            cout << it; // part 2 "Point: x, y Distance: length"
        }
        cout << "\n";
        walks++;
    }

    //Sorted and Data part
    if (rand_walks.size() > 1) {
        sort(rand_walks.begin(), rand_walks.end(), [](const Walk& lhs, const Walk& rhs) {
            return lhs.get_distance() < rhs.get_distance();
            });
    }
    cout << "Walks Sorted: \n";
    for (auto &it : rand_walks) {
        cout << "    " << it;
    }
    cout << "\n";
    cout << "Average Distance: " << walk_mean(rand_walks) << "\n";
    cout << "Shortest Distance/Walk: " << rand_walks[0].get_distance() << "\n";
    cout << "Median Distance/Walk: " << walk_median(rand_walks) << "\n";
    cout << "Shortest Distance/Walk: " << rand_walks[rand_walks.size() - 1].get_distance() << "\n";

    return 0;
}

double walk_mean(const vector<Walk> vec) {
    double temp = 0.0;
    for (auto &it : vec) {
        temp += it.get_distance();
    }
    return temp / vec.size();
}

double walk_median(const vector<Walk> vec) {
    int pos = std::floor(static_cast<double>(vec.size() - 1) / 2);
    if (vec.size() > 1 && vec.size() % 2 == 0) {
        return (vec[pos].get_distance() + vec[pos + 1].get_distance()) / 2;
    }
    else {
        return vec[pos].get_distance();
    }
}
