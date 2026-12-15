/*
 * Project I.G.I. (2000) - decompiled function 0042E5A0
 *
 * Name      : Car_UpdateExplosion
 * Module    : vehicle
 * Signature : uint32_t Car_UpdateExplosion(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_UpdateExplosion(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  long double fVal5;
  float local_30;
  int32_t local_2c;
  int32_t local_28;
  int32_t local_24;
  double local_20;
  double local_18;
  double local_10;

  if (*(char *)(arg1 + 0x91c) != '\0') {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
    if (*(float *)(arg1 + 0x98) <= fVal1) {
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        local_30 = *(float *)(arg1 + 0xa0);
      }
      else {
        local_30 = *(float *)(arg1 + 0x9c);
      }
    }
    else {
      local_30 = *(float *)(arg1 + 0x98);
    }
    fVal5 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
    iVal2 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
    fVal1 = *(float *)(iVal2 + 0x2ac);
    local_30 = (float)(fVal5 * (long double)local_30);
    if (*(int32_t *)(arg1 + 0x920) == -1) {
      if (fVal1 == 0.0) {
        Explosion_Spawn(arg1 + 0x20,1,0,0x3f800000,local_30 * 0.25,local_30 * 0.05,local_30 * 0.005,
                     3,1,0,string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0x15,2,0x47c80000,0);
        *(uint32_t *)(arg1 + 0x920) = 10;
        return;
      }
      if (0 < (int32_t)fVal1) {
        uPtr4 = (uint32_t *)(iVal2 + 0x284);
        local_30 = fVal1;
        do {
          uVal3 = Game_GetRandom(0x1e);
          uVal3 = Random_Int(uVal3);
          Model_GetPoint(&local_20,arg1,*uPtr4);
          local_20 = local_20 + *(double *)(arg1 + 0x20);
          local_18 = local_18 + *(double *)(arg1 + 0x28);
          local_10 = local_10 + *(double *)(arg1 + 0x30);
          Explosion_Spawn(&local_20,1,uVal3,0x3f800000,0x46400000,0x45400000,0x45400000,3,2,0,
                       string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0x15,2,0x47c80000,0);
          uPtr4 = uPtr4 + 1;
          local_30 = (float)((int32_t)local_30 + -1);
        } while (local_30 != 0.0);
      }
      *(uint32_t *)(arg1 + 0x920) = 0x1e;
      return;
    }
    local_2c = *(int32_t *)(arg1 + 0x920) + -1;
    *(int32_t *)(arg1 + 0x920) = local_2c;
    if (local_2c == 0) {
      local_20 = 0.007812501848093234;
      local_18 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_18), 4)) << 32) | ((uint64_t)(0x3f800000) & 0xFFFFFFFFULL)));
      local_28 = local_2c;
      local_24 = local_2c;
      uVal3 = Level_GetDynamic(iVal2 + 0x2b0,arg1 + 0x20,arg1 + 0x70,&local_20,&local_2c);
      EditRigidObj_New(uVal3);
      local_30 = (float)Game_GetWorld();
      Task_DeleteChildren(arg1);
      *(uint32_t *)(arg1 + 0x748) = 0;
      Vehicle_DeleteParts(arg1);
      Car_OnWorldEvent1(arg1,&local_30);
      *(uint8_t *)(arg1 + 0x2ed5) = 1;
    }
  }
  return;
}
