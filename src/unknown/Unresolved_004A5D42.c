/*
 * Project I.G.I. (2000) - decompiled function 004A5D42
 *
 * Name      : Unresolved_004A5D42
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5D42(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A5D42(int32_t param1, int32_t param2)
{
  int32_t intValue1;
  int32_t intValue2;
  void * pvStack_1c;
  CodePointer * stackCharPtr_18;
  uint32_t localVar_14;
  int32_t stackInt_10;

  stackInt_10 = param1;
  stackCharPtr_18 = MathSys_Invoke7;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    intValue1 = *(int32_t *)(param1 + 8);
    intValue2 = *(int32_t *)(param1 + 0xc);
    if ((intValue2 == -1) || (intValue2 == param2)) break;
    localVar_14 = *(uint32_t *)(intValue1 + intValue2 * 0xc);
    *(uint32_t *)(param1 + 0xc) = localVar_14;
    if (*(int32_t *)(intValue1 + 4 + intValue2 * 0xc) == 0) {
      Unresolved_004A5DD6(0x101);
      (**(CodePointer **)(intValue1 + 8 + intValue2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return 0;
}
