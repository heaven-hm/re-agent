/*
 * Project I.G.I. (2000) - decompiled function 004406D0
 *
 * Name      : Ladder_DrawIcon
 * Module    : ladder
 * Signature : void Ladder_DrawIcon(Ladder * ladder, Task ** taskPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

void Ladder_DrawIcon(Ladder * ladder, Task ** taskPtr)
{
  rt_native_method_enter(0x004406D0u, "Ladder_DrawIcon", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ladder))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((taskPtr))))));
  uint32_t length = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ladder)))));
  int32_t * human = (int32_t *)igi_ptr((uintptr_t)(taskPtr));
  int32_t intValue1;

  intValue1 = *human;
  Display_GetMode();
  Display_GetMode();
  StatusScreen_DrawActionIcon(((StatusScreen *)igi_ptr((uintptr_t)((intValue1)))), ((void *)igi_ptr((uintptr_t)((intValue1 + 0x494)))));
  return;

}
