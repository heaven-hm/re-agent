/*
 * Project I.G.I. (2000) - decompiled function 00482930
 *
 * Name      : HumanCamera_NextHuman
 * Module    : human
 * Signature : void HumanCamera_NextHuman(HumanCamera * humanCamera)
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

void HumanCamera_NextHuman(HumanCamera * humanCamera)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(humanCamera));
  int32_t intValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  int32_t intValue4;

  intValue1 = *(int32_t *)(count + 0x118);
  uintValue2 = intValue1 + 1;
  intValue4 = 0;
  *(uint32_t *)(count + 0x118) = uintValue2;
  while( true ) {
    uintValue3 = uintValue2 & 0x8000007f;
    if ((int32_t)uintValue3 < 0) {
      uintValue3 = (uintValue3 - 1 | 0xffffff80) + 1;
    }
    if ((&globalData_005c118d)[uintValue3 * 8] != '\0') break;
    intValue4 = intValue4 + 1;
    uintValue2 = uintValue2 + 1;
    if (0x7f < intValue4) {
      *(int32_t *)(count + 0x118) = intValue1;
      return;
    }
  }
  if (*(int32_t *)(&globalData_005c1188)[uintValue3 * 2] != 0) {
    *(int32_t **)(count + 0x68) = (int32_t *)(&globalData_005c1188)[uintValue3 * 2];
    *(uint32_t *)(count + 0x118) = uintValue3;
    return;
  }
  Error_Show((const char *)(uintptr_t)(string_ERROR_IN_HUMANCAMERA_HUMANLIST_005409a0));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
