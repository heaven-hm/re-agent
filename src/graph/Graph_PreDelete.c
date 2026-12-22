/*
 * Project I.G.I. (2000) - decompiled function 004FADB0
 *
 * Name      : Graph_PreDelete
 * Module    : graph
 * Signature : void Graph_PreDelete(Graph * graph)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_PreDelete(Graph * graph)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(graph));
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  int32_t node;
  int32_t intValue5;
  int32_t * ptrVal6;

  uintPtr3 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00a77248));
  uintPtr2 = globalData_00a77248;
  do {
    uintPtr1 = uintPtr3;
    if (uintPtr1 == (uint32_t *)0x0) {
label_004fadf0:
      intValue5 = 0;
      if (0 < *((int32_t *)igi_ptr((uintptr_t)((group + 0x58))))) {
        do {
          node = Graph_GetNode((Graph *)(uintptr_t)(group), (int)(intValue5));
          if (node != 0) {
            ptrVal6 = ((int32_t *)igi_ptr((uintptr_t)((node + 0x13c))));
            node = 0x40;
            do {
              if (*ptrVal6 != 0) {
                GraphLink_Free((GraphLink *)(uintptr_t)(*ptrVal6));
              }
              ptrVal6 = ptrVal6 + 1;
              node = node + -1;
            } while (node != 0);
          }
          intValue5 = intValue5 + 1;
        } while (intValue5 < *((int32_t *)igi_ptr((uintptr_t)((group + 0x58)))));
      }
      return;
    }
    if ((((int32_t *)igi_ptr((uintptr_t)(uintPtr2[2]))) != (int32_t *)0x0) && (*((int32_t *)igi_ptr((uintptr_t)(uintPtr2[2]))) == group)) {
      TaskRef_Remove((Task **)(uintptr_t)(uintPtr2[2]));
      List_Remove((Node *)(uintptr_t)(uintPtr2));
      Mem_Free((void *)(uintptr_t)(uintPtr2));
      goto label_004fadf0;
    }
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr1)));
    uintPtr2 = uintPtr1;
  } while( true );

}
