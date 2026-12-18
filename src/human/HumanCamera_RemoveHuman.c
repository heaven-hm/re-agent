/*
 * Project I.G.I. (2000) - decompiled function 00484E00
 *
 * Name      : HumanCamera_RemoveHuman
 * Module    : human
 * Signature : void HumanCamera_RemoveHuman(Task * task)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_RemoveHuman(Task * task)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(task));
  uint32_t * uintPtr1;
  int32_t intValue2;

  intValue2 = 0;
  uintPtr1 = &globalData_005c1188;
  do {
    if (*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 5)) != '\0') {
      if (*(int32_t *)*uintPtr1 == 0) {
        Error_Show((const char *)(uintptr_t)(string_ERROR_IN_HUMANCAMERA_HUMANLIST_005409a0));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      if (*(int32_t *)*uintPtr1 == human) {
        TaskRef_Remove((Task **)(uintptr_t)((&globalData_005c1188)[intValue2 * 2]));
        (&globalData_005c1188)[intValue2 * 2] = 0;
        (&globalData_005c118d)[intValue2 * 8] = 0;
        return;
      }
    }
    uintPtr1 = uintPtr1 + 2;
    intValue2 = intValue2 + 1;
    if (0x5c1587 < (int32_t)uintPtr1) {
      return;
    }
  } while( true );

}
