/*
 * Project I.G.I. (2000) - decompiled function 0042ECA0
 *
 * Name      : Car_Drive
 * Module    : vehicle
 * Signature : void Car_Drive(Car * car)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Drive(Car * car)
{
  uint32_t object = (uint32_t)igi_guest_addr((const void *)(car));
  float floatValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  int32_t resting;
  uint32_t world;
  uint32_t moveEvent;
  uint32_t * uintPtr7;
  uint8_t localVar_14 [4];
  int32_t localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  intValue3 = object;
  resting = *(int32_t *)(*(int32_t *)(object + 0x1b4) + 0x2d4);
  *(float *)(object + 0x720) =
       *(float *)(resting + 0x20) * *(float *)(object + 0x720) +
       (1.0 - *(float *)(resting + 0x20)) * *(float *)(object + 0x730);
  resting = *(int32_t *)(*(int32_t *)(object + 0x1b4) + 0x2d4);
  *(float *)(object + 0x72c) =
       *(float *)(object + 0x72c) * *(float *)(resting + 0x18) +
       (1.0 - *(float *)(resting + 0x18)) * *(float *)(object + 0x73c);
  if (*(float *)(object + 0x730) == 0.0) {
    floatValue1 = *(float *)(object + 0x720);
    if (*(float *)(object + 0x720) < 0.0) {
      floatValue1 = -floatValue1;
    }
    if (floatValue1 < 0.01) {
      *(uint32_t *)(object + 0x720) = 0;
    }
  }
  Car_UpdateWheels((Car *)(uintptr_t)(object));
  resting = PhysicsObj_IsResting((PhysObj *)(uintptr_t)(object));
  if (resting == 0) {
    localVar_10 = object;
    if (*(int32_t *)(*(int32_t *)(*(int32_t *)(object + 0x1b4) + 0x2d4) + 0x28) != 0) {
      localVar_c = -*(float *)(object + 0x108);
      localVar_8 = -*(float *)(object + 0x10c);
      localVar_4 = -*(float *)(object + 0x110);
      resting = *(int32_t *)(*(int32_t *)(object + 0x1b4) + 0x2d4);
      Body_AddAeroForces((AeroPart *)(uintptr_t)(resting + 0x2c), (int)(*(uint32_t *)(resting + 0x28)), (float)(0x39ab7132), (Body *)(uintptr_t)(object + 0xf0), (const float *)(uintptr_t)(object + 0x70), (const float *)(uintptr_t)(&localVar_c));
    }
    world = Game_GetWorld(0xc,localVar_14);
    PhysicsObj_Collide((PhysObj *)(uintptr_t)((PhysObj *)(object)), (float)((float)(0x4232674f)), (float)((float)(0x3f7851ec)), (float)((float)(0x3f666666)), (void *)(uintptr_t)((void *)(world)), (int)((int)0), (void *)(uintptr_t)((void *)0));
  }
  if (*(int32_t *)(object + 0x74c) != 0) {
    *(uint32_t *)(*(int32_t *)(object + 0x74c) + 4) = *(uint32_t *)(object + 0x720);
    object = (uint32_t)(0.01 < *(float *)(object + 0x720));
    *(float *)(*(int32_t *)(intValue3 + 0x74c) + 8) = (float)object;
    floatValue1 = *(float *)(intValue3 + 0xf8) * 0.001;
    if (1.0 <= floatValue1) {
      floatValue1 = 1.0;
    }
    *(float *)(*(int32_t *)(intValue3 + 0x74c) + 0xc) = floatValue1;
  }
  if (*(int32_t *)(intValue3 + 0xe8) != 0) {
    localVar_c = (float)(intValue3 + 0x20);
    localVar_8 = (float)(intValue3 + 0x70);
    localVar_4 = (float)intValue3;
    uintPtr7 = *(uint32_t **)(*(int32_t *)(intValue3 + 0xe8) + 8);
    if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uintPtr7;
        if (ptrVal2 == (int32_t *)0x0) {
          moveEvent = 0;
        }
        else {
          moveEvent = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        moveEvent = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])
                    (uintPtr7,&localVar_c);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr7 != (uint32_t *)0x0);
    }
  }
  return;

}
