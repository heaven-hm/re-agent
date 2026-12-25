/*
 * Project I.G.I. (2000) - decompiled function 0041DC20
 *
 * Name      : InputBox_SetText
 * Module    : menu
 * Signature : void InputBox_SetText(const char * text2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void InputBox_SetText(const char * text2)
{
  rt_native_method_enter(0x0041DC20u, "InputBox_SetText", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)));
  const char * text = (const char *)igi_ptr((uintptr_t)(text2));
  char * destination = (char *)igi_ptr((uintptr_t)(globalData_0057bbcc + 0x54));
  uint32_t index;

  for (index = 0; ; index = index + 1) {
    destination[index] = text[index];
    if (text[index] == '\0') break;
  }
  return;

}
