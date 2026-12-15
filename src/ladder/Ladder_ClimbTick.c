/*
 * Project I.G.I. (2000) - decompiled function 0040D6B0
 *
 * Name      : Ladder_ClimbTick
 * Module    : ladder
 * Signature : uint32_t Ladder_ClimbTick(int32_t arg1, int32_t arg2)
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

uint32_t Ladder_ClimbTick(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  CodePointer * cPtr2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t stackU_3c;
  uint32_t stackU_38;
  uint32_t stackU_34;
  uint32_t stackU_30;
  uint32_t stackU_2c;
  int32_t stackI_28;
  int32_t stackI_24;
  uint8_t stackArr_20 [32];

  uVal1 = *(uint32_t *)(arg1 + 8);
  if ((*(int32_t *)(arg2 + 0x538) == 8) &&
     (*(float *)(arg2 + 0x540) != *(float *)(arg2 + 0xd88))) {
    Anim_SetSpeed(arg2 + 0x68,0,0);
    iVal5 = *(int32_t *)(arg2 + 0xd84);
    *(uint32_t *)(arg2 + 0xd88) = *(uint32_t *)(arg2 + 0x540);
    *(uint32_t *)(arg2 + 0xd84) = 0;
    uVal3 = *(int32_t *)(arg2 + 0xd8c) + 1;
    *(int32_t *)(arg2 + 0xd80) = *(int32_t *)(arg2 + 0xd80) + iVal5;
    iVal5 = *(int32_t *)(&globalData_00538c14 + uVal3 * 4);
    *(uint32_t *)(arg2 + 0xd8c) = uVal3 % 0xc;
    Game_DataSymbolLoad(stackArr_20,string_walk_ladder_d_00538db4,iVal5 + 1);
    uVal4 = Level_GetDynamic(stackArr_20);
    iVal5 = Sound_Play(uVal4);
    if (iVal5 != 0) {
      Sound_SetPos(iVal5,arg2 + 0x20);
    }
    stackU_38 = *(uint32_t *)(arg2 + 0xfc);
    stackU_3c = 0xe;
    stackU_34 = 0x46;
    stackU_30 = 0x46a00000;
    stackU_2c = DynCubeObj_GetPosition(arg2);
    stackI_28 = arg2;
    stackI_24 = arg2;
    HumanAI_Broadcast(&stackU_3c);
  }
  if (*(int32_t *)(arg2 + 0xd84) == 0) {
    if ((uVal1 & 0x80) != 0) {
      if (*(int32_t *)(arg2 + 0xd80) == *(int32_t *)(arg2 + 0xd7c) + -6) {
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 0x27;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x9c);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,arg2);
        return;
      }
      *(uint32_t *)(arg2 + 0xd84) = 1;
      Anim_SetSpeed(arg2 + 0x68,0,0x3f800000);
    }
    if ((uVal1 & 0x100) != 0) {
      if (*(int32_t *)(arg2 + 0xd80) == 0) {
        *(uint8_t *)(arg2 + 0xd7a) = 1;
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 0;
        cPtr2 = (CodePointer *)**(uint32_t **)(arg1 + 4);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,arg2);
        return;
      }
      *(uint32_t *)(arg2 + 0xd84) = 0xffffffff;
      Anim_SetSpeed(arg2 + 0x68,0,0xbf800000);
    }
  }
  if ((*(float *)(arg2 + 0x1d4) != 0.0) && (*(float *)(arg2 + 0x134) == 0.0)) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x28;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0xa0);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x20000) != 0) {
    *(uint8_t *)(arg2 + 0xd7a) = 1;
  }
  return;
}
