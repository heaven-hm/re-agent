/*
 * Project I.G.I. (2000) - decompiled function 00505920
 *
 * Name      : MenuItem_ForEach
 * Module    : menu
 * Signature : uint32_t MenuItem_ForEach(int32_t panel, CodePointer * callback, uint32_t context)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuItem_ForEach(int32_t panel, CodePointer * callback, uint32_t context)
{
  int32_t * ptrVal1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  uint32_t findEvent;
  uint32_t * uintPtr5;
  int32_t localVar_4;

  localVar_4 = 0;
  uintPtr5 = *(uint32_t **)(panel + 8);
  intValue3 = localVar_4;
  if (**(uint32_t **)(panel + 8) != 0) {
    while (localVar_4 = intValue3, uintPtr2 = uintPtr5, uintPtr2 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uintPtr2;
      if (ptrVal1 == (int32_t *)0x0) {
        uintPtr5 = (uint32_t *)0x0;
      }
      else {
        uintPtr5 = (uint32_t *)(-(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1);
      }
      findEvent = MenuItem_GetFindEvent();
      intValue3 = localVar_4;
      if ((&globalData_00a96ae0)[(findEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr2[7]] != 0) {
        findEvent = MenuItem_GetFindEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(findEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr2[7]])
                  (uintPtr2,&localVar_4);
        intValue3 = 0;
        if (localVar_4 != 0) {
          (*callback)(localVar_4,context);
          localVar_4 = 0;
          intValue3 = localVar_4;
        }
      }
    }
  }
  return 0;
}
