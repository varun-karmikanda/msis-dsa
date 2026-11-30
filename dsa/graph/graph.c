#include <stdint.h>
#include <stddef.h>
#include "graph.h"

uint32_t visited[MAX] = {0};

static Node *_get_node_(uint32_t vertex){
    Node *node = (Node*) malloc (sizeof(Node));

    node->node_id = vertex;
    node->next = NULL;

    return node;
}

Graph *graph_new(uint32_t size){
    Graph *graph = (Graph*) malloc (sizeof(graph));

    graph->max_nodes = size < MAX && size > 0 ? size : MAX;
    graph->neighbours = (Node**) malloc (graph->max_nodes * sizeof(Node*));

    for(int32_t i = 0; i < graph->max_nodes; i++){
        graph->neighbours[i] = NULL;
    }

    return graph;
}

static uint32_t *_get_neighbour_(uint32_t vertex){
    uint32_t neighbour_id;

    printf("\nEnter the neighbour to the vertex %d (Enter %d to stop): ", vertex, END_ENIGHBOURS);
    scanf("%d", &neighbour_id);

    return neighbour_id;
}

Graph *graph_adjecency_list(Graph *graph){
    Node *vertex, *last_vertex;

    for(int32_t i = 0; i < graph->max_nodes; i++){
        graph->neighbours[i] = _get_node_(i);
        uint32_t neighbour_id = _get_neighbour_(i);

        while(neighbour_id != END_ENIGHBOURS){
            vertex = _get_node_(neighbour_id);

            if(graph->neighbours[i]->next == NULL)
                graph->neighbours[i]->next = vertex;
            else
                last_vertex->next = vertex;
            last_vertex = vertex;
            neighbour_id = _get_neighbour_(i);
        }
    }
    return graph;
}

static void _dfs_(Graph *graph, uint32_t v){
    Node *vertex;
    visited[v] = TRUE;
    printf("%d ", v);
    for(vertex = graph->neighbours[v]; vertex != NULL; vertex = vertex->next){
        if(!visited[vertex->node_id])
            _dfs_(graph, vertex->node_id);
    }
}

Graph *graph_dfs(const Graph *graph, uint32_t v){
    printf("\nDFS: ");
    for(int32_t i = 0; i < graph->max_nodes; i++){
        visited[i] = FALSE;
    }
    _dfs_(graph, v);
    return graph;
}

Graph *graph_bfs(const Graph *graph, uint32_t v){
    uint32_t queue[MAX];
    int32_t front = 0, rear = -1;

    Node *vertex;

    for(int32_t i = 0; i < graph->max_nodes; i++){
        visited[i] = FALSE;
    }

    queue[++rear] = v;
    visited[v] = TRUE;

    printf("\nBFS: ");

    while(front <= rear){
        uint32_t current = queue[front++];
        printf("%d ", current);

        for(vertex = graph->neighbours[current]; vertex != NULL; vertex = vertex->next){
            if(!visited[vertex->node_id]){
                visited[vertex->node_id] = TRUE;
                queue[++rear] = vertex->node_id;
            }
        }
    }

    return graph;
}

void graph_display(Graph *graph){
    printf("GRAPH {");

    for(int32_t i = 0; i < graph->max_nodes; i++){
        printf("\n\t[%d]: ", i);
        Node *head = graph->neighbours[i];
        if(head){
            for(Node *current = head->next; current != NULL; current = current->next){
                printf("%d ->", current->node_id);
            }
        }
        printf(" NULL");
    }

    printf("\n}");
}
