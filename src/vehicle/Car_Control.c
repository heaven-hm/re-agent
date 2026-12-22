/*
 * Project I.G.I. (2000) - decompiled function 0042EA10
 *
 * Name      : Car_Control
 * Module    : vehicle
 * Signature : void Car_Control(Car * car, CarControlArg * carControlArg)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Control(Car * car, CarControlArg * carControlArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(car));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(carControlArg));
  float floatValue1;
  int32_t * ptrVal2;
  uint32_t world;
  uint32_t moveEvent;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  long double radius;
  int32_t stackInt_c;
  int32_t stackInt_8;
  int32_t stackInt_4;

  if (*(int32_t *)(arg[1] + 4) != -0x40800000) {
    *(uint32_t *)(object + 0x730) = *(uint32_t *)(arg[1] + 4);
  }
  *(uint32_t *)(object + 0x73c) = *(uint32_t *)arg[1];
  *(bool *)(object + 0x744) = *(float *)(arg[1] + 0xc) != -1.0;
  if (*arg == 0) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
    if (*(float *)(object + 0x98) <= floatValue1) {
      if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
        floatValue1 = *(float *)(object + 0xa0);
      }
      else {
        floatValue1 = *(float *)(object + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(object + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
    world = Game_GetWorld(object,object + 0x168,(float)(radius * (long double)floatValue1));
    DynCube_Move(world);
    uintPtr6 = (uint32_t *)(object + 0x18c);
    uintPtr8 = (uint32_t *)(object + 0x70);
    for (intValue5 = 10; intValue5 != 0; intValue5 = intValue5 + -1) {
      *uintPtr8 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr8 = uintPtr8 + 1;
    }
    *(uint32_t *)(arg[1] + 4) = 0xbf800000;
    *(uint32_t *)(arg[1] + 8) = 0xc0000000;
    PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(object), (PhysType *)(uintptr_t)(*(uint32_t *)(object + 0x1b4)));
    Vehicle_ResetControls((Vehicle *)(uintptr_t)(object));
    Car_ApplyWheelDrop((Car *)(uintptr_t)(object));
    *(uint32_t *)(object + 0x720) = *(uint32_t *)(object + 0x740);
    *(uint32_t *)(object + 0x730) = *(uint32_t *)(object + 0x740);
    *(uint8_t *)(object + 0x91c) = 0;
    *(uint8_t *)(object + 0x2ed5) = 0;
    *(uint32_t *)(object + 0x72c) = 0;
    *(uint32_t *)(object + 0x73c) = 0;
    if (*(int32_t *)(object + 0xe8) != 0) {
      stackInt_c = object + 0x20;
      stackInt_4 = object;
      stackInt_8 = object + 0x70;
      uintPtr7 = *(uint32_t **)(*(int32_t *)(object + 0xe8) + 8);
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
          if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])
                      (uintPtr7,&stackInt_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr7 != (uint32_t *)0x0);
        return;
      }
    }
  }
  else {
    Vehicle_RunParts((Vehicle *)(uintptr_t)(object));
    *(uint8_t *)(object + 0x2ecc) = 1;
    Car_Drive((Car *)(uintptr_t)(object));
  }
  return;

}
