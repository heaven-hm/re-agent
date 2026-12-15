/*
 * Project I.G.I. (2000) - decompiled function 004EC1E0
 *
 * Name      : StateMachine_Update
 * Module    : misc
 * Signature : void StateMachine_Update(uint32_t *parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void StateMachine_Update(uint32_t *parameter1,uint32_t parameter2)
{
  uint8_t *bytePointer1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint8_t byteValue5;
  uint8_t *bytePointer6;
  int32_t integerValue7;

  unsignedValue3 = parameter1[2];
  integerValue4 = parameter1[6];
  (*(CodePointer *)*parameter1)(parameter1,parameter2);
  integerValue7 = 0;
  parameter1[7] = 0xffffffff;
  if (0 < integerValue4) {
    bytePointer6 = (uint8_t *)(parameter1 + 9);
    do {
      byteValue5 = *bytePointer6;
      bytePointer1 = (uint8_t *)(parameter1[8] + integerValue7 * 8);
      pointerValue2 = (int32_t *)(*(int32_t *)(parameter1[8] + 4 + integerValue7 * 8) + (uint32_t)byteValue5 * 0xc);
      if (*pointerValue2 == 0) {
        if ((pointerValue2[2] & unsignedValue3) == 0) goto label_004ec255;
label_004ec27a:
        if ((byteValue5 != 0) && (byteValue5 = bytePointer6[1], bytePointer6[1] = byteValue5 - 1, (uint8_t)(byteValue5 - 1) == 0)) {
label_004ec288:
          *bytePointer6 = 0;
          bytePointer6[1] = 0;
        }
      }
      else {
        if ((pointerValue2[2] & unsignedValue3) != pointerValue2[2]) goto label_004ec27a;
label_004ec255:
        byteValue5 = byteValue5 + 1;
        *bytePointer6 = byteValue5;
        if (byteValue5 == *bytePointer1) {
          parameter1[7] = integerValue7;
          goto label_004ec288;
        }
        bytePointer6[1] = *(uint8_t *)(*(int32_t *)(bytePointer1 + 4) + 4 + (uint32_t)byteValue5 * 0xc);
      }
      integerValue7 = integerValue7 + 1;
      bytePointer6 = bytePointer6 + 2;
    } while (integerValue7 < integerValue4);
  }
  (*(CodePointer *)parameter1[5])(parameter1,parameter2);
  return;
}
