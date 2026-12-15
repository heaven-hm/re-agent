/*
 * Project I.G.I. (2000) - decompiled function 004778E0
 *
 * Name      : GunFlame_RenderHandler
 * Module    : weapon
 * Signature : void GunFlame_RenderHandler(int32_t parameter1,int32_t parameter2)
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

void GunFlame_RenderHandler(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t aiStack_18 [4];
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  integerValue3 = *(int32_t *)(*(int32_t *)(parameter1 + 0x14) + 0x20);
  integerValue1 = Screen_GetFrame();
  if (*(int32_t *)(integerValue3 + 0x138) < integerValue1 + -1) {
    *(uint32_t *)(parameter1 + 0x13c) = 0xffffffff;
  }
  else {
    if (*(int32_t *)(parameter1 + 0x13c) == -1) {
      *(int32_t *)(parameter1 + 0x13c) = integerValue1;
    }
    if ((integerValue1 - *(int32_t *)(parameter1 + 0x13c) & 1U) == 0) {
      unsignedValue2 = Game_GetRandom2(3);
      integerValue3 = Random_Int(unsignedValue2);
      aiStack_18[0] = 0;
      aiStack_18[1] = 4;
      aiStack_18[2] = 7;
      Mat33_PostRotateY(parameter1 + 0x70,parameter1 + 0x70,(float)aiStack_18[integerValue3] * 0.017453292);
      aiStack_18[3] = parameter2;
      stackIntegerValue_8 = parameter2 + 0x18;
      stackIntegerValue_4 = parameter1;
      unsignedValue4 = MagicObj_GetEventId();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
                  (parameter1,aiStack_18 + 3);
      }
      unsignedValue4 = RigidDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a982e0 + (unsignedValue4 & 0xffff) * 4))(parameter1,0);
      return;
    }
  }
  return;
}
