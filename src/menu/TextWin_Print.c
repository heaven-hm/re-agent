/*
 * Project I.G.I. (2000) - decompiled function 004E7710
 *
 * Name      : TextWin_Print
 * Module    : menu
 * Signature : void TextWin_Print(TextWin * textWin, char * text2)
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

void TextWin_Print(TextWin * textWin, char * text2)
{
  rt_native_method_enter(0x004E7710u, "TextWin_Print", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((textWin))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2))))));
  int32_t * weight = (int32_t *)igi_ptr((uintptr_t)(textWin));
  char * text = (char *)igi_ptr((uintptr_t)(text2));
  int32_t intValue1;
  char charValue2;
  bool byteValue3;
  uint32_t uintValue4;
  int32_t intValue5;

  if (*weight == 0) {
    return;
  }
  do {
    if (text == (char *)0x0) {
      return;
    }
    byteValue3 = false;
    intValue5 = 0;
    charValue2 = *text;
    while (charValue2 != '\0') {
      if (charValue2 == '\n') {
        text[intValue5] = '\0';
        byteValue3 = true;
        break;
      }
      intValue1 = intValue5 + 1;
      intValue5 = intValue5 + 1;
      charValue2 = text[intValue1];
    }
    Grid_Print(((Grid *)igi_ptr((uintptr_t)((*weight)))), ((const char *)igi_ptr((uintptr_t)((text)))), (int)(weight[6]), (int)(weight[7]));
    if (!byteValue3) {
      uintValue4 = 0xffffffff;
      break;
    }
    TextWin_NewLine(((TextWin *)igi_ptr((uintptr_t)((weight)))), (int)(1));
    text = text + intValue5 + 1;
  } while( true );
  while( true ) {
    uintValue4 = uintValue4 - 1;
    charValue2 = *text;
    text = text + 1;
    if (charValue2 == '\0') break;
    if (uintValue4 == 0) break;
  }
  TextWin_Advance(((TextWin *)igi_ptr((uintptr_t)((weight)))), (int)(~uintValue4 - 1));
  return;

}
