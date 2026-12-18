/*
 * Project I.G.I. (2000) - decompiled function 004EC1E0
 *
 * Name      : StateMachine_Update
 * Module    : misc
 * Signature : void StateMachine_Update(StateMachine * stateMachine2, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void StateMachine_Update(StateMachine * stateMachine2, void * dataPtr)
{
  uint32_t * stateMachine = (uint32_t *)igi_ptr((uintptr_t)(stateMachine2));
  uint32_t owner = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint8_t * bytePtr1;
  int32_t * ptrVal2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint8_t byteValue5;
  uint8_t * bytePtr6;
  int32_t intValue7;

  uintValue3 = stateMachine[2];
  intValue4 = stateMachine[6];
  (*(CodePointer *)*stateMachine)(stateMachine,owner);
  intValue7 = 0;
  stateMachine[7] = 0xffffffff;
  if (0 < intValue4) {
    bytePtr6 = (uint8_t *)(stateMachine + 9);
    do {
      byteValue5 = *bytePtr6;
      bytePtr1 = (uint8_t *)(stateMachine[8] + intValue7 * 8);
      ptrVal2 = (int32_t *)(*(int32_t *)(stateMachine[8] + 4 + intValue7 * 8) + (uint32_t)byteValue5 * 0xc);
      if (*ptrVal2 == 0) {
        if ((ptrVal2[2] & uintValue3) == 0) goto label_004ec255;
label_004ec27a:
        if ((byteValue5 != 0) && (byteValue5 = bytePtr6[1], bytePtr6[1] = byteValue5 - 1, (uint8_t)(byteValue5 - 1) == 0)) {
label_004ec288:
          *bytePtr6 = 0;
          bytePtr6[1] = 0;
        }
      }
      else {
        if ((ptrVal2[2] & uintValue3) != ptrVal2[2]) goto label_004ec27a;
label_004ec255:
        byteValue5 = byteValue5 + 1;
        *bytePtr6 = byteValue5;
        if (byteValue5 == *bytePtr1) {
          stateMachine[7] = intValue7;
          goto label_004ec288;
        }
        bytePtr6[1] = *(uint8_t *)(*(int32_t *)(bytePtr1 + 4) + 4 + (uint32_t)byteValue5 * 0xc);
      }
      intValue7 = intValue7 + 1;
      bytePtr6 = bytePtr6 + 2;
    } while (intValue7 < intValue4);
  }
  (*(CodePointer *)stateMachine[5])(stateMachine,owner);
  return;

}
