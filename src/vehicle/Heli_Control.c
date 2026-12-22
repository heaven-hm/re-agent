/*
 * Project I.G.I. (2000) - decompiled function 00431B70
 *
 * Name      : Heli_Control
 * Module    : vehicle
 * Signature : void Heli_Control(Heli * heli, ControlArg * controlArg)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_Control(Heli * heli, ControlArg * controlArg)
{
  double handle = (double)igi_guest_addr((const void *)(heli));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(controlArg));
  float * floatPtr1;
  float floatValue2;
  int32_t * ptrVal3;
  uint32_t world;
  uint32_t moveEvent;
  int32_t intValue6;
  float * floatPtr7;
  uint32_t * uintPtr8;
  float * floatPtr9;
  long double radius;
  float stackFloat_c;
  float * stackFloatPtr_8;
  float stackFloat_4;

  if (*(int32_t *)(arg[1] + 0xc) != -0x40800000) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x730)) = *(uint32_t *)(arg[1] + 0xc);
  }
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x734)) = *(uint32_t *)arg[1];
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x738)) = *(uint32_t *)(arg[1] + 4);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x73c)) = *(uint32_t *)(arg[1] + 8);
  if (*arg == 0) {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0xa0))) {
      floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0xa0));
    }
    else {
      floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x9c));
    }
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x98)) <= floatValue2) {
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0xa0))) {
        floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0xa0));
      }
      else {
        floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x9c));
      }
    }
    else {
      floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x98));
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x6c)));
    world = Game_GetWorld(handle,(int32_t)handle + 0x168,(float)(radius * (long double)floatValue2));
    DynCube_Move(world);
    *(uint32_t *)(arg[1] + 0xc) = 0xbf800000;
    *(uint32_t *)(arg[1] + 0x10) = 0xc0000000;
    *(uint32_t *)arg[1] = 0;
    *(uint32_t *)(arg[1] + 4) = 0;
    *(uint32_t *)(arg[1] + 8) = 0;
    floatPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x70));
    floatPtr7 = (float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x18c));
    floatPtr9 = floatPtr1;
    for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
      *floatPtr9 = *floatPtr7;
      floatPtr7 = floatPtr7 + 1;
      floatPtr9 = floatPtr9 + 1;
    }
    PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(handle), (PhysType *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x1b4))));
    Vehicle_ResetControls((Vehicle *)(uintptr_t)(handle));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x720)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x740));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x730)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x740));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x724)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x728)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x72c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x734)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x738)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0x73c)) = 0;
    Vehicle_DeleteParts((Vehicle *)(uintptr_t)(handle));
    Vehicle_NewParts((Vehicle *)(uintptr_t)(handle));
    stackFloat_c = *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x180)) * *floatPtr1 +
               *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x74)) * *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x184)) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x78)) * *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x188));
    stackFloatPtr_8 = (float *)(uintptr_t)(int64_t)((*(float *)igi_ptr((uintptr_t)((intptr_t)handle + 0x7c)) * *(float *)igi_ptr((uintptr_t)((intptr_t)handle + 0x180)) +
                         *(float *)igi_ptr((uintptr_t)((intptr_t)handle + 0x80)) * *(float *)igi_ptr((uintptr_t)((intptr_t)handle + 0x184)) +
                         *(float *)igi_ptr((uintptr_t)((intptr_t)handle + 0x84)) * *(float *)igi_ptr((uintptr_t)((intptr_t)handle + 0x188))));
    stackFloat_4 = *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x180)) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x184)) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x90)) * *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x188));
    *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x108)) = stackFloat_c;
    *(float **)(uintptr_t)(int64_t)(((int32_t)handle + 0x10c)) = stackFloatPtr_8;
    *(float *)(uintptr_t)(int64_t)(((int32_t)handle + 0x110)) = stackFloat_4;
    Body_Update((Body *)(uintptr_t)((int32_t)handle + 0xf0));
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)handle + 0xe8)) != 0) {
      stackFloat_c = (float)((int32_t)handle + 0x20);
      stackFloat_4 = handle;
      uintPtr8 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)handle + 0xe8)) + 8));
      stackFloatPtr_8 = floatPtr1;
      if ((*uintPtr8 != 0) && (uintPtr8 != (uint32_t *)0x0)) {
        do {
          ptrVal3 = (int32_t *)*uintPtr8;
          if (ptrVal3 == (int32_t *)0x0) {
            moveEvent = 0;
          }
          else {
            moveEvent = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          moveEvent = MagicObj_GetMoveEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]])
                      (uintPtr8,&stackFloat_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr8 != (uint32_t *)0x0);
      }
    }
  }
  if (0 < *arg) {
    Vehicle_RunParts((Vehicle *)(uintptr_t)(handle));
    Heli_Move((Heli *)(uintptr_t)(handle));
  }
  return;

}
