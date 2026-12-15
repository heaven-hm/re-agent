/*
 * Project I.G.I. (2000) - decompiled function 00458630
 *
 * Name      : SoldierPistol_MeleeUpdate
 * Module    : human
 * Signature : void SoldierPistol_MeleeUpdate(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_MeleeUpdate(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  CodePointer *codePointer3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  long double floatValue8;
  uint32_t stackUnsignedValue_8;
  int32_t stackIntegerValue_4;

  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  integerValue2 = *(int32_t *)(parameter2 + 0x800);
  if ((unsignedValue1 & 4) == 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1d;
    codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x74);
    *(CodePointer **)(parameter1 + 0x14) = codePointer3;
    (*codePointer3)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x10000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1e;
    codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x78);
    *(CodePointer **)(parameter1 + 0x14) = codePointer3;
    (*codePointer3)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x20000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x20;
    codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x80);
    *(CodePointer **)(parameter1 + 0x14) = codePointer3;
    (*codePointer3)(parameter1,parameter2);
    return;
  }
  if (*(int32_t *)(parameter2 + 0x538) == 0xc) {
    integerValue5 = Anim_GetId(parameter2 + 0x68,0);
    if ((*(int32_t *)(parameter2 + 0x53c) == integerValue5) && (*(char *)(parameter2 + 0xd19) == '\0')) {
      *(uint8_t *)(parameter2 + 0xd19) = 1;
      unsignedValue6 = Game_GetRandom();
      floatValue8 = (long double)Random_Float(unsignedValue6);
      if ((floatValue8 <= (long double)*(float *)(integerValue2 + 0x3da8)) &&
         (((*(int32_t *)(integerValue2 + 0x3aa8) != 0 &&
           (pointerValue4 = *(int32_t **)(*(int32_t *)(integerValue2 + 0x3aa8) + 0xc), pointerValue4 != (int32_t *)0x0)) &&
          (*pointerValue4 != 0)))) {
        stackUnsignedValue_8 = *(uint32_t *)(integerValue2 + 0x3dac);
        stackIntegerValue_4 = parameter2;
        integerValue2 = **(int32_t **)(*(int32_t *)(integerValue2 + 0x3aa8) + 0xc);
        unsignedValue7 = Human_GetPunchEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])
                    (integerValue2,&stackUnsignedValue_8);
        }
      }
    }
  }
  if ((unsignedValue1 & 1) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer3 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer3;
    (*codePointer3)(parameter1,parameter2);
  }
  return;
}
