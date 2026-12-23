/*
 * Project I.G.I. (2000) - decompiled function 0042E320
 *
 * Name      : Car_Run
 * Module    : vehicle
 * Signature : void Car_Run(Car * car)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Run(Car * car)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(car));
  int32_t * ptrVal1;
  char expr;
  int32_t frames;
  uint32_t frames2;
  uint32_t moveEvent;
  uint32_t * uintPtr6;
  long double floatValue7;
  uint64_t stackUint_c;
  int32_t stackInt_4;

  frames = Flow_GetFrames();
  if (*(int32_t *)(object + 0x924) == frames) {
    return;
  }
  frames2 = Flow_GetFrames();
  *(uint32_t *)(object + 0x924) = frames2;
  if (*(char *)(object + 0x2ed5) != '\0') {
    return;
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(object + 0x9c8));
  if (expr != '\0') {
    floatValue7 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(object + 0x9c8), (Task *)(uintptr_t)(object));
    stackUint_c = (int64_t)ROUND(floatValue7);
    if ((int32_t)stackUint_c == 0) {
      if (*(int32_t *)(object + 0x748) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(object + 0x748)));
        *(uint32_t *)(object + 0x748) = 0;
      }
      goto label_0042e3ce;
    }
  }
  if (((*(int32_t *)(object + 0x748) == 0) && (*(int32_t *)(object + 0x1b4) != 0)) &&
     (frames = Sound_Play(object,*(int32_t *)(*(int32_t *)(object + 0x1b4) + 0x2d4) + 0x262), frames != 0))
  {
    *(int32_t *)(object + 0x748) = frames;
  }
label_0042e3ce:
  Car_UpdateDoors((Car *)(uintptr_t)(object));
  Car_UpdateDetector((Car *)(uintptr_t)(object));
  uintPtr6 = *(uint32_t **)(object + 8);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        moveEvent = 0;
      }
      else {
        moveEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
      }
      uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(object + 0xe8) != 0) &&
     (uintPtr6 = *(uint32_t **)(*(int32_t *)(object + 0xe8) + 8), *uintPtr6 != 0)) {
    while (uintPtr6 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uintPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        moveEvent = 0;
      }
      else {
        moveEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
      }
      frames = globalData_00afa7e0 * 4;
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + frames);
    }
  }
  if ((*(char *)(object + 0x2ecc) == '\0') && (*(int32_t *)(object + 0xe8) != 0)) {
    stackInt_4 = object;
    stackUint_c = ((uint64_t)(((uint64_t)(object + 0x70) << 32) | ((uint64_t)(object + 0x20) & 0xFFFFFFFFULL)));
    uintPtr6 = *(uint32_t **)(*(int32_t *)(object + 0xe8) + 8);
    if (*uintPtr6 != 0) {
      while (uintPtr6 != (uint32_t *)0x0) {
        ptrVal1 = (int32_t *)*uintPtr6;
        if (ptrVal1 == (int32_t *)0x0) {
          moveEvent = 0;
        }
        else {
          moveEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        moveEvent = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])
                    (uintPtr6,&stackUint_c);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      }
    }
    frames2 = AIStationaryGun_GetType();
    for (frames = Task_FindChild((Task *)(uintptr_t)(*(uint32_t *)(object + 0xe8)), (uint16_t)(frames2)); frames != 0;
        frames = Task_FindNext((Task *)(uintptr_t)(frames), (uint16_t)(frames2))) {
      (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(frames + 0x1c) * 4))(frames);
      frames2 = AIStationaryGun_GetType();
    }
  }
  *(uint8_t *)(object + 0x2ecc) = 0;
  *(uint32_t *)(object + 0x2ed0) = 0;
  Car_UpdateExplosion((Car *)(uintptr_t)(object));
  return;

}
