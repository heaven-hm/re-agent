/*
 * Project I.G.I. (2000) - decompiled function 00517510
 *
 * Name      : Str_ToInt
 * Module    : misc
 * Signature : int32_t Str_ToInt(char * text)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t Str_ToInt(char * text)
{
  rt_native_method_enter(0x00517510u, "Str_ToInt", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint8_t byteValue1;
  int32_t intValue2;

  if (*text != '$') {
    if ((*text != '0') || ((text[1] != 'x' && (text[1] != 'X')))) {
      intValue2 = Crt_AsciiToInt(text);
      return intValue2;
    }
    text = text + 1;
  }
  intValue2 = 0;
  byteValue1 = text[1];
  while (byteValue1 != 0) {
    if ((char)byteValue1 < ':') {
      intValue2 = intValue2 * 0x10 + (byteValue1 & 0xf);
    }
    else {
      intValue2 = intValue2 * 0x10 + 9 + (byteValue1 & 0xf);
    }
    byteValue1 = text[2];
    text = text + 1;
  }
  return intValue2;
}
