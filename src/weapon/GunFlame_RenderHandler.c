/*
 * Project I.G.I. (2000) - decompiled function 004778E0
 *
 * Name      : GunFlame_RenderHandler
 * Module    : weapon
 * Signature : uint32_t GunFlame_RenderHandler(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunFlame_RenderHandler(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t aiStack_18 [4];
  int32_t stackI_8;
  int32_t stackI_4;

  iVal3 = *(int32_t *)(*(int32_t *)(arg1 + 0x14) + 0x20);
  iVal1 = Screen_GetFrame();
  if (*(int32_t *)(iVal3 + 0x138) < iVal1 + -1) {
    *(uint32_t *)(arg1 + 0x13c) = 0xffffffff;
  }
  else {
    if (*(int32_t *)(arg1 + 0x13c) == -1) {
      *(int32_t *)(arg1 + 0x13c) = iVal1;
    }
    if ((iVal1 - *(int32_t *)(arg1 + 0x13c) & 1U) == 0) {
      uVal2 = Game_GetRandom2(3);
      iVal3 = Random_Int(uVal2);
      aiStack_18[0] = 0;
      aiStack_18[1] = 4;
      aiStack_18[2] = 7;
      Matrix_RotateY(arg1 + 0x70,arg1 + 0x70,(float)aiStack_18[iVal3] * 0.017453292);
      aiStack_18[3] = arg2;
      stackI_8 = arg2 + 0x18;
      stackI_4 = arg1;
      uVal4 = MagicObj_GetMoveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
                  (arg1,aiStack_18 + 3);
      }
      uVal4 = RigidDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a982e0 + (uVal4 & 0xffff) * 4))(arg1,0);
      return;
    }
  }
  return;
}
