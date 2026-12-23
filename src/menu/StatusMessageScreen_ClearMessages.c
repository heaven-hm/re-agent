/*
 * Project I.G.I. (2000) - decompiled function 00485AD0
 *
 * Name      : StatusMessageScreen_ClearMessages
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_ClearMessages(uint32_t * param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessageScreen_ClearMessages(uint32_t * param1)
{
  int32_t get;
  uint8_t ** uintPtrPtr2;
  uint8_t * stackPtrArray_18 [6];

  get = StatusScreen_Get();
  StatusMessageScreen_Clear(*(uint32_t *)(uintptr_t)(int64_t)((get + 0x4e4)));
  stackPtrArray_18[0] = (uint8_t *)0x1;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr2 = stackPtrArray_18;
  for (get = 6; get != 0; get = get + -1) {
    *param1 = *uintPtrPtr2;
    uintPtrPtr2 = uintPtrPtr2 + 1;
    param1 = param1 + 1;
  }
  return 0;
}
