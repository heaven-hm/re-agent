/*
 * Project I.G.I. (2000) - decompiled function 0045A5E0
 *
 * Name      : SoldierPistol_PunchHandler
 * Module    : human
 * Signature : void SoldierPistol_PunchHandler(Soldier * soldier, SoldierPunch * soldierPunch)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_PunchHandler(Soldier * soldier, SoldierPunch * soldierPunch)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  float * param = (float *)igi_ptr((uintptr_t)(soldierPunch));
  float * floatPtr1;
  float floatValue2;
  double * position;
  double * doublePtr4;
  int32_t position2;
  int32_t position3;
  uint32_t uintValue7;
  uint32_t * uintPtr8;
  double stackDouble_4c;
  double stackDouble_44;
  double stackDouble_3c;
  double stackDouble_34;
  double stackDouble_2c;
  double stackDouble_24;
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  double * stackDoublePtr_c;
  float stackFloat_8;
  float stackFloat_4;

  floatPtr1 = (float *)(human + 0x254);
  if ((*(int32_t *)(human + 0x800) == 0) || (*(char *)(*(int32_t *)(human + 0x800) + 0x3abc) == '\0')) {
    stackDouble_34 = (double)(*(float *)(human + 0x7c) * 4096.0);
    stackDouble_2c = (double)(*(float *)(human + 0x88) * 4096.0);
    stackDouble_24 = (double)(*(float *)(human + 0x94) * 4096.0);
    position = (double *)DynCubeObj_GetPosition(human);
    doublePtr4 = (double *)(uintptr_t)(int64_t)(DynCubeObj_GetPosition(param[1]));
    stackDouble_4c = *position - *doublePtr4;
    position2 = DynCubeObj_GetPosition(human);
    position3 = DynCubeObj_GetPosition(param[1]);
    stackDouble_44 = *(double *)(position2 + 8) - *(double *)(position3 + 8);
    position2 = DynCubeObj_GetPosition(human);
    position3 = DynCubeObj_GetPosition(param[1]);
    stackDouble_3c = *(double *)(position2 + 0x10) - *(double *)(position3 + 0x10);
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&stackDouble_4c));
    position2 = 0xe;
    if (stackDouble_4c * stackDouble_34 + stackDouble_44 * stackDouble_2c + stackDouble_3c * stackDouble_24 < 0.0) {
      position2 = 0xd;
    }
    *(int32_t *)(uintptr_t)(int64_t)((human + 0x2e8)) = position2;
    HumanDamage_GetZone(floatPtr1,position2);
    floatValue2 = *(float *)(human + 0x264 + position2 * 8) * *param;
    *(float *)(human + 0x260 + position2 * 8) = floatValue2 + *(float *)(human + 0x260 + position2 * 8);
    *floatPtr1 = floatValue2 + *floatPtr1;
    uintValue7 = *(uint32_t *)(human + 0x2f4);
    floatValue2 = floatValue2 + *(float *)(human + 0xd08);
    *(float *)(human + 0xd08) = floatValue2;
    if (*(float *)(human + 600) <= *floatPtr1) {
      *(uint32_t *)(human + 0xd1c) = 2;
      position = &stackDouble_4c;
      uintPtr8 = (uint32_t *)(human + 0xd20);
      for (position2 = 6; position2 != 0; position2 = position2 + -1) {
        *uintPtr8 = *(uint32_t *)position;
        position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
        uintPtr8 = uintPtr8 + 1;
      }
      uintValue7 = uintValue7 | 0x20000;
      *(uint8_t *)(human + 0xcf5) = 1;
    }
    else {
      if (*(float *)(human + 0xd04) < floatValue2) {
        uintValue7 = uintValue7 | 0x10000;
        *(uint32_t *)(human + 0xd08) = 0;
      }
      Human_SayTimed((Human *)(uintptr_t)(human), (const char *)(uintptr_t)(string_ai_hit_0053e690), (int)(3));
    }
    *(uint32_t *)(human + 0x2f4) = uintValue7;
  }
  stackDoublePtr_c = &stackDouble_34;
  stackUint_1c = 0xf;
  stackUint_18 = 1;
  stackFloat_8 = param[1];
  stackUint_14 = 0;
  stackFloat_4 = stackFloat_8;
  HumanAI_Send((Task *)(uintptr_t)(*(uint32_t *)(human + 0x800)), (AIMessage *)(uintptr_t)(&stackUint_1c));
  return;

}
