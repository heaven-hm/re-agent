/*
 * Project I.G.I. (2000) - decompiled function 004F9460
 *
 * Name      : Graph_SetNodeSize
 * Module    : graph
 * Signature : void Graph_SetNodeSize(int16_t parameter1,uint32_t parameter2)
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

void Graph_SetNodeSize(int16_t parameter1,uint32_t parameter2)
{
  int16_t *shortPointer1;
  int32_t integerValue2;
  int32_t integerValue3;

  integerValue3 = -1;
  integerValue2 = 0;
  shortPointer1 = &globalData_00a77228;
  while( true ) {
    if ((integerValue3 == -1) && (*shortPointer1 == 0x181)) {
      integerValue3 = integerValue2;
    }
    if (*shortPointer1 == parameter1) break;
    shortPointer1 = shortPointer1 + 4;
    integerValue2 = integerValue2 + 1;
    if (0xa77247 < (int32_t)shortPointer1) {
      if (integerValue3 != -1) {
        (&globalData_00a77228)[integerValue3 * 4] = parameter1;
        (&globalData_00a7722c)[integerValue3 * 2] = parameter2;
        return;
      }
      Error_Show(string_NO_FREE_NODESIZE_ELEMENTS_0054e374);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  (&globalData_00a7722c)[integerValue2 * 2] = parameter2;
  return;
}
