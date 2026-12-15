/*
 * Project I.G.I. (2000) - decompiled function 004A5D42
 *
 * Name      : Unresolved_004A5D42
 * Module    : unknown
 * Signature : void Unresolved_004A5D42(int32_t parameter1,int32_t parameter2)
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

void Unresolved_004A5D42(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  void *pvStack_1c;
  CodePointer *stackCodePointer_18;
  uint32_t localValue_14;
  int32_t stackIntegerValue_10;

  stackIntegerValue_10 = parameter1;
  stackCodePointer_18 = MathSys_Invoke7;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    integerValue1 = *(int32_t *)(parameter1 + 8);
    integerValue2 = *(int32_t *)(parameter1 + 0xc);
    if ((integerValue2 == -1) || (integerValue2 == parameter2)) break;
    localValue_14 = *(uint32_t *)(integerValue1 + integerValue2 * 0xc);
    *(uint32_t *)(parameter1 + 0xc) = localValue_14;
    if (*(int32_t *)(integerValue1 + 4 + integerValue2 * 0xc) == 0) {
      Unresolved_004A5DD6(0x101);
      (**(CodePointer **)(integerValue1 + 8 + integerValue2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}
