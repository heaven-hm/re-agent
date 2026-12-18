/*
 * Project I.G.I. (2000) - decompiled function 00476AC0
 *
 * Name      : Grenade_RunHandler
 * Module    : weapon
 * Signature : void Grenade_RunHandler(Grenade * grenade)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_RunHandler(Grenade * grenade)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(grenade));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  int32_t * ptrVal4;
  uint32_t event13;
  uint32_t uintValue6;
  uint32_t * uintPtr7;
  float floatValue8;
  float floatValue9;
  int32_t aiStack_80 [2];
  uint8_t stackBytes_78 [4];
  int32_t stackInt_74;
  uint8_t stackBytes_70 [112];

  intValue2 = *(int32_t *)(*(int32_t *)(group + 0x1b4) + 0x2d4);
  aiStack_80[0] = *(int32_t *)(group + 0x720);
  if (aiStack_80[0] != 0) {
    *(int32_t *)(group + 0x720) = aiStack_80[0] + -1;
    Grenade_UpdatePhysics((Grenade *)(uintptr_t)(group));
    Grenade_UpdateBounce((Grenade *)(uintptr_t)(group));
    uintPtr7 = *(uint32_t **)(group + 8);
    if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal4 = (int32_t *)*uintPtr7;
        if (ptrVal4 == (int32_t *)0x0) {
          uintValue6 = 0;
        }
        else {
          uintValue6 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue6;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
        }
        uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uintPtr7 != (uint32_t *)0x0);
    }
    return;
  }
  stackInt_74 = group;
  aiStack_80[1] = 0xc0a00000;
  intValue1 = group + 0x20;
  event13 = Game_GetEvent13(stackBytes_78,0xffffffff);
  event13 = Game_GetWorld(stackBytes_70,intValue1,1,aiStack_80,event13);
  Coll_DropPoints(event13);
  if ((*(int32_t *)(group + 0x730) == 0) ||
     (uintPtr3 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)(group + 0x730) + 0x6e0)), uintPtr3 == (uint32_t *)0x0)) {
    intValue2 = *(int32_t *)(intValue2 + 4);
    if (intValue2 != 0) {
      if (intValue2 == 1) {
        floatValue9 = 40960.0;
        floatValue8 = 20480.0;
        goto label_00476b6a;
      }
      goto label_00476c20;
    }
    floatValue9 = 0.0;
    floatValue8 = 20480.0;
    event13 = 0x3f800000;
  }
  else {
    intValue2 = *(int32_t *)(intValue2 + 4);
    if (intValue2 != 0) {
      if (intValue2 == 1) {
        floatValue9 = (float)uintPtr3[2] * 4096.0;
        floatValue8 = (float)uintPtr3[1] * 4096.0;
label_00476b6a:
        FlashBang_Explode(intValue1,stackBytes_70,floatValue8,floatValue9);
        Task_Delete((Task *)(uintptr_t)(group));
        return;
      }
      goto label_00476c20;
    }
    floatValue9 = (float)uintPtr3[2] * 4096.0;
    floatValue8 = (float)uintPtr3[1] * 4096.0;
    event13 = *uintPtr3;
  }
  Explosion_Spawn(intValue1,1,1,event13,floatValue8,floatValue9,0x45c00000,3,1,stackBytes_70,string_1009_01_1_0053bc88,
               string_explo_02_m_0053c690,0x15,2,0x47200000,0);
label_00476c20:
  Task_Delete((Task *)(uintptr_t)(group));
  return;

}
