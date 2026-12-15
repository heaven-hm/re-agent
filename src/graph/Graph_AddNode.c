/*
 * Project I.G.I. (2000) - decompiled function 004F9510
 *
 * Name      : Graph_AddNode
 * Module    : graph
 * Signature : int32_t * Graph_AddNode(int32_t arg1, int32_t arg2, int32_t *arg3, int32_t arg4, double arg5, int32_t arg6, char *arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

int32_t * Graph_AddNode(int32_t arg1, int32_t arg2, int32_t *arg3, int32_t arg4, double arg5, int32_t arg6, char *arg7)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t * ptrVal6;
  int32_t * ptrVal7;
  char * cPtr8;
  int32_t * ptrVal9;

  if (999 < arg2) {
    return (int32_t *)0x0;
  }
  if (*(int32_t *)(arg1 + 0x58) <= arg2) {
    Graph_Grow(arg1,arg2);
  }
  iVal2 = Graph_GetNode(arg1,arg2);
  if (iVal2 != 0) {
    Error_Show(string_GRAPHNODE_ID_ALREADY_USED_0054e3ac);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal3 = Graph_GetNodeSize(arg1);
  iVal2 = *(int32_t *)(arg1 + 0x6c);
  *(float *)(iVal3 * arg2 + 0x28 + iVal2) = arg5 + arg5;
  ptrVal6 = (int32_t *)(iVal3 * arg2 + iVal2);
  ptrVal6[9] = (int32_t)arg5;
  ptrVal6[8] = arg4;
  uVal4 = 0xffffffff;
  *ptrVal6 = arg2;
  ptrVal6[0xb] = -1;
  do {
    cPtr8 = arg7;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr8 = arg7 + 1;
    cVal1 = *arg7;
    arg7 = cPtr8;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  ptrVal7 = (int32_t *)(cPtr8 + -uVal4);
  ptrVal9 = ptrVal6 + 0xd;
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *ptrVal9 = *ptrVal7;
    ptrVal7 = ptrVal7 + 1;
    ptrVal9 = ptrVal9 + 1;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(char *)ptrVal9 = (char)*ptrVal7;
    ptrVal7 = (int32_t *)((int32_t)ptrVal7 + 1);
    ptrVal9 = (int32_t *)((int32_t)ptrVal9 + 1);
  }
  ptrVal7 = ptrVal6 + 2;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *ptrVal7 = *arg3;
    arg3 = arg3 + 1;
    ptrVal7 = ptrVal7 + 1;
  }
  ptrVal6[0x4d] = arg1;
  iVal2 = Script_EvalExpr(ptrVal6 + 0xd);
  ptrVal6[0xc] = iVal2;
  ptrVal6[0x4e] = arg6;
  ptrVal7 = ptrVal6 + 0x4f;
  for (iVal2 = 0x40; iVal2 != 0; iVal2 = iVal2 + -1) {
    *ptrVal7 = 0;
    ptrVal7 = ptrVal7 + 1;
  }
  if ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)[(uint32_t)globalData_0054e36f * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)]) !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)[(uint32_t)globalData_0054e36f * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)]))
              (arg1,ptrVal6);
  }
  *(int32_t *)(arg1 + 0x5c) = *(int32_t *)(arg1 + 0x5c) + 1;
  return ptrVal6;
}
