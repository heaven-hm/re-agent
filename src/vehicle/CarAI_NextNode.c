/*
 * Project I.G.I. (2000) - decompiled function 00425C10
 *
 * Name      : CarAI_NextNode
 * Module    : vehicle
 * Signature : int32_t * CarAI_NextNode(int32_t *parameter1,uint32_t parameter2,int32_t parameter3,int32_t parameter4)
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

int32_t * CarAI_NextNode(int32_t *parameter1,uint32_t parameter2,int32_t parameter3,int32_t parameter4)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  int32_t *pointerValue4;

  unsignedValue1 = parameter2;
  AIGraph_FindNearest(&parameter1,parameter2,parameter1);
  integerValue2 = parameter3;
  if (parameter1 != (int32_t *)0x0) {
    if (*parameter1 != parameter3) {
      unsignedPointer3 = (uint32_t *)AIGraph_GetStep(unsignedValue1,*parameter1,parameter3);
      if (unsignedPointer3 != (uint32_t *)0x0) {
        pointerValue4 = (int32_t *)Graph_GetNode(unsignedValue1,*unsignedPointer3);
        return pointerValue4;
      }
      Warning_Show(string_CarAI_Error_in_graph_d_No_lin_0053ba54,*(uint32_t *)(parameter4 + 0x20),
                   *parameter1,integerValue2);
    }
  }
  return parameter1;
}
