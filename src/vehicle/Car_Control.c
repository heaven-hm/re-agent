/*
 * Project I.G.I. (2000) - decompiled function 0042EA10
 *
 * Name      : Car_Control
 * Module    : vehicle
 * Signature : uint32_t Car_Control(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_Control(int32_t arg1, int32_t *arg2)
{
  float fVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  long double fVal9;
  int32_t stackI_c;
  int32_t stackI_8;
  int32_t stackI_4;

  if (*(int32_t *)(arg2[1] + 4) != -0x40800000) {
    *(uint32_t *)(arg1 + 0x730) = *(uint32_t *)(arg2[1] + 4);
  }
  *(uint32_t *)(arg1 + 0x73c) = *(uint32_t *)arg2[1];
  *(bool *)(arg1 + 0x744) = *(float *)(arg2[1] + 0xc) != -1.0;
  if (*arg2 == 0) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
    if (*(float *)(arg1 + 0x98) <= fVal1) {
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        fVal1 = *(float *)(arg1 + 0xa0);
      }
      else {
        fVal1 = *(float *)(arg1 + 0x9c);
      }
    }
    else {
      fVal1 = *(float *)(arg1 + 0x98);
    }
    fVal9 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
    uVal3 = Game_GetWorld(arg1,arg1 + 0x168,(float)(fVal9 * (long double)fVal1));
    DynCube_Move(uVal3);
    uPtr6 = (uint32_t *)(arg1 + 0x18c);
    uPtr8 = (uint32_t *)(arg1 + 0x70);
    for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
      *uPtr8 = *uPtr6;
      uPtr6 = uPtr6 + 1;
      uPtr8 = uPtr8 + 1;
    }
    *(uint32_t *)(arg2[1] + 4) = 0xbf800000;
    *(uint32_t *)(arg2[1] + 8) = 0xc0000000;
    PhysicsObj_SetPhysType(arg1,*(uint32_t *)(arg1 + 0x1b4));
    Vehicle_ResetControls(arg1);
    Car_ApplyWheelDrop(arg1);
    *(uint32_t *)(arg1 + 0x720) = *(uint32_t *)(arg1 + 0x740);
    *(uint32_t *)(arg1 + 0x730) = *(uint32_t *)(arg1 + 0x740);
    *(uint8_t *)(arg1 + 0x91c) = 0;
    *(uint8_t *)(arg1 + 0x2ed5) = 0;
    *(uint32_t *)(arg1 + 0x72c) = 0;
    *(uint32_t *)(arg1 + 0x73c) = 0;
    if (*(int32_t *)(arg1 + 0xe8) != 0) {
      stackI_c = arg1 + 0x20;
      stackI_4 = arg1;
      stackI_8 = arg1 + 0x70;
      uPtr7 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
      if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uPtr7;
          if (ptrVal2 == (int32_t *)0x0) {
            uVal4 = 0;
          }
          else {
            uVal4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          uVal4 = MagicObj_GetMoveEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])
                      (uPtr7,&stackI_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr7 != (uint32_t *)0x0);
        return;
      }
    }
  }
  else {
    Vehicle_RunParts(arg1);
    *(uint8_t *)(arg1 + 0x2ecc) = 1;
    Car_Drive(arg1);
  }
  return;
}
