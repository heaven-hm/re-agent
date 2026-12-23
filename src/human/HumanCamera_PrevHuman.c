/*
 * Project I.G.I. (2000) - decompiled function 004829A0
 *
 * Name      : HumanCamera_PrevHuman
 * Module    : human
 * Signature : void HumanCamera_PrevHuman(HumanCamera * humanCamera)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_PrevHuman(HumanCamera * humanCamera)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(humanCamera));
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t intValue7;
  int32_t intValue8;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((count + 0x118))));
  intValue3 = intValue1 + -1;
  intValue7 = 0;
  *((int32_t *)igi_ptr((uintptr_t)((count + 0x118)))) = intValue3;
  intValue8 = intValue1 + 0x7f;
  intValue5 = intValue3 * 8;
  while( true ) {
    intValue4 = intValue5;
    intValue6 = intValue3;
    if (intValue3 < 0) {
      intValue4 = intValue5 + 0x400;
      intValue6 = intValue8;
    }
    if ((&globalData_005c118d)[intValue4] != '\0') break;
    intValue7 = intValue7 + 1;
    intValue5 = intValue5 + -8;
    intValue3 = intValue3 + -1;
    intValue8 = intValue8 + -1;
    if (0x7f < intValue7) {
      *((int32_t *)igi_ptr((uintptr_t)((count + 0x118)))) = intValue1;
      return;
    }
  }
  ptrVal2 = *(int32_t **)((int32_t)&globalData_005c1188 + intValue4);
  if (*ptrVal2 != 0) {
    *((int32_t *)igi_ptr((uintptr_t)((count + 0x118)))) = intValue6;
    *((int32_t **)igi_ptr((uintptr_t)((count + 0x68)))) = ptrVal2;
    return;
  }
  Error_Show((const char *)(uintptr_t)(string_ERROR_IN_HUMANCAMERA_HUMANLIST_005409a0));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
