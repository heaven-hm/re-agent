/*
 * Project I.G.I. (2000) - decompiled function 004337E0
 *
 * Name      : Plane_Control
 * Module    : vehicle
 * Signature : void Plane_Control(Plane * plane, PlaneControlArg * planeControlArg)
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

void Plane_Control(Plane * plane, PlaneControlArg * planeControlArg)
{
  double param = (double)igi_guest_addr((const void *)(plane));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(planeControlArg));
  int32_t * ptrVal1;
  float floatValue2;
  float floatValue3;
  uint32_t world;
  uint32_t moveEvent;
  int32_t intValue6;
  float floatValue7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  uint32_t * uintPtr10;
  long double radius;
  uint64_t stackUint_c;
  float stackFloat_4;

  if (*(int32_t *)(arg[1] + 0xc) != -0x40800000) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x730)) = *(uint32_t *)(arg[1] + 0xc);
  }
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x734)) = *(uint32_t *)arg[1];
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x738)) = *(uint32_t *)(arg[1] + 4);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x73c)) = *(uint32_t *)(arg[1] + 8);
  if (*(int32_t *)(arg[1] + 0x14) != -0x40800000) {
    stackUint_c = (int64_t)ROUND(*(float *)(arg[1] + 0x14));
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x82c)) = *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x82c)) ^ (uint8_t)stackUint_c;
  }
  if (*(int32_t *)(arg[1] + 0x18) != -0x40800000) {
    stackUint_c = (int64_t)ROUND(*(float *)(arg[1] + 0x18));
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x82d)) = *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x82d)) ^ (uint8_t)stackUint_c;
  }
  *(bool *)(uintptr_t)(int64_t)(((int32_t)param + 0x744)) = *(float *)(arg[1] + 0x1c) != -1.0;
  *(bool *)(uintptr_t)(int64_t)(((int32_t)param + 0x82e)) = *(float *)(arg[1] + 0x20) != -1.0;
  if (*(int32_t *)(arg[1] + 0x24) != -0x40800000) {
    stackUint_c = (int64_t)ROUND(*(float *)(arg[1] + 0x24));
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x82f)) = *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x82f)) ^ (uint8_t)stackUint_c;
  }
  if (*arg == 0) {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0xa0))) {
      floatValue7 = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0xa0));
    }
    else {
      floatValue7 = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x9c));
    }
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x98)) <= floatValue7) {
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0xa0))) {
        floatValue7 = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0xa0));
      }
      else {
        floatValue7 = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x9c));
      }
    }
    else {
      floatValue7 = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x98));
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x6c)));
    world = Game_GetWorld(param,(int32_t)param + 0x168,(float)(radius * (long double)floatValue7));
    DynCube_Move(world);
    world = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x1b4));
    uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x18c));
    uintPtr10 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x70));
    for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr10 = *uintPtr8;
      uintPtr8 = uintPtr8 + 1;
      uintPtr10 = uintPtr10 + 1;
    }
    PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(param), (PhysType *)(uintptr_t)(world));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x720)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x740));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x734)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x738)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x730)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x740));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x724)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x728)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x72c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x73c)) = 0;
    Vehicle_DeleteParts((Vehicle *)(uintptr_t)(param));
    Vehicle_NewParts((Vehicle *)(uintptr_t)(param));
    Plane_ResetControls((Plane *)(uintptr_t)(param));
    if (((*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x180)) == 0.0) && (*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x184)) == 0.0)) &&
       (*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x188)) == 0.0)) {
      floatValue7 = **(float **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)param + 0x1b4)) + 0x2d4)) *
              *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x720)) * 30.34074;
      floatValue3 = floatValue7 * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x74));
      floatValue2 = floatValue7 * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x80));
      stackUint_c = ((uint64_t)(((uint64_t)(floatValue2) << 32) | ((uint64_t)(floatValue3) & 0xFFFFFFFFULL)));
      floatValue7 = floatValue7 * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x8c));
      *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x108)) = floatValue3;
      *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x10c)) = floatValue2;
      stackFloat_4 = floatValue7;
    }
    else {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x108)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x180));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x10c)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x184));
      floatValue7 = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x188));
    }
    *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x110)) = floatValue7;
    Body_Update((Body *)(uintptr_t)((int32_t)param + 0xf0));
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0xe8)) != 0) {
      stackUint_c = ((uint64_t)(((uint64_t)((uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x70))) << 32) | ((uint64_t)((int32_t)param + 0x20) & 0xFFFFFFFFULL)));
      stackFloat_4 = param;
      uintPtr9 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)param + 0xe8)) + 8));
      if ((*uintPtr9 != 0) && (uintPtr9 != (uint32_t *)0x0)) {
        do {
          ptrVal1 = (int32_t *)*uintPtr9;
          if (ptrVal1 == (int32_t *)0x0) {
            moveEvent = 0;
          }
          else {
            moveEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          moveEvent = MagicObj_GetMoveEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]])
                      (uintPtr9,&stackUint_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr9 != (uint32_t *)0x0);
      }
    }
  }
  if (0 < *arg) {
    Plane_Fly((Plane *)(uintptr_t)(param));
    Vehicle_RunParts((Vehicle *)(uintptr_t)(param));
  }
  return;

}
