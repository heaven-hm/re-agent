/*
 * Project I.G.I. (2000) - decompiled function 004FB030
 *
 * Name      : Graph_ReadNodeCriteria
 * Module    : graph
 * Signature : void Graph_ReadNodeCriteria(GraphStreamValue * graphStreamValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

/* US guest globals this handler reads or fills. */
#define US_GRAPH_NODE_ID       0x00A77260u
#define US_GRAPH_NODE_POSITION 0x00A77268u
#define US_GRAPH_NODE_GAMMA    0x00A77280u
#define US_GRAPH_NODE_RADIUS   0x00A77284u
#define US_GRAPH_NODE_CRITERIA 0x00A77294u
#define US_GRAPH_NODE_MATERIAL 0x00A77398u
/* GraphStreamValue guest layout (graphnode/graphnodetypes.h:11). */
typedef struct GuestGraphStreamValue {
    uint32_t stream;    /* 0x00 */
    uint32_t graph;     /* 0x04 */
    uint32_t node;      /* 0x08 */
    uint32_t link;      /* 0x0C */
    int32_t type;       /* 0x10 */
} GuestGraphStreamValue;

_Static_assert(sizeof(GuestGraphStreamValue) == 0x14, "GuestGraphStreamValue");
_Static_assert(offsetof(GuestGraphStreamValue, graph) == 0x04, "GuestGraphStreamValue.graph");
_Static_assert(offsetof(GuestGraphStreamValue, node) == 0x08, "GuestGraphStreamValue.node");


void Graph_ReadNodeCriteria(GraphStreamValue * graphStreamValue)
{
  GuestGraphStreamValue *value = (GuestGraphStreamValue *)igi_ptr((uintptr_t)(graphStreamValue));
  uint32_t node;

  GraphStream_ReadValue((GraphStreamValue *)igi_ptr((uintptr_t)(value)), (void *)igi_ptr((uintptr_t)(US_GRAPH_NODE_CRITERIA)), (int)(0x100));
  node = (uint32_t)Graph_AddNode(value->graph,
                                *(uint32_t *)igi_ptr((uintptr_t)(US_GRAPH_NODE_ID)),
                                (uint32_t *)igi_ptr((uintptr_t)(US_GRAPH_NODE_POSITION)),
                                *(uint32_t *)igi_ptr((uintptr_t)(US_GRAPH_NODE_GAMMA)),
                                *(uint32_t *)igi_ptr((uintptr_t)(US_GRAPH_NODE_RADIUS)),
                                *(uint32_t *)igi_ptr((uintptr_t)(US_GRAPH_NODE_MATERIAL)),
                                (uint32_t *)igi_ptr((uintptr_t)(US_GRAPH_NODE_CRITERIA)),
                                0);
  value->node = node;
  return;

}
