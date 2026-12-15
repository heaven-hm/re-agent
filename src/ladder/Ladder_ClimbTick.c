/*
 * Project I.G.I. (2000) - decompiled function 0040D6B0
 *
 * Name      : Ladder_ClimbTick
 * Module    : ladder
 * Signature : void Ladder_ClimbTick(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.143, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

void Ladder_ClimbTick(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  CodePointer *codePointer2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t stackUnsignedValue_3c;
  uint32_t stackUnsignedValue_38;
  uint32_t stackUnsignedValue_34;
  uint32_t stackUnsignedValue_30;
  uint32_t stackUnsignedValue_2c;
  int32_t stackIntegerValue_28;
  int32_t stackIntegerValue_24;
  uint8_t stackArray_20 [32];

  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  if ((*(int32_t *)(parameter2 + 0x538) == 8) &&
     (*(float *)(parameter2 + 0x540) != *(float *)(parameter2 + 0xd88))) {
    Anim_SetSpeed(parameter2 + 0x68,0,0);
    integerValue5 = *(int32_t *)(parameter2 + 0xd84);
    *(uint32_t *)(parameter2 + 0xd88) = *(uint32_t *)(parameter2 + 0x540);
    *(uint32_t *)(parameter2 + 0xd84) = 0;
    unsignedValue3 = *(int32_t *)(parameter2 + 0xd8c) + 1;
    *(int32_t *)(parameter2 + 0xd80) = *(int32_t *)(parameter2 + 0xd80) + integerValue5;
    integerValue5 = *(int32_t *)(&globalData_00538c14 + unsignedValue3 * 4);
    *(uint32_t *)(parameter2 + 0xd8c) = unsignedValue3 % 0xc;
    Game_DataSymbolLoad(stackArray_20,string_walk_ladder_d_00538db4,integerValue5 + 1);
    unsignedValue4 = Script_FormatString(stackArray_20);
    integerValue5 = Sound_Play(unsignedValue4);
    if (integerValue5 != 0) {
      Sound_SetPos(integerValue5,parameter2 + 0x20);
    }
    stackUnsignedValue_38 = *(uint32_t *)(parameter2 + 0xfc);
    stackUnsignedValue_3c = 0xe;
    stackUnsignedValue_34 = 0x46;
    stackUnsignedValue_30 = 0x46a00000;
    stackUnsignedValue_2c = DynCubeObj_GetPosition(parameter2);
    stackIntegerValue_28 = parameter2;
    stackIntegerValue_24 = parameter2;
    AI_EventBroadcast(&stackUnsignedValue_3c);
  }
  if (*(int32_t *)(parameter2 + 0xd84) == 0) {
    if ((unsignedValue1 & 0x80) != 0) {
      if (*(int32_t *)(parameter2 + 0xd80) == *(int32_t *)(parameter2 + 0xd7c) + -6) {
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 0x27;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x9c);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,parameter2);
        return;
      }
      *(uint32_t *)(parameter2 + 0xd84) = 1;
      Anim_SetSpeed(parameter2 + 0x68,0,0x3f800000);
    }
    if ((unsignedValue1 & 0x100) != 0) {
      if (*(int32_t *)(parameter2 + 0xd80) == 0) {
        *(uint8_t *)(parameter2 + 0xd7a) = 1;
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 0;
        codePointer2 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,parameter2);
        return;
      }
      *(uint32_t *)(parameter2 + 0xd84) = 0xffffffff;
      Anim_SetSpeed(parameter2 + 0x68,0,0xbf800000);
    }
  }
  if ((*(float *)(parameter2 + 0x1d4) != 0.0) && (*(float *)(parameter2 + 0x134) == 0.0)) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x28;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0xa0);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x20000) != 0) {
    *(uint8_t *)(parameter2 + 0xd7a) = 1;
  }
  return;
}
