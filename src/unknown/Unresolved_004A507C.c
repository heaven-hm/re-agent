/*
 * Project I.G.I. (2000) - decompiled function 004A507C
 *
 * Name      : Unresolved_004A507C
 * Module    : unknown
 * Signature : void Unresolved_004A507C(int32_t *_Buf,int32_t _Value)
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

void Unresolved_004A507C(int32_t *_Buf,int32_t _Value)
{
  void *pointerValue1;
  int32_t integerValue2;

  pointerValue1 = (void *)_Buf[6];
  if (pointerValue1 != ExceptionList) {
    Unresolved_004A5D00(pointerValue1);
  }
  if (pointerValue1 != (void *)0x0) {
    integerValue2 = Unresolved_004A5DEE(_Buf + 8);
    if ((integerValue2 == 0) || (_Buf[8] != 0x56433230)) {
      Unresolved_004A5D42(pointerValue1,_Buf[7]);
    }
    else if ((CodePointer *)_Buf[9] != (CodePointer *)0x0) {
      (*(CodePointer *)_Buf[9])(_Buf);
    }
  }
  Unresolved_004A5DD6(0);
                    // WARNING: Could not recover jumptable at 0x004a50f1. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(CodePointer *)_Buf[5])();
  return;
}
