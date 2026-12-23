/*
 * Project I.G.I. (2000) - decompiled function 00516770
 *
 * Name      : crt_strlwr
 * Module    : core
 * Signature : char * crt_strlwr(char * text)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

char * crt_strlwr(char * text)
{
  char charValue1;
  size_t _Size;
  int32_t intValue2;
  char * charPtr3;
  void * localVar_8;

  localVar_8 = (void *)0x0;
  if (globalData_009361e4 == 0) {
    charValue1 = *text;
    charPtr3 = text;
    while (charValue1 != '\0') {
      charValue1 = *charPtr3;
      if (('@' < charValue1) && (charValue1 < '[')) {
        *charPtr3 = charValue1 + ' ';
      }
      charPtr3 = charPtr3 + 1;
      charValue1 = *charPtr3;
    }
  }
  else {
    _Size = Crt_LocaleMapString(globalData_009361e4,0x100,text,0xffffffff,0,0,0,1);
    if (((_Size != 0) && (localVar_8 = Crt_MemoryAlloc(_Size), localVar_8 != (void *)0x0)) &&
       (intValue2 = Crt_LocaleMapString(globalData_009361e4,0x100,text,0xffffffff,localVar_8,_Size,0,1),
       intValue2 != 0)) {
      Crt_StringCopy(text,localVar_8);
    }
    crt_free((void *)(uintptr_t)(localVar_8));
  }
  return text;
}
