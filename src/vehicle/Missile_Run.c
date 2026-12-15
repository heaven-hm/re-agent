/*
 * Project I.G.I. (2000) - decompiled function 00428390
 *
 * Name      : Missile_Run
 * Module    : vehicle
 * Signature : uint32_t Missile_Run(int32_t arg1)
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

uint32_t Missile_Run(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  char * cPtr8;
  uint32_t * uPtr9;
  uint32_t * uPtr10;
  uint32_t stackU_98;
  uint32_t stackU_94;
  uint8_t stackArr_90 [4];
  int32_t stackI_8c;
  uint32_t stackArr_88 [6];
  uint8_t stackArr_70 [88];
  int32_t stackI_18;

  iVal4 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  if ((*(int32_t **)(arg1 + 0x860) != (int32_t *)0x0) &&
     (iVal1 = **(int32_t **)(arg1 + 0x860), iVal1 != 0)) {
    uPtr9 = (uint32_t *)(iVal1 + 0x20);
    uPtr10 = (uint32_t *)(arg1 + 0x828);
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr10 = *uPtr9;
      uPtr9 = uPtr9 + 1;
      uPtr10 = uPtr10 + 1;
    }
  }
  iVal1 = *(int32_t *)(iVal4 + 0x11c);
  if (iVal1 == 0) {
    Missile_SteerNone(arg1,arg1 + 0x828);
  }
  else if (iVal1 == 1) {
    Missile_SteerHind(arg1);
  }
  else if (iVal1 == 2) {
    Missile_SteerBallistic(arg1,arg1 + 0x828);
  }
  else if (iVal1 == 3) {
    Missile_SteerAntitank(arg1,arg1 + 0x828);
  }
  else if (iVal1 == 4) {
    Missile_SteerKeyboard(arg1);
  }
  if ((*(float *)(arg1 + 0x864) != 0.0) && (*(int32_t *)(iVal4 + 0x118) != 0)) {
    Missile_EmitSmoke(arg1);
  }
  Missile_Move(arg1);
  Missile_UpdateSound(arg1);
  Vehicle_RunParts(arg1);
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
      }
      uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr7 != (uint32_t *)0x0);
  }
  if (*(int32_t *)(arg1 + 0x1b8) == 0) {
    if ((*(uint8_t *)(globalData_00bc2360 + 0x68) & 0x1f) == 0) {
      uPtr9 = (uint32_t *)(arg1 + 0x20);
      uPtr10 = stackArr_88;
      for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
        *uPtr10 = *uPtr9;
        uPtr9 = uPtr9 + 1;
        uPtr10 = uPtr10 + 1;
      }
      stackI_8c = arg1;
      stackU_98 = 0;
      stackU_94 = 0xc14f4000;
      uVal5 = Game_GetWorld(stackArr_70,stackArr_88,1,&stackU_98,0xc,stackArr_90,0xffffffff);
      Coll_DropPoints(uVal5);
      if (stackI_18 == 0) {
        QTask_FindType(arg1);
      }
    }
    return;
  }
  iVal4 = 0;
  cPtr8 = (char *)(arg1 + 0x1d6);
  do {
    if (*cPtr8 != '\0') break;
    iVal4 = iVal4 + 1;
    cPtr8 = cPtr8 + 0x38;
  } while (iVal4 < 0x16);
  uPtr9 = (uint32_t *)(arg1 + 0x20);
  uPtr10 = stackArr_88;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr10 = *uPtr9;
    uPtr9 = uPtr9 + 1;
    uPtr10 = uPtr10 + 1;
  }
  stackI_8c = arg1;
  stackU_98 = 0;
  stackU_94 = 0xc0c80000;
  uVal5 = Game_GetWorld(stackArr_70,stackArr_88,1,&stackU_98,0xc,stackArr_90,0xffffffff);
  Coll_DropPoints(uVal5);
  Explosion_Spawn(stackArr_88,1,1,0x40a00000,0x46200000,0x45e00000,0x45c00000,10,5,stackArr_70,
               string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0x15,2,0x47c80000,
               *(uint32_t *)(arg1 + 0x894));
  QTask_FindType(arg1);
  return;
}
