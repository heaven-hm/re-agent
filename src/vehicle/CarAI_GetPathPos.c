/*
 * Project I.G.I. (2000) - decompiled function 00425B80
 *
 * Name      : CarAI_GetPathPos
 * Module    : vehicle
 * Signature : void CarAI_GetPathPos(Vec3d * vec3D, void * dataPtr, Vec3d * pos, int intValue, CarAI * carAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarAI_GetPathPos(Vec3d * vec3D, void * dataPtr, Vec3d * pos, int intValue, CarAI * carAI)
{
  uint32_t out = (uint32_t)igi_guest_addr((const void *)(vec3D));
  uint32_t graph = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * position = (int32_t *)igi_ptr((uintptr_t)(pos));
  int32_t target = (int32_t)(intValue);
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(carAI));
  int32_t intValue1;
  uint32_t * step;
  uint32_t node;

  AIGraph_FindNearest(&position,graph,position);
  intValue1 = target;
  if (position != (int32_t *)0x0) {
    if (*position != target) {
      step = ((uint32_t *)igi_ptr((uintptr_t)(AIGraph_GetStep((AIGraph *)(uintptr_t)(graph), (int)(*position), (int)(target)))));
      if (step == (uint32_t *)0x0) {
        Warning_Show((const char *)(uintptr_t)(string_CarAI_Error_in_graph_d_No_lin_0053ba54), *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x20)))), *position, intValue1);
        return;
      }
      node = Graph_GetNode((Graph *)(uintptr_t)(graph), (int)(*step));
      Graph_GetNodePos((Vec3d *)(uintptr_t)(out), (GraphNode *)(uintptr_t)(node));
      return;
    }
    Graph_GetNodePos((Vec3d *)(uintptr_t)(out), (GraphNode *)(uintptr_t)(position));
  }
  return;

}
