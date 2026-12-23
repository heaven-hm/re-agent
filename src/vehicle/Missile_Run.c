/*
 * Project I.G.I. (2000) - decompiled function 00428390
 *
 * Name      : Missile_Run
 * Module    : vehicle
 * Signature : void Missile_Run(Missile * missile)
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

void Missile_Run(Missile * missile)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(missile));
  int32_t intValue1;
  int32_t * ptrVal2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t world;
  int32_t intValue6;
  uint32_t * uintPtr7;
  char * charPtr8;
  uint32_t * uintPtr9;
  uint32_t * uintPtr10;
  uint32_t stackUint_98;
  uint32_t stackUint_94;
  uint8_t stackBytes_90 [4];
  int32_t stackInt_8c;
  uint32_t stackBytes_88 [6];
  uint8_t stackBytes_70 [88];
  int32_t stackInt_18;

  intValue4 = *(int32_t *)(*(int32_t *)(matrix + 0x1b4) + 0x2d4);
  if ((*(int32_t **)(matrix + 0x860) != (int32_t *)0x0) &&
     (intValue1 = **(int32_t **)(matrix + 0x860), intValue1 != 0)) {
    uintPtr9 = (uint32_t *)(intValue1 + 0x20);
    uintPtr10 = (uint32_t *)(matrix + 0x828);
    for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr10 = *uintPtr9;
      uintPtr9 = uintPtr9 + 1;
      uintPtr10 = uintPtr10 + 1;
    }
  }
  intValue1 = *(int32_t *)(intValue4 + 0x11c);
  if (intValue1 == 0) {
    Missile_SteerNone((Missile *)(uintptr_t)((Missile *)(matrix)));
  }
  else if (intValue1 == 1) {
    Missile_SteerHind((Missile *)(uintptr_t)(matrix));
  }
  else if (intValue1 == 2) {
    Missile_SteerBallistic((Missile *)(uintptr_t)(matrix), (Vec3d *)(uintptr_t)(matrix + 0x828));
  }
  else if (intValue1 == 3) {
    Missile_SteerAntitank((Missile *)(uintptr_t)(matrix), (Vec3d *)(uintptr_t)(matrix + 0x828));
  }
  else if (intValue1 == 4) {
    Missile_SteerKeyboard((Missile *)(uintptr_t)(matrix));
  }
  if ((*(float *)(matrix + 0x864) != 0.0) && (*(int32_t *)(intValue4 + 0x118) != 0)) {
    Missile_EmitSmoke((Missile *)(uintptr_t)(matrix));
  }
  Missile_Move((Missile *)(uintptr_t)(matrix));
  Missile_UpdateSound((Missile *)(uintptr_t)(matrix));
  Vehicle_RunParts((Vehicle *)(uintptr_t)(matrix));
  uintPtr7 = *(uint32_t **)(matrix + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
      }
      uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  if (*(int32_t *)(matrix + 0x1b8) == 0) {
    if ((*(uint8_t *)(globalData_00bc2360 + 0x68) & 0x1f) == 0) {
      uintPtr9 = (uint32_t *)(matrix + 0x20);
      uintPtr10 = stackBytes_88;
      for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
        *uintPtr10 = *uintPtr9;
        uintPtr9 = uintPtr9 + 1;
        uintPtr10 = uintPtr10 + 1;
      }
      stackInt_8c = matrix;
      stackUint_98 = 0;
      stackUint_94 = 0xc14f4000;
      world = Game_GetWorld(stackBytes_70,stackBytes_88,1,&stackUint_98,0xc,stackBytes_90,0xffffffff);
      Coll_DropPoints(world);
      if (stackInt_18 == 0) {
        Task_Delete((Task *)(uintptr_t)(matrix));
      }
    }
    return;
  }
  intValue4 = 0;
  charPtr8 = (char *)(matrix + 0x1d6);
  do {
    if (*charPtr8 != '\0') break;
    intValue4 = intValue4 + 1;
    charPtr8 = charPtr8 + 0x38;
  } while (intValue4 < 0x16);
  uintPtr9 = (uint32_t *)(matrix + 0x20);
  uintPtr10 = stackBytes_88;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr10 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    uintPtr10 = uintPtr10 + 1;
  }
  stackInt_8c = matrix;
  stackUint_98 = 0;
  stackUint_94 = 0xc0c80000;
  world = Game_GetWorld(stackBytes_70,stackBytes_88,1,&stackUint_98,0xc,stackBytes_90,0xffffffff);
  Coll_DropPoints(world);
  Explosion_Spawn(stackBytes_88,1,1,0x40a00000,0x46200000,0x45e00000,0x45c00000,10,5,stackBytes_70,
               string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0x15,2,0x47c80000,
               *(uint32_t *)(matrix + 0x894));
  Task_Delete((Task *)(uintptr_t)(matrix));
  return;

}
