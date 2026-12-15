/*
 * Project I.G.I. (2000) - decompiled function 004F9510
 *
 * Name      : Graph_AddNode
 * Module    : graph
 * Signature : int32_t * Graph_AddNode (int32_t parameter1,int32_t parameter2,int32_t *parameter3,int32_t parameter4,float parameter5,int32_t parameter6, char *parameter7)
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

int32_t * Graph_AddNode (int32_t parameter1,int32_t parameter2,int32_t *parameter3,int32_t parameter4,float parameter5,int32_t parameter6, char *parameter7)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t *pointerValue6;
  int32_t *pointerValue7;
  char *codePointer8;
  int32_t *pointerValue9;

  if (999 < parameter2) {
    return (int32_t *)0x0;
  }
  if (*(int32_t *)(parameter1 + 0x58) <= parameter2) {
    Graph_Grow(parameter1,parameter2);
  }
  integerValue2 = Graph_GetNode(parameter1,parameter2);
  if (integerValue2 != 0) {
    Error_Show(string_GRAPHNODE_ID_ALREADY_USED_0054e3ac);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue3 = Script_UndefinedGraphnodeda(parameter1);
  integerValue2 = *(int32_t *)(parameter1 + 0x6c);
  *(float *)(integerValue3 * parameter2 + 0x28 + integerValue2) = parameter5 + parameter5;
  pointerValue6 = (int32_t *)(integerValue3 * parameter2 + integerValue2);
  pointerValue6[9] = (int32_t)parameter5;
  pointerValue6[8] = parameter4;
  unsignedValue4 = 0xffffffff;
  *pointerValue6 = parameter2;
  pointerValue6[0xb] = -1;
  do {
    codePointer8 = parameter7;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer8 = parameter7 + 1;
    characterValue1 = *parameter7;
    parameter7 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  pointerValue7 = (int32_t *)(codePointer8 + -unsignedValue4);
  pointerValue9 = pointerValue6 + 0xd;
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *pointerValue9 = *pointerValue7;
    pointerValue7 = pointerValue7 + 1;
    pointerValue9 = pointerValue9 + 1;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(char *)pointerValue9 = (char)*pointerValue7;
    pointerValue7 = (int32_t *)((int32_t)pointerValue7 + 1);
    pointerValue9 = (int32_t *)((int32_t)pointerValue9 + 1);
  }
  pointerValue7 = pointerValue6 + 2;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *pointerValue7 = *parameter3;
    parameter3 = parameter3 + 1;
    pointerValue7 = pointerValue7 + 1;
  }
  pointerValue6[0x4d] = parameter1;
  integerValue2 = Script_EvalExpr(pointerValue6 + 0xd);
  pointerValue6[0xc] = integerValue2;
  pointerValue6[0x4e] = parameter6;
  pointerValue7 = pointerValue6 + 0x4f;
  for (integerValue2 = 0x40; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *pointerValue7 = 0;
    pointerValue7 = pointerValue7 + 1;
  }
  if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054e36f * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054e36f * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
              (parameter1,pointerValue6);
  }
  *(int32_t *)(parameter1 + 0x5c) = *(int32_t *)(parameter1 + 0x5c) + 1;
  return pointerValue6;
}
