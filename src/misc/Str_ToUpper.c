/*
 * Project I.G.I. (2000) - decompiled function 00517580
 *
 * Name      : Str_ToUpper
 * Module    : misc
 * Signature : uint32_t Str_ToUpper(char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Str_ToUpper(char * text)
{
  rt_native_method_enter(0x00517580u, "Str_ToUpper", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  char * charPtr1;
  char charValue2;

  charValue2 = *text;
  while (charValue2 != '\0') {
    if (('`' < charValue2) && (charValue2 < '{')) {
      *text = charValue2 + -0x20;
    }
    charPtr1 = text + 1;
    text = text + 1;
    charValue2 = *charPtr1;
  }
  return 0;
}
