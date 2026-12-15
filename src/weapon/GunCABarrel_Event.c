/*
 * Project I.G.I. (2000) - decompiled function 00472930
 *
 * Name      : GunCABarrel_Event
 * Module    : weapon
 * Signature : uint32_t GunCABarrel_Event(int32_t arg1, int32_t arg2)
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

uint32_t GunCABarrel_Event(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  float local_2c;
  float local_28;
  float local_24;
  double local_20;
  double local_18;
  double local_10;

  if (*(int32_t *)(arg2 + 8) == 5) {
    iVal2 = 0;
    do {
      Model_GetPoint(&local_20,arg1,iVal2);
      local_20 = local_20 + *(double *)(arg1 + 0x20);
      local_18 = local_18 + *(double *)(arg1 + 0x28);
      local_10 = local_10 + *(double *)(arg1 + 0x30);
      local_2c = -*(float *)(arg1 + 0x74) * 113.0;
      local_28 = -*(float *)(arg1 + 0x80) * 113.0;
      local_24 = -*(float *)(arg1 + 0x8c) * 113.0;
      uVal1 = Level_GetDynamic(&local_20,&local_2c,arg1 + 0x70,string_113_01_1_00540368);
      GunCasing_New(uVal1);
      iVal2 = iVal2 + 1;
    } while (iVal2 < 6);
    uVal1 = VirModel_Find(string_101_02_1_0054035c);
    RigidDynCubeObj_SetModel(arg1,uVal1);
  }
  if (*(int32_t *)(arg2 + 8) == 6) {
    iVal2 = VirModel_Find(string_101_05_1_00540350);
    if (iVal2 == 0) {
      Error_Show(string_VirModel_is_null_0054033c);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    RigidDynCubeObj_SetModel(arg1,iVal2);
  }
  return;
}
