/*
 * Project I.G.I. (2000) - decompiled function 00476AC0
 *
 * Name      : Grenade_RunHandler
 * Module    : weapon
 * Signature : void Grenade_RunHandler(int32_t parameter1)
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

void Grenade_RunHandler(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  int32_t *pointerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  float floatValue8;
  float floatValue9;
  int32_t aiStack_80 [2];
  uint8_t stackArray_78 [4];
  int32_t stackIntegerValue_74;
  uint8_t stackArray_70 [112];

  integerValue2 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
  aiStack_80[0] = *(int32_t *)(parameter1 + 0x720);
  if (aiStack_80[0] != 0) {
    *(int32_t *)(parameter1 + 0x720) = aiStack_80[0] + -1;
    Grenade_UpdatePhysics(parameter1);
    Grenade_UpdateBounce(parameter1);
    unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
    if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
      do {
        pointerValue4 = (int32_t *)*unsignedPointer7;
        if (pointerValue4 == (int32_t *)0x0) {
          unsignedValue6 = 0;
        }
        else {
          unsignedValue6 = -(uint32_t)(*pointerValue4 != 0) & (uint32_t)pointerValue4;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
        }
        unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (unsignedPointer7 != (uint32_t *)0x0);
    }
    return;
  }
  stackIntegerValue_74 = parameter1;
  aiStack_80[1] = 0xc0a00000;
  integerValue1 = parameter1 + 0x20;
  unsignedValue5 = Game_GetEvent13(stackArray_78,0xffffffff);
  unsignedValue5 = Game_GetWorld(stackArray_70,integerValue1,1,aiStack_80,unsignedValue5);
  Coll_DropPoints(unsignedValue5);
  if ((*(int32_t *)(parameter1 + 0x730) == 0) ||
     (unsignedPointer3 = *(uint32_t **)(*(int32_t *)(parameter1 + 0x730) + 0x6e0), unsignedPointer3 == (uint32_t *)0x0)) {
    integerValue2 = *(int32_t *)(integerValue2 + 4);
    if (integerValue2 != 0) {
      if (integerValue2 == 1) {
        floatValue9 = 40960.0;
        floatValue8 = 20480.0;
        goto label_00476b6a;
      }
      goto label_00476c20;
    }
    floatValue9 = 0.0;
    floatValue8 = 20480.0;
    unsignedValue5 = 0x3f800000;
  }
  else {
    integerValue2 = *(int32_t *)(integerValue2 + 4);
    if (integerValue2 != 0) {
      if (integerValue2 == 1) {
        floatValue9 = (float)unsignedPointer3[2] * 4096.0;
        floatValue8 = (float)unsignedPointer3[1] * 4096.0;
label_00476b6a:
        FlashBang_Explode(integerValue1,stackArray_70,floatValue8,floatValue9);
        QTask_FindType(parameter1);
        return;
      }
      goto label_00476c20;
    }
    floatValue9 = (float)unsignedPointer3[2] * 4096.0;
    floatValue8 = (float)unsignedPointer3[1] * 4096.0;
    unsignedValue5 = *unsignedPointer3;
  }
  Explosion_Spawn(integerValue1,1,1,unsignedValue5,floatValue8,floatValue9,0x45c00000,3,1,stackArray_70,string_1009_01_1_0053bc88,
               string_explo_02_m_0053c690,0x15,2,0x47200000,0);
label_00476c20:
  QTask_FindType(parameter1);
  return;
}
