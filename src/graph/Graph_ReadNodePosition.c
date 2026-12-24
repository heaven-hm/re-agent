/*
 * Project I.G.I. (2000) - decompiled function 004FAF80
 *
 * Name      : Graph_ReadNodePosition
 * Module    : graph
 * Signature : void Graph_ReadNodePosition(GraphStreamValue * graphStreamValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

/* US guest globals this handler reads or fills. */
#define US_GRAPH_NODE_POSITION 0x00A77268u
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
_Static_assert(offsetof(GuestGraphStreamValue, link) == 0x0C, "GuestGraphStreamValue.link");


void Graph_ReadNodePosition(GraphStreamValue * graphStreamValue)
{
  rt_native_method_enter(0x004FAF80u, "Graph_ReadNodePosition", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphStreamValue))))));
  GuestGraphStreamValue *value = (GuestGraphStreamValue *)igi_ptr((uintptr_t)(graphStreamValue));

  GraphStream_ReadValue((GraphStreamValue *)igi_ptr((uintptr_t)(value)), (void *)igi_ptr((uintptr_t)(US_GRAPH_NODE_POSITION)), (int)(0));
  return;

}
