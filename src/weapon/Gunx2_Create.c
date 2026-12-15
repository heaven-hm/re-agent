/*
 * Project I.G.I. (2000) - decompiled function 0046DDC0
 *
 * Name      : Gunx2_Create
 * Module    : weapon
 * Signature : uint32_t Gunx2_Create(int32_t arg1, uint32_t *arg2)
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

uint32_t Gunx2_Create(int32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;

  iVal1 = VirModel_Find(*arg2);
  if (iVal1 == 0) {
    Warning_Show(string_VirModel_s_not_available_0053badc,*arg2);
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
  RigidDynCubeObj_Init(arg2[1],arg1,iVal1);
  *(uint32_t *)(arg1 + 0xec) = 0;
  uPtr4 = arg2 + 0xe;
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  uVal2 = arg2[0x22];
  *(uint32_t *)(arg1 + 0x130) = uVal2;
  uVal2 = MagicObjContainer_New(0,uVal2);
  *(uint32_t *)(arg1 + 0xe8) = uVal2;
  RigidDynCubeObj_CreateMagicObjs(uVal2,arg1,*(uint32_t *)(arg1 + 0x130));
  return;
}
