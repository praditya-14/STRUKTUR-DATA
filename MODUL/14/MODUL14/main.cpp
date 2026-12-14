#include <iostream>
#include "graph.h"

using namespace std;

int main()
{
    Graph G;
    createGraph(G);

    for (char c = 'A'; c <= 'H'; c++) {
        insertNode(G, c);
    }

    // Hubungan antar node sesuai Gambar 14-14
    const char *edge[] = {"AB", "AC", "BD", "BE", "CF", "CG", "DH", "EH", "FH", "GH"};
    for (int i = 0; i < 10; i++) {
        connectNode(findNode(G, edge[i][0]), findNode(G, edge[i][1]));
    }

    cout << "Isi Graph:" << endl;
    printInfoGraph(G);

    cout << endl << "DFS : ";
    printDFS(G, findNode(G, 'A'));

    cout << "BFS : ";
    printBFS(G, findNode(G, 'A'));

    return 0;
}