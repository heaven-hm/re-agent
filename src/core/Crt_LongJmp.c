/*
 * Project I.G.I. (2000) - decompiled function 004A507C
 *
 * Name      : Crt_LongJmp
 * Module    : core
 * Signature : void Crt_LongJmp(void * buf, int value)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-crt-anchor (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Crt_LongJmp(void * buf, int value)
{
  int32_t * _Buf = (int32_t *)igi_ptr((uintptr_t)(buf));
  int32_t _Value = (int32_t)(value);
  void * ptrVal1;
  int32_t intValue2;

  ptrVal1 = (void *)_Buf[6];
  if (ptrVal1 != ExceptionList) {
    Unresolved_004A5D00(ptrVal1);
  }
  if (ptrVal1 != (void *)0x0) {
    intValue2 = Unresolved_004A5DEE(_Buf + 8);
    if ((intValue2 == 0) || (_Buf[8] != 0x56433230)) {
      Unresolved_004A5D42(ptrVal1,_Buf[7]);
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
