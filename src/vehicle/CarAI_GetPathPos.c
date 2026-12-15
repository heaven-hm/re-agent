/*
 * Project I.G.I. (2000) - decompiled function 00425B80
 *
 * Name      : CarAI_GetPathPos
 * Module    : vehicle
 * Signature : void CarAI_GetPathPos (uint32_t parameter1,uint32_t parameter2,int32_t *parameter3,int32_t parameter4,int32_t parameter5)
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

void CarAI_GetPathPos (uint32_t parameter1,uint32_t parameter2,int32_t *parameter3,int32_t parameter4,int32_t parameter5)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;

  AIGraph_FindNearest(&parameter3,parameter2,parameter3);
  integerValue1 = parameter4;
  if (parameter3 != (int32_t *)0x0) {
    if (*parameter3 != parameter4) {
      unsignedPointer2 = (uint32_t *)AIGraph_GetStep(parameter2,*parameter3,parameter4);
      if (unsignedPointer2 == (uint32_t *)0x0) {
        Warning_Show(string_CarAI_Error_in_graph_d_No_lin_0053ba54,*(uint32_t *)(parameter5 + 0x20),
                     *parameter3,integerValue1);
        return;
      }
      unsignedValue3 = Graph_GetNode(parameter2,*unsignedPointer2);
      Graph_GetNodePos(parameter1,unsignedValue3);
      return;
    }
    Graph_GetNodePos(parameter1,parameter3);
  }
  return;
}
