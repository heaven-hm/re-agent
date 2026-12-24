/*
 * Project I.G.I. (2000) - decompiled function 00485D20
 *
 * Name      : StatusMessageScreen_RemoveLine
 * Module    : menu
 * Signature : void StatusMessageScreen_RemoveLine(StatusMessageScreen * statusMessageScreen, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessageScreen_RemoveLine(StatusMessageScreen * statusMessageScreen, int intValue)
{
  rt_native_method_enter(0x00485D20u, "StatusMessageScreen_RemoveLine", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(statusMessageScreen)), (uint64_t)(uint32_t)(intValue));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((statusMessageScreen)))));
  int32_t index = (int32_t)(intValue);
  int32_t message;
  uint32_t * uintPtr2;

  message = StatusMessageScreen_GetMessage(((StatusMessageScreen *)igi_ptr((uintptr_t)((text)))), (int)(index));
  if (message != 0) {
    if (globalData_00bc2360 == 0) {
      *((uint32_t *)igi_ptr((uintptr_t)((message + 0x1cc)))) = 0;
    }
    else {
      *((uint32_t *)igi_ptr((uintptr_t)((message + 0x1cc)))) = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00bc2360 + 0x68))));
    }
    *((uint8_t *)igi_ptr((uintptr_t)((message + 0x1d6)))) = 1;
    *((uint32_t *)igi_ptr((uintptr_t)((message + 0x1d0)))) = 0;
  }
  message = text + index * 0x102c;
  TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((text + 0x20 + index * 0x102c)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((message + 0x20)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((message + 0x40)))) = 0;
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((message + 0x30))));
  message = 3;
  do {
    Text_Free(((Text *)igi_ptr((uintptr_t)((*uintPtr2)))));
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
    message = message + -1;
  } while (message != 0);
  return;

}
