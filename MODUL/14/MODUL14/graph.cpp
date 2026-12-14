#include <queue>
#include "graph.h"

void createGraph(Graph &G) {
    G.first = NULL;
}

// Menambahkan node baru di akhir list node
void insertNode(Graph &G, infoGraph X) {
    adrNode P = new ElmNode;
    P->info = X;
    P->visited = 0;
    P->firstEdge = NULL;
    P->next = NULL;

    if (G.first == NULL) {
        G.first = P;
    } else {
        adrNode Q = G.first;
        while (Q->next != NULL) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

// Menambahkan edge satu arah di akhir list edge
static void insertEdge(adrNode from, adrNode to) {
    adrEdge E = new ElmEdge;
    E->node = to;
    E->next = NULL;

    if (from->firstEdge == NULL) {
        from->firstEdge = E;
    } else {
        adrEdge Q = from->firstEdge;
        while (Q->next != NULL) {
            Q = Q->next;
        }
        Q->next = E;
    }
}

// Graph tidak berarah: edge dibuat dua arah
void connectNode(adrNode N1, adrNode N2) {
    if (N1 != NULL && N2 != NULL) {
        insertEdge(N1, N2);
        insertEdge(N2, N1);
    }
}

void printInfoGraph(Graph G) {
    for (adrNode P = G.first; P != NULL; P = P->next) {
        cout << P->info << " : ";
        for (adrEdge E = P->firstEdge; E != NULL; E = E->next) {
            cout << E->node->info << " ";
        }
        cout << endl;
    }
}

adrNode findNode(Graph G, infoGraph X) {
    adrNode P = G.first;
    while (P != NULL && P->info != X) {
        P = P->next;
    }
    return P;
}

static void resetVisited(Graph G) {
    for (adrNode P = G.first; P != NULL; P = P->next) {
        P->visited = 0;
    }
}

static void DFS(adrNode N) {
    N->visited = 1;
    cout << N->info << " ";
    for (adrEdge E = N->firstEdge; E != NULL; E = E->next) {
        if (E->node->visited == 0) {
            DFS(E->node);
        }
    }
}

void printDFS(Graph G, adrNode N) {
    if (N != NULL) {
        resetVisited(G);
        DFS(N);
        cout << endl;
    }
}

void printBFS(Graph G, adrNode N) {
    if (N == NULL) {
        return;
    }
    resetVisited(G);
    queue<adrNode> Q;
    N->visited = 1;
    Q.push(N);

    while (!Q.empty()) {
        adrNode P = Q.front();
        Q.pop();
        cout << P->info << " ";
        for (adrEdge E = P->firstEdge; E != NULL; E = E->next) {
            if (E->node->visited == 0) {
                E->node->visited = 1;
                Q.push(E->node);
            }
        }
    }
    cout << endl;
}