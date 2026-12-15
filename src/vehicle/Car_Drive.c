/*
 * Project I.G.I. (2000) - decompiled function 0042ECA0
 *
 * Name      : Car_Drive
 * Module    : vehicle
 * Signature : uint32_t Car_Drive(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_Drive(uint32_t arg1)
{
  float fVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  uint8_t local_14 [4];
  int32_t local_10;
  float local_c;
  float local_8;
  float local_4;

  iVal3 = arg1;
  iVal4 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  *(float *)(arg1 + 0x720) =
       *(float *)(iVal4 + 0x20) * *(float *)(arg1 + 0x720) +
       (1.0 - *(float *)(iVal4 + 0x20)) * *(float *)(arg1 + 0x730);
  iVal4 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  *(float *)(arg1 + 0x72c) =
       *(float *)(arg1 + 0x72c) * *(float *)(iVal4 + 0x18) +
       (1.0 - *(float *)(iVal4 + 0x18)) * *(float *)(arg1 + 0x73c);
  if (*(float *)(arg1 + 0x730) == 0.0) {
    fVal1 = *(float *)(arg1 + 0x720);
    if (*(float *)(arg1 + 0x720) < 0.0) {
      fVal1 = -fVal1;
    }
    if (fVal1 < 0.01) {
      *(uint32_t *)(arg1 + 0x720) = 0;
    }
  }
  Car_UpdateWheels(arg1);
  iVal4 = PhysicsObj_IsResting(arg1);
  if (iVal4 == 0) {
    local_10 = arg1;
    if (*(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4) + 0x28) != 0) {
      local_c = -*(float *)(arg1 + 0x108);
      local_8 = -*(float *)(arg1 + 0x10c);
      local_4 = -*(float *)(arg1 + 0x110);
      iVal4 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
      Body_AddAeroForces(iVal4 + 0x2c,*(uint32_t *)(iVal4 + 0x28),0x39ab7132,arg1 + 0xf0,
                         arg1 + 0x70,&local_c);
    }
    uVal5 = Game_GetWorld(0xc,local_14);
    PhysicsObj_Collide(arg1,0x4232674f,0x3f7851ec,0x3f666666,uVal5);
  }
  if (*(int32_t *)(arg1 + 0x74c) != 0) {
    *(uint32_t *)(*(int32_t *)(arg1 + 0x74c) + 4) = *(uint32_t *)(arg1 + 0x720);
    arg1 = (uint32_t)(0.01 < *(float *)(arg1 + 0x720));
    *(float *)(*(int32_t *)(iVal3 + 0x74c) + 8) = (float)arg1;
    fVal1 = *(float *)(iVal3 + 0xf8) * 0.001;
    if (1.0 <= fVal1) {
      fVal1 = 1.0;
    }
    *(float *)(*(int32_t *)(iVal3 + 0x74c) + 0xc) = fVal1;
  }
  if (*(int32_t *)(iVal3 + 0xe8) != 0) {
    local_c = (float)(iVal3 + 0x20);
    local_8 = (float)(iVal3 + 0x70);
    local_4 = (float)iVal3;
    uPtr7 = *(uint32_t **)(*(int32_t *)(iVal3 + 0xe8) + 8);
    if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uPtr7;
        if (ptrVal2 == (int32_t *)0x0) {
          uVal6 = 0;
        }
        else {
          uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        uVal6 = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])
                    (uPtr7,&local_c);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr7 != (uint32_t *)0x0);
    }
  }
  return;
}
