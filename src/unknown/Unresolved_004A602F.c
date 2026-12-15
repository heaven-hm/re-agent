/*
 * Project I.G.I. (2000) - decompiled function 004A602F
 *
 * Name      : Unresolved_004A602F
 * Module    : unknown
 * Signature : void Unresolved_004A602F(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004A602F(void)
{
  char characterValue1;
  size_t shortValue2;
  uint32_t *unsignedPointer3;
  void *pointerValue4;
  int32_t integerValue5;
  char *codePointer6;

  if (globalData_00c32548 == 0) {
    Unresolved_004AA562();
  }
  integerValue5 = 0;
  for (codePointer6 = globalData_0093604c; *codePointer6 != '\0'; codePointer6 = codePointer6 + shortValue2 + 1) {
    if (*codePointer6 != '=') {
      integerValue5 = integerValue5 + 1;
    }
    shortValue2 = Unresolved_004AA730(codePointer6);
  }
  unsignedPointer3 = Unresolved_004AA670(integerValue5 * 4 + 4);
  _globalData_0093608c = unsignedPointer3;
  if (unsignedPointer3 == (uint32_t *)0x0) {
    Unresolved_004A51EB(9);
  }
  characterValue1 = *globalData_0093604c;
  codePointer6 = globalData_0093604c;
  while (characterValue1 != '\0') {
    shortValue2 = Unresolved_004AA730(codePointer6);
    if (*codePointer6 != '=') {
      pointerValue4 = Unresolved_004AA670(shortValue2 + 1);
      *unsignedPointer3 = pointerValue4;
      if (pointerValue4 == (void *)0x0) {
        Unresolved_004A51EB(9);
      }
      Unresolved_004AA580(*unsignedPointer3,codePointer6);
      unsignedPointer3 = unsignedPointer3 + 1;
    }
    codePointer6 = codePointer6 + shortValue2 + 1;
    characterValue1 = *codePointer6;
  }
  crt_free(globalData_0093604c);
  globalData_0093604c = (char *)0x0;
  *unsignedPointer3 = 0;
  _globalData_00c32544 = 1;
  return;
}
