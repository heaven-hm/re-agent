/*
 * Project I.G.I. (2000) - decompiled function 0042E320
 *
 * Name      : Car_Run
 * Module    : vehicle
 * Signature : uint32_t Car_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  long double fVal7;
  uint64_t stackU_c;
  int32_t stackI_4;

  iVal3 = Flow_GetFrames();
  if (*(int32_t *)(arg1 + 0x924) == iVal3) {
    return;
  }
  uVal4 = Flow_GetFrames();
  *(uint32_t *)(arg1 + 0x924) = uVal4;
  if (*(char *)(arg1 + 0x2ed5) != '\0') {
    return;
  }
  cVal2 = VarString_HasExpr(arg1 + 0x9c8);
  if (cVal2 != '\0') {
    fVal7 = (long double)VarString_EvalReal(arg1 + 0x9c8,arg1);
    stackU_c = (int64_t)ROUND(fVal7);
    if ((int32_t)stackU_c == 0) {
      if (*(int32_t *)(arg1 + 0x748) != 0) {
        QTask_FindType(*(int32_t *)(arg1 + 0x748));
        *(uint32_t *)(arg1 + 0x748) = 0;
      }
      goto label_0042e3ce;
    }
  }
  if (((*(int32_t *)(arg1 + 0x748) == 0) && (*(int32_t *)(arg1 + 0x1b4) != 0)) &&
     (iVal3 = Sound_Play(arg1,*(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4) + 0x262), iVal3 != 0))
  {
    *(int32_t *)(arg1 + 0x748) = iVal3;
  }
label_0042e3ce:
  Car_UpdateDoors(arg1);
  Car_UpdateDetector(arg1);
  uPtr6 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4))(uPtr6);
      }
      uPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr6 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(arg1 + 0xe8) != 0) &&
     (uPtr6 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8), *uPtr6 != 0)) {
    while (uPtr6 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4))(uPtr6);
      }
      iVal3 = globalData_00afa7e0 * 4;
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr6 = *(uint32_t **)(&globalData_00afa6dc + iVal3);
    }
  }
  if ((*(char *)(arg1 + 0x2ecc) == '\0') && (*(int32_t *)(arg1 + 0xe8) != 0)) {
    stackI_4 = arg1;
    stackU_c = ((uint64_t)(((uint64_t)(arg1 + 0x70) << 32) | ((uint64_t)(arg1 + 0x20) & 0xFFFFFFFFULL)));
    uPtr6 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
    if (*uPtr6 != 0) {
      while (uPtr6 != (uint32_t *)0x0) {
        ptrVal1 = (int32_t *)*uPtr6;
        if (ptrVal1 == (int32_t *)0x0) {
          uVal5 = 0;
        }
        else {
          uVal5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        uVal5 = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])
                    (uPtr6,&stackU_c);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      }
    }
    uVal4 = AIStationaryGun_GetType();
    for (iVal3 = Task_FindChild(*(uint32_t *)(arg1 + 0xe8),uVal4); iVal3 != 0;
        iVal3 = Task_FindNext(iVal3,uVal4)) {
      (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c) * 4))(iVal3);
      uVal4 = AIStationaryGun_GetType();
    }
  }
  *(uint8_t *)(arg1 + 0x2ecc) = 0;
  *(uint32_t *)(arg1 + 0x2ed0) = 0;
  Car_UpdateExplosion(arg1);
  return;
}
