/*
 * Project I.G.I. (2000) - decompiled function 004A602F
 *
 * Name      : Unresolved_004A602F
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A602F(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A602F(void)
{
  char charValue1;
  size_t shortValue2;
  uint32_t * uintPtr3;
  void * ptrVal4;
  int32_t intValue5;
  char * charPtr6;

  if (globalData_00c32548 == 0) {
    Unresolved_004AA562();
  }
  intValue5 = 0;
  for (charPtr6 = globalData_0093604c; *charPtr6 != '\0'; charPtr6 = charPtr6 + shortValue2 + 1) {
    if (*charPtr6 != '=') {
      intValue5 = intValue5 + 1;
    }
    shortValue2 = Crt_StringLength(charPtr6);
  }
  uintPtr3 = Crt_MemoryAlloc(intValue5 * 4 + 4);
  _globalData_0093608c = uintPtr3;
  if (uintPtr3 == (uint32_t *)0x0) {
    Unresolved_004A51EB(9);
  }
  charValue1 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_0093604c));
  charPtr6 = globalData_0093604c;
  while (charValue1 != '\0') {
    shortValue2 = Crt_StringLength(charPtr6);
    if (*charPtr6 != '=') {
      ptrVal4 = Crt_MemoryAlloc(shortValue2 + 1);
      *uintPtr3 = ptrVal4;
      if (ptrVal4 == (void *)0x0) {
        Unresolved_004A51EB(9);
      }
      Crt_StringCopy(*uintPtr3,charPtr6);
      uintPtr3 = uintPtr3 + 1;
    }
    charPtr6 = charPtr6 + shortValue2 + 1;
    charValue1 = *charPtr6;
  }
  crt_free((void *)(uintptr_t)(globalData_0093604c));
  globalData_0093604c = (char *)0x0;
  *uintPtr3 = 0;
  _globalData_00c32544 = 1;
  return 0;
}
