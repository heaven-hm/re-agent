/*
 * Project I.G.I. (2000) - decompiled function 0046D050
 *
 * Name      : GunPickup_Changed
 * Module    : weapon
 * Signature : uint32_t GunPickup_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.545, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunPickup_Changed(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  long double fVal7;

  Mem_PushMode(1);
  uVal2 = Script_EvalExpr(arg1 + 0x130);
  *(uint32_t *)(arg1 + 300) = uVal2;
  Mem_PopMode();
  iVal3 = WeaponType_Find(*(uint32_t *)(arg1 + 300));
  if (iVal3 != 0) {
    uPtr5 = (uint32_t *)(arg1 + 0xf0);
    uPtr6 = (uint32_t *)(arg1 + 0x108);
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr6 = *uPtr5;
      uPtr5 = uPtr5 + 1;
      uPtr6 = uPtr6 + 1;
    }
    iVal4 = VirModel_Find(iVal3 + 0x61c);
    if (iVal4 != 0) {
      RigidDynCubeObj_SetModel(arg1,iVal4);
    }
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
    fVal7 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
    uVal2 = Game_GetWorld(arg1,arg1 + 0xf0,(float)(fVal7 * (long double)fVal1));
    DynCube_Move(uVal2);
    uVal2 = DynCubeObj_GetPosition(arg1);
    Sector_MoveObject(*(uint32_t *)(arg1 + 0x68),arg1,uVal2);
    *(uint32_t *)(arg1 + 0x150) = *(uint32_t *)(iVal3 + 0x648);
  }
  return;
}
