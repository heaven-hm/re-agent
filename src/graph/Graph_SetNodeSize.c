/*
 * Project I.G.I. (2000) - decompiled function 004F9460
 *
 * Name      : Graph_SetNodeSize
 * Module    : graph
 * Signature : void Graph_SetNodeSize(uint16_t uint16Value, int intValue)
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

void Graph_SetNodeSize(uint16_t uint16Value, int intValue)
{
  rt_native_method_enter(0x004F9460u, "Graph_SetNodeSize", 2u, (uint64_t)(uint32_t)(uint16Value), (uint64_t)(uint32_t)(intValue));
  int32_t type = (int32_t)(uint16Value);
  uint32_t size = (uint32_t)(intValue);
  int16_t * shortPtr1;
  int32_t intValue2;
  int32_t intValue3;

  intValue3 = -1;
  intValue2 = 0;
  shortPtr1 = &globalData_00a77228;
  while( true ) {
    if ((intValue3 == -1) && (*shortPtr1 == 0x181)) {
      intValue3 = intValue2;
    }
    if (*shortPtr1 == type) break;
    shortPtr1 = shortPtr1 + 4;
    intValue2 = intValue2 + 1;
    if (0xa77247 < (int32_t)shortPtr1) {
      if (intValue3 != -1) {
        (&globalData_00a77228)[intValue3 * 4] = type;
        (&globalData_00a7722c)[intValue3 * 2] = size;
        return;
      }
      Error_Show(((const char *)igi_ptr((uintptr_t)((string_NO_FREE_NODESIZE_ELEMENTS_0054e374)))));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  (&globalData_00a7722c)[intValue2 * 2] = size;
  return;

}
