/*
 * Project I.G.I. (2000) - decompiled function 004FAF50
 *
 * Name      : Graph_ReadNodeID
 * Module    : graph
 * Signature : void Graph_ReadNodeID(GraphStreamValue * graphStreamValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

/* Scratch node-ID record filled by GraphStream_ReadValue: 0x90 dwords at
 * US_GRAPH_NODE_ID_SCRATCH_BASE. */
#define US_GRAPH_NODE_ID_SCRATCH_BASE 0x00A77260u
#define US_GRAPH_NODE_ID_SCRATCH_WORDS 0x90u

typedef struct GuestGraphNodeIdScratch {
    uint32_t words[US_GRAPH_NODE_ID_SCRATCH_WORDS];
} GuestGraphNodeIdScratch;

_Static_assert(sizeof(GuestGraphNodeIdScratch) == US_GRAPH_NODE_ID_SCRATCH_WORDS * 4u,
               "node-ID scratch must cover 0x90 dwords");

void Graph_ReadNodeID(GraphStreamValue * graphStreamValue)
{
  rt_native_method_enter(0x004FAF50u, "Graph_ReadNodeID", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphStreamValue))))));
    GuestGraphNodeIdScratch *scratch =
        (GuestGraphNodeIdScratch *)igi_ptr(US_GRAPH_NODE_ID_SCRATCH_BASE);
    GraphStreamValue *value = (GraphStreamValue *)igi_ptr((uintptr_t)graphStreamValue);

    for (uint32_t i = 0; i < US_GRAPH_NODE_ID_SCRATCH_WORDS; i++) {
        scratch->words[i] = 0;
    }
    (((uint32_t *)igi_ptr((uintptr_t)(value))))[2] = 0; /* node ID output slot at +0x8 */
    GraphStream_ReadValue(((void *)igi_ptr((uintptr_t)(value))), ((void *)igi_ptr((uintptr_t)(scratch))), 0);
}
