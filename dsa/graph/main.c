#include <stdio.h>
#include <stdlib.h>
#include "graph.h"

void test_graph(){
    Graph *graph = graph_new(5);

    graph_display(graph);
    graph_adjecency_list(graph);
    graph_display(graph);

    graph_dfs(graph, 0);
    graph_bfs(graph, 0);
}

int main()
{
    test_graph();
    return 0;
}
