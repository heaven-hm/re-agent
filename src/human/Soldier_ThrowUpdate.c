/*
 * Project I.G.I. (2000) - decompiled function 0045B2F0
 *
 * Name      : Soldier_ThrowUpdate
 * Module    : human
 * Signature : uint32_t Soldier_ThrowUpdate(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Soldier_ThrowUpdate(int32_t arg1, int32_t arg2)
{
  float fVal1;
  float fVal2;
  uint32_t uVal3;
  int32_t iVal4;
  CodePointer * cPtr5;
  int32_t iVal6;
  uint32_t uVal7;
  long double fVal8;
  long double fVal9;
  uint32_t stackU_54;
  uint8_t stackArr_4c [12];
  double stackD_40;
  double stackD_38;
  double stackD_30;
  uint8_t stackArr_28 [40];

  uVal3 = *(uint32_t *)(arg1 + 8);
  iVal4 = *(int32_t *)(arg2 + 0x800);
  if ((uVal3 & 4) == 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1d;
    cPtr5 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x74);
    *(CodePointer **)(arg1 + 0x14) = cPtr5;
    (*cPtr5)(arg1,arg2);
    return;
  }
  if ((uVal3 & 0x10000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1e;
    cPtr5 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x78);
    *(CodePointer **)(arg1 + 0x14) = cPtr5;
    (*cPtr5)(arg1,arg2);
    return;
  }
  if ((uVal3 & 0x20000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x20;
    cPtr5 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x80);
    *(CodePointer **)(arg1 + 0x14) = cPtr5;
    (*cPtr5)(arg1,arg2);
    return;
  }
  iVal6 = AI_HasTarget(iVal4);
  if ((iVal6 == 1) && (*(int32_t *)(arg2 + 0x538) == 0xb)) {
    iVal6 = Anim_GetId(arg2 + 0x68,0);
    if ((*(int32_t *)(arg2 + 0x53c) == iVal6) && (*(char *)(arg2 + 0xd18) == '\0')) {
      uVal7 = Game_GetRandom();
      fVal8 = (long double)Random_Float(uVal7);
      fVal1 = *(float *)(iVal4 + 0x3d9c);
      fVal2 = *(float *)(iVal4 + 0x3d98);
      uVal7 = Game_GetRandom();
      fVal9 = (long double)Random_Float(uVal7);
      iVal6 = *(int32_t *)(arg2 + 0x70);
      stackU_54 = (uint32_t)
                  (int64_t)
                  ROUND(fVal9 * (long double)*(float *)(iVal4 + 0x3da4) * (long double)30.0 +
                        (long double)*(float *)(iVal4 + 0x3da0));
      stackD_40 = (double)(*(float *)(iVal6 + 0x858) + (float)*(double *)(arg2 + 0x20));
      stackD_38 = (double)(*(float *)(iVal6 + 0x85c) + (float)*(double *)(arg2 + 0x28));
      stackD_30 = (double)(*(float *)(iVal6 + 0x860) + (float)*(double *)(arg2 + 0x30));
      AI_AimThrow(stackArr_28,stackArr_4c,iVal4,&stackD_40,
                  (float)(fVal8 * (long double)fVal1 + (long double)fVal2));
      uVal7 = WeaponType_Find(*(uint32_t *)(uintptr_t)(int64_t)((iVal4 + 0x3e04)),stackU_54);
      uVal7 = Level_GetDynamic(arg2,&stackD_40,stackArr_28,stackArr_4c,uVal7);
      Grenade_Throw(uVal7);
      *(uint8_t *)(arg2 + 0xd18) = 1;
    }
  }
  if ((uVal3 & 1) != 0) {
    if ((uVal3 & 0x2000000) != 0) {
      *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 10;
      cPtr5 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x28);
      *(CodePointer **)(arg1 + 0x14) = cPtr5;
      (*cPtr5)(arg1,arg2);
      return;
    }
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0;
    cPtr5 = (CodePointer *)**(uint32_t **)(arg1 + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr5;
    (*cPtr5)(arg1,arg2);
  }
  return;
}
