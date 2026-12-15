/*
 * Project I.G.I. (2000) - decompiled function 00425B80
 *
 * Name      : CarAI_GetPathPos
 * Module    : vehicle
 * Signature : uint32_t CarAI_GetPathPos(uint32_t out, uint32_t graph, int32_t * position, int32_t target, int32_t aiState)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarAI_GetPathPos(uint32_t out, uint32_t graph, int32_t * position, int32_t target, int32_t aiState)
{
  int32_t intValue1;
  uint32_t * step;
  uint32_t node;

  AIGraph_FindNearest(&position,graph,position);
  intValue1 = target;
  if (position != (int32_t *)0x0) {
    if (*position != target) {
      step = ((uint32_t *)igi_ptr((uintptr_t)(AIGraph_GetStep(graph,*position,target))));
      if (step == (uint32_t *)0x0) {
        Warning_Show(string_CarAI_Error_in_graph_d_No_lin_0053ba54,*((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x20)))),
                     *position,intValue1);
        return 0;
      }
      node = Graph_GetNode(graph,*step);
      Graph_GetNodePos(out,node);
      return 0;
    }
    Graph_GetNodePos(out,position);
  }
  return 0;
}
