/*
 * Project I.G.I. (2000) - decompiled function 00487860
 *
 * Name      : ConditionalContainer_Show
 * Module    : sound
 * Signature : void ConditionalContainer_Show(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalContainer_Show(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  if (*(char *)(parameter1 + 0x112) == '\0') {
    stackUnsignedValue_c = 0;
    stackUnsignedValue_8 = Game_GetWorld();
    unsignedPointer3 = *(uint32_t **)(parameter1 + 8);
    stackUnsignedValue_4 = 2;
    if ((*unsignedPointer3 != 0) && (unsignedPointer3 != (uint32_t *)0x0)) {
      do {
        pointerValue1 = (int32_t *)*unsignedPointer3;
        if (pointerValue1 == (int32_t *)0x0) {
          unsignedValue2 = 0;
        }
        else {
          unsignedValue2 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue2;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue2 = World_GetEvent0();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer3[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer3[7]])
                    (unsignedPointer3,&stackUnsignedValue_c);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer3 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer3 != (uint32_t *)0x0);
    }
    *(uint8_t *)(parameter1 + 0x112) = 1;
  }
  return;
}
