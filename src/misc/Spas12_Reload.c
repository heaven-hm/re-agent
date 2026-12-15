/*
 * Project I.G.I. (2000) - decompiled function 00472AE0
 *
 * Name      : Spas12_Reload
 * Module    : misc
 * Signature : void Spas12_Reload(int32_t parameter1,uint32_t *parameter2)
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

void Spas12_Reload(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t unsignedValue6;
  char characterValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;

  unsignedPointer5 = parameter2;
  integerValue4 = parameter1;
  parameter2 = (uint32_t *)*parameter2;
  integerValue1 = *(int32_t *)(parameter1 + 0x128);
  unsignedPointer2 = *(uint32_t **)(parameter1 + 300);
  integerValue9 = *(int32_t *)(parameter1 + 0x14);
  parameter1 = 0;
  unsignedValue8 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c)])
              (integerValue9,&parameter1);
  }
  integerValue9 = AmmoList_Find(parameter1,*unsignedPointer2);
  unsignedValue6 = parameter2;
  *(uint8_t *)(unsignedPointer5 + 8) = 0;
  if (((integerValue9 == 0) || (*(int32_t *)(integerValue9 + 4) == 0)) && (*(int32_t *)(integerValue4 + 0x1ac) == 0)) {
    *(uint8_t *)(unsignedPointer5 + 8) = 1;
  }
  else {
    switch(*(uint32_t *)(integerValue4 + 0x1ac)) {
    case 0:
      HumanPlayer_PlayAnim(parameter2,0x3d,0,0x3ecccccd);
      *(uint32_t *)(integerValue4 + 0x1ac) = 1;
      return;
    case 1:
      characterValue7 = HumanPlayer_AnimDone(parameter2);
      if (characterValue7 != '\0') {
        HumanPlayer_PlayAnim(unsignedValue6,0x3e,0,0);
        *(uint32_t *)(integerValue4 + 0x1ac) = 2;
        return;
      }
      break;
    case 2:
      characterValue7 = HumanPlayer_AnimDone(parameter2);
      if (characterValue7 != '\0') {
        integerValue3 = *(int32_t *)(integerValue4 + 0x144);
        integerValue1 = *(int32_t *)(integerValue1 + 0x648);
        if ((integerValue1 != integerValue3) && (*(int32_t *)(integerValue9 + 4) != 0)) {
          *(int32_t *)(integerValue9 + 4) = *(int32_t *)(integerValue9 + 4) + -1;
          *(int32_t *)(integerValue4 + 0x144) = *(int32_t *)(integerValue4 + 0x144) + 1;
          if (integerValue1 - integerValue3 != 1) {
            HumanPlayer_PlayAnim(unsignedValue6,0x3e,0,0);
            return;
          }
        }
        HumanPlayer_PlayAnim(unsignedValue6,0x3f,0,0);
        *(uint32_t *)(integerValue4 + 0x1ac) = 3;
        return;
      }
      break;
    case 3:
      characterValue7 = HumanPlayer_AnimDone(parameter2);
      if (characterValue7 != '\0') {
        *(uint8_t *)(unsignedPointer5 + 8) = 1;
        *(uint32_t *)(integerValue4 + 0x1ac) = 0;
        return;
      }
    }
  }
  return;
}
