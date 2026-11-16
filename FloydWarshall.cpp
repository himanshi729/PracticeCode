
#include <iostream>
#include <iomanip>
using namespace std;

const int INF = 99999;

void displayDistance(int distance[10][10], int vertices) {

    cout << "\n      ";

    for (int i = 0; i < vertices; i++) {
        cout << "V" << i + 1 << "     ";
    }

    cout << "\n";

    for (int i = 0; i < vertices; i++) {
        cout << "V" << i + 1 << "    ";

        for (int j = 0; j < vertices; j++) {

            if (distance[i][j] == INF) {
                cout << setw(6) << "INF";
            }
            else {
                cout << setw(6) << distance[i][j];
            }
        }

        cout << "\n";
    }
}

void findShortestPaths(int distance[10][10], int vertices) {

    cout << "\nInitial Distance Table:";
    displayDistance(distance, vertices);

    for (int via = 0; via < vertices; via++) {

        cout << "\n----------------------------------";
        cout << "\nSTEP " << via + 1;
        cout << "\nUsing V" << via + 1 << " as an intermediate vertex";
        cout << "\n----------------------------------\n";

        for (int source = 0; source < vertices; source++) {

            for (int destination = 0; destination < vertices; destination++) {

                if (distance[source][via] != INF &&
                    distance[via][destination] != INF) {

                    int newDistance =
                        distance[source][via] +
                        distance[via][destination];

                    if (newDistance < distance[source][destination]) {

                        cout << "Updating V" << source + 1
                             << " -> V" << destination + 1
                             << " : " << distance[source][destination]
                             << " to " << newDistance << "\n";

                        distance[source][destination] = newDistance;
                    }
                }
            }
        }

        cout << "\nDistance Table after STEP " << via + 1 << ":";
        displayDistance(distance, vertices);
    }

    cout << "\n========== FINAL SHORTEST DISTANCES ==========\n";
    displayDistance(distance, vertices);
}

int main() {

    int vertices;
    int distance[10][10];

    cout << "Enter total number of vertices: ";
    cin >> vertices;

    if (vertices < 1 || vertices > 10) {
        cout << "Invalid number of vertices!";
        return 0;
    }

    cout << "\nEnter the adjacency matrix:\n";
    cout << "Use 99999 if there is no direct connection.\n";

    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            cin >> distance[i][j];
        }
    }

    findShortestPaths(distance, vertices);

    return 0;
}
