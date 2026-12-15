/*
 * Project I.G.I. (2000) - decompiled function 00425B80
 *
 * Name      : CarAI_GetPathPos
 * Module    : vehicle
 * Signature : uint32_t CarAI_GetPathPos(uint32_t arg1, uint32_t arg2, int32_t *arg3, int32_t arg4, int32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarAI_GetPathPos(uint32_t arg1, uint32_t arg2, int32_t *arg3, int32_t arg4, int32_t arg5)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t uVal3;

  AIGraph_FindNearest(&arg3,arg2,arg3);
  iVal1 = arg4;
  if (arg3 != (int32_t *)0x0) {
    if (*arg3 != arg4) {
      uPtr2 = (uint32_t *)AIGraph_GetStep(arg2,*arg3,arg4);
      if (uPtr2 == (uint32_t *)0x0) {
        Warning_Show(string_CarAI_Error_in_graph_d_No_lin_0053ba54,*(uint32_t *)(arg5 + 0x20),
                     *arg3,iVal1);
        return;
      }
      uVal3 = Graph_GetNode(arg2,*uPtr2);
      Graph_GetNodePos(arg1,uVal3);
      return;
    }
    Graph_GetNodePos(arg1,arg3);
  }
  return;
}
