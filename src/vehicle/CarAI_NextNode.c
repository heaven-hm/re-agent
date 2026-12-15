/*
 * Project I.G.I. (2000) - decompiled function 00425C10
 *
 * Name      : CarAI_NextNode
 * Module    : vehicle
 * Signature : int32_t * CarAI_NextNode(int32_t *arg1, uint32_t arg2, int32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

int32_t * CarAI_NextNode(int32_t *arg1, uint32_t arg2, int32_t arg3, int32_t arg4)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  int32_t * ptrVal4;

  uVal1 = arg2;
  AIGraph_FindNearest(&arg1,arg2,arg1);
  iVal2 = arg3;
  if (arg1 != (int32_t *)0x0) {
    if (*arg1 != arg3) {
      uPtr3 = (uint32_t *)AIGraph_GetStep(uVal1,*arg1,arg3);
      if (uPtr3 != (uint32_t *)0x0) {
        ptrVal4 = (int32_t *)Graph_GetNode(uVal1,*uPtr3);
        return ptrVal4;
      }
      Warning_Show(string_CarAI_Error_in_graph_d_No_lin_0053ba54,*(uint32_t *)(arg4 + 0x20),
                   *arg1,iVal2);
    }
  }
  return arg1;
}
