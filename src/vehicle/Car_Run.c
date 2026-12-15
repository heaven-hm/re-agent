/*
 * Project I.G.I. (2000) - decompiled function 0042E320
 *
 * Name      : Car_Run
 * Module    : vehicle
 * Signature : void Car_Run(int32_t parameter1)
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

void Car_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  long double floatValue7;
  uint64_t stackUnsignedValue_c;
  int32_t stackIntegerValue_4;

  integerValue3 = Frames_GetUpdateCounter();
  if (*(int32_t *)(parameter1 + 0x924) == integerValue3) {
    return;
  }
  unsignedValue4 = Frames_GetUpdateCounter();
  *(uint32_t *)(parameter1 + 0x924) = unsignedValue4;
  if (*(char *)(parameter1 + 0x2ed5) != '\0') {
    return;
  }
  characterValue2 = VarString_HasExpr(parameter1 + 0x9c8);
  if (characterValue2 != '\0') {
    floatValue7 = (long double)VarString_EvalReal(parameter1 + 0x9c8,parameter1);
    stackUnsignedValue_c = (int64_t)ROUND(floatValue7);
    if ((int32_t)stackUnsignedValue_c == 0) {
      if (*(int32_t *)(parameter1 + 0x748) != 0) {
        QTask_FindType(*(int32_t *)(parameter1 + 0x748));
        *(uint32_t *)(parameter1 + 0x748) = 0;
      }
      goto label_0042e3ce;
    }
  }
  if (((*(int32_t *)(parameter1 + 0x748) == 0) && (*(int32_t *)(parameter1 + 0x1b4) != 0)) &&
     (integerValue3 = Sound_Play(parameter1,*(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4) + 0x262), integerValue3 != 0))
  {
    *(int32_t *)(parameter1 + 0x748) = integerValue3;
  }
label_0042e3ce:
  Car_UpdateDoors(parameter1);
  Car_UpdateDetector(parameter1);
  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer6;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
      }
      unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(parameter1 + 0xe8) != 0) &&
     (unsignedPointer6 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8), *unsignedPointer6 != 0)) {
    while (unsignedPointer6 != (uint32_t *)0x0) {
      pointerValue1 = (int32_t *)*unsignedPointer6;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
      }
      integerValue3 = globalData_00afa7e0 * 4;
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + integerValue3);
    }
  }
  if ((*(char *)(parameter1 + 0x2ecc) == '\0') && (*(int32_t *)(parameter1 + 0xe8) != 0)) {
    stackIntegerValue_4 = parameter1;
    stackUnsignedValue_c = ((uint64_t)(((uint64_t)(parameter1 + 0x70) << 32) | ((uint64_t)(parameter1 + 0x20) & 0xFFFFFFFFULL)));
    unsignedPointer6 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
    if (*unsignedPointer6 != 0) {
      while (unsignedPointer6 != (uint32_t *)0x0) {
        pointerValue1 = (int32_t *)*unsignedPointer6;
        if (pointerValue1 == (int32_t *)0x0) {
          unsignedValue5 = 0;
        }
        else {
          unsignedValue5 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue5 = MagicObj_GetEventId();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])
                    (unsignedPointer6,&stackUnsignedValue_c);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      }
    }
    unsignedValue4 = Weapon_EjectShell();
    for (integerValue3 = Task_FindChild(*(uint32_t *)(parameter1 + 0xe8),unsignedValue4); integerValue3 != 0;
        integerValue3 = Task_FindNext(integerValue3,unsignedValue4)) {
      (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c) * 4))(integerValue3);
      unsignedValue4 = Weapon_EjectShell();
    }
  }
  *(uint8_t *)(parameter1 + 0x2ecc) = 0;
  *(uint32_t *)(parameter1 + 0x2ed0) = 0;
  Car_ExplosionTick(parameter1);
  return;
}
