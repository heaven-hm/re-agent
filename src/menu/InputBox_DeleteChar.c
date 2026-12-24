/*
 * Project I.G.I. (2000) - decompiled function 0041D660
 *
 * Name      : InputBox_DeleteChar
 * Module    : menu
 * Signature : void InputBox_DeleteChar(InputBox * inputBox, int pos)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void InputBox_DeleteChar(InputBox * inputBox, int pos)
{
  rt_native_method_enter(0x0041D660u, "InputBox_DeleteChar", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((inputBox))))), (uint64_t)(uint32_t)(pos));
  int32_t indexB = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((inputBox)))));
  int32_t position = (int32_t)(pos);
  char * charPtr1;
  char charValue2;
  uint8_t * uintPtr3;

  uintPtr3 = ((uint8_t *)igi_ptr((uintptr_t)((indexB + 0x54 + position))));
  charValue2 = *((char *)igi_ptr((uintptr_t)((indexB + 0x54 + position))));
  while (charValue2 != '\0') {
    *uintPtr3 = uintPtr3[1];
    charPtr1 = uintPtr3 + 1;
    uintPtr3 = uintPtr3 + 1;
    charValue2 = *charPtr1;
  }
  *((int32_t *)igi_ptr((uintptr_t)((indexB + 0x1a0)))) = position;
  Sound_PlayName(string_menu_k01_0053b650,0,0);
  return;

}
