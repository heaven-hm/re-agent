/*
 * Project I.G.I. (2000) - decompiled function 00517510
 *
 * Name      : Str_ToInt
 * Module    : misc
 * Signature : int32_t Str_ToInt(char * text)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t Str_ToInt(char * text)
{
  rt_native_method_enter(0x00517510u, "Str_ToInt", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  /* '$' and "0x"/"0X" both introduce a hex literal; skip the prefix so text[1]
   * is the first digit. Everything else is a plain decimal string. */
  if (*text != '$') {
    if (*text != '0' || ((text[1] != 'x') && (text[1] != 'X'))) {
      return Crt_AsciiToInt(text);
    }
    text++;
  }

  int32_t value = 0;
  uint8_t digit = (uint8_t)text[1];
  while (digit != 0) {
    /* '0'-'9' are their own nibble; letters are (c & 0xf) + 9. The signed
     * compare keeps bytes >= 0x80 on the digit path, as retail does. */
    value = value * 0x10 + ((int8_t)digit < ':' ? (digit & 0xf) : 9 + (digit & 0xf));
    digit = (uint8_t)text[2];
    text++;
  }
  return value;
}
