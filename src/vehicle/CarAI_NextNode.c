/*
 * Project I.G.I. (2000) - decompiled function 00425C10
 *
 * Name      : CarAI_NextNode
 * Module    : vehicle
 * Signature : int * CarAI_NextNode(Vec3d * pos, void * dataPtr, int intValue, CarAI * carAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

int * CarAI_NextNode(Vec3d * pos, void * dataPtr, int intValue, CarAI * carAI)
{
  int32_t * position = (int32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t graph = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t target = (int32_t)(intValue);
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(carAI));
  uint32_t uintValue1;
  int32_t intValue2;
  uint32_t * step;
  int32_t * ptrVal4;

  uintValue1 = graph;
  AIGraph_FindNearest(&position,graph,position);
  intValue2 = target;
  if (position != (int32_t *)0x0) {
    if (*position != target) {
      step = ((uint32_t *)igi_ptr((uintptr_t)(AIGraph_GetStep((AIGraph *)(uintptr_t)(uintValue1), (int)(*position), (int)(target)))));
      if (step != (uint32_t *)0x0) {
        ptrVal4 = ((int32_t *)igi_ptr((uintptr_t)(Graph_GetNode((Graph *)(uintptr_t)(uintValue1), (int)(*step)))));
        return (int *)(ptrVal4);
      }
      Warning_Show((const char *)(uintptr_t)(string_CarAI_Error_in_graph_d_No_lin_0053ba54), *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x20)))), *position, intValue2);
    }
  }
  return (int *)(position);

}
