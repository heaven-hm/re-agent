/*
 * Project I.G.I. (2000) - decompiled function 00477D10
 *
 * Name      : GunCasing_New
 * Module    : weapon
 * Signature : int32_t GunCasing_New(uint32_t arg1, uint32_t *arg2, uint32_t *arg3, uint32_t *arg4, uint32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t GunCasing_New(uint32_t arg1, uint32_t *arg2, uint32_t *arg3, uint32_t *arg4, uint32_t arg5)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;

  iVal1 = Task_New(arg1,globalData_005be3c4,0);
  uVal2 = VirModel_Find(arg5);
  RigidDynCubeObj_SetModel(iVal1,uVal2);
  uPtr7 = (uint32_t *)(iVal1 + 0x20);
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr7 = *arg2;
    arg2 = arg2 + 1;
    uPtr7 = uPtr7 + 1;
  }
  *(uint32_t *)(iVal1 + 0x11c) = *arg3;
  *(uint32_t *)(iVal1 + 0x120) = arg3[1];
  *(uint32_t *)(iVal1 + 0x124) = arg3[2];
  uPtr7 = (uint32_t *)(iVal1 + 0x70);
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr7 = *arg4;
    arg4 = arg4 + 1;
    uPtr7 = uPtr7 + 1;
  }
  *(uint32_t *)(iVal1 + 0xf0) = 0x13;
  uVal2 = Game_GetRandom(2);
  uVal3 = Random_Int(uVal2);
  uVal2 = Game_GetRandom(5);
  uVal4 = Random_Int(uVal2);
  uVal2 = Game_GetRandom(5);
  uVal5 = Random_Int(uVal2);
  Matrix_SetEuler
            (iVal1 + 0xf4,(float)uVal3 * 0.017453292,(float)uVal4 * 0.017453292,
             (float)uVal5 * 0.017453292);
  return iVal1;
}
