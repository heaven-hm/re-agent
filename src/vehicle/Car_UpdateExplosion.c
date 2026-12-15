/*
 * Project I.G.I. (2000) - decompiled function 0042E5A0
 *
 * Name      : Car_UpdateExplosion
 * Module    : vehicle
 * Signature : void Car_UpdateExplosion(int32_t parameter1)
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

void Car_UpdateExplosion(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  long double floatValue5;
  float localValue_30;
  int32_t localValue_2c;
  int32_t localValue_28;
  int32_t localValue_24;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  if (*(char *)(parameter1 + 0x91c) != '\0') {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
    if (*(float *)(parameter1 + 0x98) <= floatValue1) {
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        localValue_30 = *(float *)(parameter1 + 0xa0);
      }
      else {
        localValue_30 = *(float *)(parameter1 + 0x9c);
      }
    }
    else {
      localValue_30 = *(float *)(parameter1 + 0x98);
    }
    floatValue5 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
    integerValue2 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
    floatValue1 = *(float *)(integerValue2 + 0x2ac);
    localValue_30 = (float)(floatValue5 * (long double)localValue_30);
    if (*(int32_t *)(parameter1 + 0x920) == -1) {
      if (floatValue1 == 0.0) {
        FX_SmokeEmit(parameter1 + 0x20,1,0,0x3f800000,localValue_30 * 0.25,localValue_30 * 0.05,localValue_30 * 0.005,
                     3,1,0,string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0x15,2,0x47c80000,0);
        *(uint32_t *)(parameter1 + 0x920) = 10;
        return;
      }
      if (0 < (int32_t)floatValue1) {
        unsignedPointer4 = (uint32_t *)(integerValue2 + 0x284);
        localValue_30 = floatValue1;
        do {
          unsignedValue3 = Game_GetRandom(0x1e);
          unsignedValue3 = Random_Int(unsignedValue3);
          WeaponType_UpdateAnim(&localValue_20,parameter1,*unsignedPointer4);
          localValue_20 = localValue_20 + *(double *)(parameter1 + 0x20);
          localValue_18 = localValue_18 + *(double *)(parameter1 + 0x28);
          localValue_10 = localValue_10 + *(double *)(parameter1 + 0x30);
          FX_SmokeEmit(&localValue_20,1,unsignedValue3,0x3f800000,0x46400000,0x45400000,0x45400000,3,2,0,
                       string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0x15,2,0x47c80000,0);
          unsignedPointer4 = unsignedPointer4 + 1;
          localValue_30 = (float)((int32_t)localValue_30 + -1);
        } while (localValue_30 != 0.0);
      }
      *(uint32_t *)(parameter1 + 0x920) = 0x1e;
      return;
    }
    localValue_2c = *(int32_t *)(parameter1 + 0x920) + -1;
    *(int32_t *)(parameter1 + 0x920) = localValue_2c;
    if (localValue_2c == 0) {
      localValue_20 = 0.007812501848093234;
      localValue_18 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_18), 4)) << 32) | ((uint64_t)(0x3f800000) & 0xFFFFFFFFULL)));
      localValue_28 = localValue_2c;
      localValue_24 = localValue_2c;
      unsignedValue3 = Script_FormatString(integerValue2 + 0x2b0,parameter1 + 0x20,parameter1 + 0x70,&localValue_20,&localValue_2c);
      EditRigidObj_New(unsignedValue3);
      localValue_30 = (float)Game_GetWorld();
      QTask_CleanupTypes(parameter1);
      *(uint32_t *)(parameter1 + 0x748) = 0;
      Vehicle_DeleteParts(parameter1);
      Car_Cleanup(parameter1,&localValue_30);
      *(uint8_t *)(parameter1 + 0x2ed5) = 1;
    }
  }
  return;
}
