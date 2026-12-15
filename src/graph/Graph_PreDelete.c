/*
 * Project I.G.I. (2000) - decompiled function 004FADB0
 *
 * Name      : Graph_PreDelete
 * Module    : graph
 * Signature : void Graph_PreDelete(int32_t parameter1)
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

void Graph_PreDelete(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;

  unsignedPointer3 = (uint32_t *)*globalData_00a77248;
  unsignedPointer2 = globalData_00a77248;
  do {
    unsignedPointer1 = unsignedPointer3;
    if (unsignedPointer1 == (uint32_t *)0x0) {
label_004fadf0:
      integerValue5 = 0;
      if (0 < *(int32_t *)(parameter1 + 0x58)) {
        do {
          integerValue4 = Graph_GetNode(parameter1,integerValue5);
          if (integerValue4 != 0) {
            pointerValue6 = (int32_t *)(integerValue4 + 0x13c);
            integerValue4 = 0x40;
            do {
              if (*pointerValue6 != 0) {
                GraphLink_Free(*pointerValue6);
              }
              pointerValue6 = pointerValue6 + 1;
              integerValue4 = integerValue4 + -1;
            } while (integerValue4 != 0);
          }
          integerValue5 = integerValue5 + 1;
        } while (integerValue5 < *(int32_t *)(parameter1 + 0x58));
      }
      return;
    }
    if (((int32_t *)unsignedPointer2[2] != (int32_t *)0x0) && (*(int32_t *)unsignedPointer2[2] == parameter1)) {
      Qtask_UpdateList(unsignedPointer2[2]);
      List_Remove(unsignedPointer2);
      Mem_Free(unsignedPointer2);
      goto label_004fadf0;
    }
    unsignedPointer3 = (uint32_t *)*unsignedPointer1;
    unsignedPointer2 = unsignedPointer1;
  } while( true );
}
