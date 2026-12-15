/*
 * Project I.G.I. (2000) - decompiled function 00477600
 *
 * Name      : GunClip_LoadParameters
 * Module    : weapon
 * Signature : uint32_t GunClip_LoadParameters(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunClip_LoadParameters(int32_t arg1, uint32_t *arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;

  uVal1 = Camera_GetListeners(arg1);
  QTaskList_Add(uVal1);
  iVal2 = VirModel_Find(*arg2);
  if (iVal2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*arg2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uPtr4 = arg2 + 8;
  uPtr5 = (uint32_t *)(arg1 + 0xf0);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  uPtr4 = arg2 + 0x18;
  uPtr5 = (uint32_t *)(arg1 + 0x108);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  RigidDynCubeObj_Init(arg2[1],arg1,iVal2);
  uPtr4 = arg2 + 0xe;
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  *(uint32_t *)(arg1 + 0x138) = arg2[0x23];
  *(uint32_t *)(arg1 + 0x130) = arg2[0x22];
  *(uint32_t *)(arg1 + 0x13c) = 0xffffffff;
  return;
}
