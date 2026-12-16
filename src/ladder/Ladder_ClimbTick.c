/*
 * Project I.G.I. (2000) - decompiled function 0040D6B0
 *
 * Name      : Ladder_ClimbTick
 * Module    : ladder
 * Signature : uint32_t Ladder_ClimbTick(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.143, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

uint32_t Ladder_ClimbTick(int32_t param1, int32_t param2)
{
  uint32_t uintValue1;
  CodePointer * charPtr2;
  uint32_t uintValue3;
  uint32_t dynamic;
  int32_t intValue5;
  uint32_t stackUint_3c;
  uint32_t stackUint_38;
  uint32_t stackUint_34;
  uint32_t stackUint_30;
  uint32_t position;
  int32_t stackInt_28;
  int32_t stackInt_24;
  uint8_t stackBytes_20 [32];

  uintValue1 = *(uint32_t *)(param1 + 8);
  if ((*(int32_t *)(param2 + 0x538) == 8) &&
     (*(float *)(param2 + 0x540) != *(float *)(param2 + 0xd88))) {
    Anim_SetSpeed((BoneObj *)(uintptr_t)(param2 + 0x68), (int)(0), (float)(0));
    intValue5 = *(int32_t *)(param2 + 0xd84);
    *(uint32_t *)(param2 + 0xd88) = *(uint32_t *)(param2 + 0x540);
    *(uint32_t *)(param2 + 0xd84) = 0;
    uintValue3 = *(int32_t *)(param2 + 0xd8c) + 1;
    *(int32_t *)(param2 + 0xd80) = *(int32_t *)(param2 + 0xd80) + intValue5;
    intValue5 = *(int32_t *)(&globalData_00538c14 + uintValue3 * 4);
    *(uint32_t *)(param2 + 0xd8c) = uintValue3 % 0xc;
    Game_DataSymbolLoad(stackBytes_20,string_walk_ladder_d_00538db4,intValue5 + 1);
    dynamic = Level_GetDynamic(stackBytes_20);
    intValue5 = Sound_Play(dynamic);
    if (intValue5 != 0) {
      Sound_SetPos((Task *)(uintptr_t)(intValue5), (Vec3d *)(uintptr_t)(param2 + 0x20));
    }
    stackUint_38 = *(uint32_t *)(param2 + 0xfc);
    stackUint_3c = 0xe;
    stackUint_34 = 0x46;
    stackUint_30 = 0x46a00000;
    position = DynCubeObj_GetPosition(param2);
    stackInt_28 = param2;
    stackInt_24 = param2;
    HumanAI_Broadcast((AIMessage *)(uintptr_t)(&stackUint_3c));
  }
  if (*(int32_t *)(param2 + 0xd84) == 0) {
    if ((uintValue1 & 0x80) != 0) {
      if (*(int32_t *)(param2 + 0xd80) == *(int32_t *)(param2 + 0xd7c) + -6) {
        *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
        *(uint32_t *)(param1 + 0x10) = 0x27;
        charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x9c);
        *(CodePointer **)(param1 + 0x14) = charPtr2;
        (*charPtr2)(param1,param2);
        return 0;
      }
      *(uint32_t *)(param2 + 0xd84) = 1;
      Anim_SetSpeed((BoneObj *)(uintptr_t)(param2 + 0x68), (int)(0), (float)(0x3f800000));
    }
    if ((uintValue1 & 0x100) != 0) {
      if (*(int32_t *)(param2 + 0xd80) == 0) {
        *(uint8_t *)(param2 + 0xd7a) = 1;
        *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
        *(uint32_t *)(param1 + 0x10) = 0;
        charPtr2 = (CodePointer *)**(uint32_t **)(param1 + 4);
        *(CodePointer **)(param1 + 0x14) = charPtr2;
        (*charPtr2)(param1,param2);
        return 0;
      }
      *(uint32_t *)(param2 + 0xd84) = 0xffffffff;
      Anim_SetSpeed((BoneObj *)(uintptr_t)(param2 + 0x68), (int)(0), (float)(0xbf800000));
    }
  }
  if ((*(float *)(param2 + 0x1d4) != 0.0) && (*(float *)(param2 + 0x134) == 0.0)) {
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
    *(uint32_t *)(param1 + 0x10) = 0x28;
    charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0xa0);
    *(CodePointer **)(param1 + 0x14) = charPtr2;
    (*charPtr2)(param1,param2);
    return 0;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *(uint8_t *)(param2 + 0xd7a) = 1;
  }
  return 0;
}
