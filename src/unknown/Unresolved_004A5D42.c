/*
 * Project I.G.I. (2000) - decompiled function 004A5D42
 *
 * Name      : Unresolved_004A5D42
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5D42(int32_t arg1, int32_t arg2)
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

uint32_t Unresolved_004A5D42(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  void * pvStack_1c;
  CodePointer * stackCPtr_18;
  uint32_t local_14;
  int32_t stackI_10;

  stackI_10 = arg1;
  stackCPtr_18 = MathSys_Invoke7;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVal1 = *(int32_t *)(arg1 + 8);
    iVal2 = *(int32_t *)(arg1 + 0xc);
    if ((iVal2 == -1) || (iVal2 == arg2)) break;
    local_14 = *(uint32_t *)(iVal1 + iVal2 * 0xc);
    *(uint32_t *)(arg1 + 0xc) = local_14;
    if (*(int32_t *)(iVal1 + 4 + iVal2 * 0xc) == 0) {
      Unresolved_004A5DD6(0x101);
      (**(CodePointer **)(iVal1 + 8 + iVal2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}
