/*
 * Project I.G.I. (2000) - decompiled function 004E7790
 *
 * Name      : TextWin_NewLine
 * Module    : menu
 * Signature : void TextWin_NewLine(TextWin * textWin, int intValue)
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

void TextWin_NewLine(TextWin * textWin, int intValue)
{
  rt_native_method_enter(0x004E7790u, "TextWin_NewLine", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((textWin))))), (uint64_t)(uint32_t)(intValue));
  int32_t * weight = (int32_t *)igi_ptr((uintptr_t)(textWin));
  int32_t num = (int32_t)(intValue);
  int32_t intValue1;
  int32_t intValue2;

  if (num != 0) {
    do {
      intValue1 = weight[7];
      intValue2 = intValue1 + 1;
      weight[6] = 0;
      weight[7] = intValue2;
      if (*((int16_t *)igi_ptr((uintptr_t)((*weight + 6)))) <= intValue2) {
        weight[7] = intValue1;
        TextWin_Scroll(((TextWin *)igi_ptr((uintptr_t)((weight)))));
      }
      num = num + -1;
    } while (num != 0);
  }
  return;

}
