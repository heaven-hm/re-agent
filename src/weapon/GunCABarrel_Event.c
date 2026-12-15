/*
 * Project I.G.I. (2000) - decompiled function 00472930
 *
 * Name      : GunCABarrel_Event
 * Module    : weapon
 * Signature : void GunCABarrel_Event(int32_t parameter1,int32_t parameter2)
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

void GunCABarrel_Event(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  if (*(int32_t *)(parameter2 + 8) == 5) {
    integerValue2 = 0;
    do {
      WeaponType_UpdateAnim(&localValue_20,parameter1,integerValue2);
      localValue_20 = localValue_20 + *(double *)(parameter1 + 0x20);
      localValue_18 = localValue_18 + *(double *)(parameter1 + 0x28);
      localValue_10 = localValue_10 + *(double *)(parameter1 + 0x30);
      localValue_2c = -*(float *)(parameter1 + 0x74) * 113.0;
      localValue_28 = -*(float *)(parameter1 + 0x80) * 113.0;
      localValue_24 = -*(float *)(parameter1 + 0x8c) * 113.0;
      unsignedValue1 = Script_FormatString(&localValue_20,&localValue_2c,parameter1 + 0x70,string_113_01_1_00540368);
      Gun_SpawnCasing(unsignedValue1);
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < 6);
    unsignedValue1 = DynObj_Missing(string_101_02_1_0054035c);
    RigidDynCubeObj_SetModel(parameter1,unsignedValue1);
  }
  if (*(int32_t *)(parameter2 + 8) == 6) {
    integerValue2 = DynObj_Missing(string_101_05_1_00540350);
    if (integerValue2 == 0) {
      Error_Show(string_VirModel_is_null_0054033c);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    RigidDynCubeObj_SetModel(parameter1,integerValue2);
  }
  return;
}
