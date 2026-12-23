/*
 * Project I.G.I. (2000) - decompiled function 00452D20
 *
 * Name      : NodeGrid_Place
 * Module    : nodegrid
 * Signature : NodeGrid * NodeGrid_Place(int * intPtr, int * intPtr2, double * doublePtr, Graph * graph2, int intValue, const double * pos)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

NodeGrid * NodeGrid_Place(int * intPtr, int * intPtr2, double * doublePtr, Graph * graph2, int intValue, const double * pos)
{
  uint32_t * outX = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t * outY = (uint32_t *)igi_ptr((uintptr_t)(intPtr2));
  double * outPos = (double *)igi_ptr((uintptr_t)(doublePtr));
  int32_t graph = (int32_t)igi_guest_addr((const void *)(graph2));
  int32_t nodeId = (int32_t)(intValue);
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  double doubleValue1;
  int32_t intValue2;
  double doubleValue3;
  int32_t * ptrVal4;
  int32_t node;
  int32_t * ptrVal6;
  double * doublePtr7;
  double * doublePtr8;
  int32_t localVar_78;
  double localVar_70;
  double localVar_68;
  double localVar_60;
  double localVar_58;
  double localVar_50;
  double localVar_48;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;

  node = Graph_GetNode((Graph *)(uintptr_t)(graph), (int)(nodeId));
  ptrVal6 = (int32_t *)NodeGrid_Find((int)(*(uint32_t *)(graph + 0x50)), (int)(nodeId));
  ptrVal4 = globalData_0058a9e8;
  if (ptrVal6 == (int32_t *)0x0) {
    if ((*(uint32_t *)igi_ptr((uintptr_t)globalData_0058a9e8)) != 0) {
      List_Remove((Node *)(uintptr_t)(globalData_0058a9e8));
      ptrVal4[1] = 0;
      *ptrVal4 = 0;
      List_AddTail((List *)(uintptr_t)(&globalData_0057d768), (Node *)(uintptr_t)(ptrVal4));
      intValue2 = *(int32_t *)(graph + 0x50);
      ptrVal4[3] = nodeId;
      ptrVal4[2] = intValue2;
      ptrVal4[4] = 0;
      localVar_78 = (int32_t)(int64_t)ROUND(*(float *)(node + 0x28) * 0.5);
      ptrVal4[5] = localVar_78;
      localVar_78 = (int32_t)(int64_t)ROUND(*(float *)(node + 0x28) * 0.5);
      ptrVal4[6] = localVar_78;
      ptrVal6 = ptrVal4;
      if (ptrVal4 != (int32_t *)0x0) goto label_00452dc3;
    }
    return (NodeGrid *)((int32_t *)0x0);
  }
label_00452dc3:
  ptrVal6[4] = ptrVal6[4] + 1;
  Graph_GetNodePos((Vec3d *)(uintptr_t)(&localVar_58), (GraphNode *)(uintptr_t)(node));
  localVar_70 = *position - localVar_58;
  localVar_68 = position[1] - localVar_50;
  localVar_60 = position[2] - localVar_48;
  Graph_GetNodeMatrix(&localVar_28,node,1);
  doubleValue1 = (double)(localVar_28 * (float)localVar_70 +
                  localVar_1c * (float)localVar_68 + localVar_10 * (float)localVar_60);
  localVar_40 = doubleValue1;
  localVar_38 = (double)(localVar_24 * (float)localVar_70 +
                     localVar_18 * (float)localVar_68 + localVar_c * (float)localVar_60);
  localVar_30 = (double)(localVar_20 * (float)localVar_70 +
                     localVar_14 * (float)localVar_68 + localVar_8 * (float)localVar_60);
  doublePtr7 = &localVar_40;
  doublePtr8 = &localVar_70;
  for (node = 6; node != 0; node = node + -1) {
    *(uint32_t *)doublePtr8 = *(uint32_t *)doublePtr7;
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
    doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
  }
  localVar_60 = localVar_60 * 0.0001220703125;
  localVar_70 = (double)ptrVal6[5] * 0.5 + doubleValue1 * 0.0001220703125;
  localVar_68 = (double)ptrVal6[6] * 0.5 + localVar_68 * 0.0001220703125;
  if (0.0 <= localVar_70) {
    if ((double)ptrVal6[5] < localVar_70) {
      localVar_70 = (double)ptrVal6[5];
    }
  }
  else {
    localVar_70 = 0.0;
  }
  if (0.0 <= localVar_68) {
    if ((double)ptrVal6[6] < localVar_68) {
      localVar_68 = (double)ptrVal6[6];
    }
  }
  else {
    localVar_68 = 0.0;
  }
  localVar_78 = (int32_t)(int64_t)ROUND(localVar_68);
  node = localVar_78;
  localVar_78 = (int32_t)(int64_t)ROUND(localVar_70);
  NodeGrid_Stamp((NodeGrid *)(uintptr_t)(ptrVal6), (int)(localVar_78), (int)(node), (char)(1));
  if (outX != (uint32_t *)0x0) {
    *outX = localVar_78;
  }
  if (outY != (uint32_t *)0x0) {
    *outY = node;
  }
  if (outPos != (double *)0x0) {
    doubleValue1 = (localVar_70 - (double)ptrVal6[5] * 0.5) * 8192.0;
    doubleValue3 = (localVar_68 - (double)ptrVal6[6] * 0.5) * 8192.0;
    *outPos = (double)localVar_28 * doubleValue1 + (double)localVar_24 * doubleValue3 + (double)localVar_20 * localVar_60 +
               localVar_58;
    outPos[1] = (double)localVar_1c * doubleValue1 + (double)localVar_18 * doubleValue3 + (double)localVar_14 * localVar_60 +
                 localVar_50;
    outPos[2] = (double)localVar_10 * doubleValue1 + (double)localVar_c * doubleValue3 + (double)localVar_8 * localVar_60 +
                 localVar_48;
  }
  return (NodeGrid *)(ptrVal6);

}
