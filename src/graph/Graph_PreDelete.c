/*
 * Project I.G.I. (2000) - decompiled function 004FADB0
 *
 * Name      : Graph_PreDelete
 * Module    : graph
 * Signature : uint32_t Graph_PreDelete(int32_t arg1)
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

uint32_t Graph_PreDelete(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t * ptrVal6;

  uPtr3 = (uint32_t *)*globalData_00a77248;
  uPtr2 = globalData_00a77248;
  do {
    uPtr1 = uPtr3;
    if (uPtr1 == (uint32_t *)0x0) {
label_004fadf0:
      iVal5 = 0;
      if (0 < *(int32_t *)(arg1 + 0x58)) {
        do {
          iVal4 = Graph_GetNode(arg1,iVal5);
          if (iVal4 != 0) {
            ptrVal6 = (int32_t *)(iVal4 + 0x13c);
            iVal4 = 0x40;
            do {
              if (*ptrVal6 != 0) {
                GraphLink_Free(*ptrVal6);
              }
              ptrVal6 = ptrVal6 + 1;
              iVal4 = iVal4 + -1;
            } while (iVal4 != 0);
          }
          iVal5 = iVal5 + 1;
        } while (iVal5 < *(int32_t *)(arg1 + 0x58));
      }
      return;
    }
    if (((int32_t *)uPtr2[2] != (int32_t *)0x0) && (*(int32_t *)uPtr2[2] == arg1)) {
      TaskRef_Remove(uPtr2[2]);
      List_Remove(uPtr2);
      Mem_Free(uPtr2);
      goto label_004fadf0;
    }
    uPtr3 = (uint32_t *)*uPtr1;
    uPtr2 = uPtr1;
  } while( true );
}
