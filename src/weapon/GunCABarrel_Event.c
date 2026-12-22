/*
 * Project I.G.I. (2000) - decompiled function 00472930
 *
 * Name      : GunCABarrel_Event
 * Module    : weapon
 * Signature : void GunCABarrel_Event(GunCAPart * gunCAPart, GunCAMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunCABarrel_Event(GunCAPart * gunCAPart, GunCAMsg * msg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(gunCAPart));
  int32_t message = (int32_t)igi_guest_addr((const void *)(msg));
  uint32_t dynamic;
  int32_t find;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  if (*(int32_t *)(message + 8) == 5) {
    find = 0;
    do {
      Model_GetPoint((int *)(uintptr_t)(&localVar_20), (ModelTask *)(uintptr_t)(object), (int)(find));
      localVar_20 = localVar_20 + *(double *)(object + 0x20);
      localVar_18 = localVar_18 + *(double *)(object + 0x28);
      localVar_10 = localVar_10 + *(double *)(object + 0x30);
      localVar_2c = -*(float *)(object + 0x74) * 113.0;
      localVar_28 = -*(float *)(object + 0x80) * 113.0;
      localVar_24 = -*(float *)(object + 0x8c) * 113.0;
      dynamic = Level_GetDynamic(&localVar_20,&localVar_2c,object + 0x70,string_113_01_1_00540368);
      GunCasing_New(dynamic);
      find = find + 1;
    } while (find < 6);
    dynamic = VirModel_Find((const char *)(uintptr_t)(string_101_02_1_0054035c));
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(object), (void **)(uintptr_t)(dynamic));
  }
  if (*(int32_t *)(message + 8) == 6) {
    find = VirModel_Find((const char *)(uintptr_t)(string_101_05_1_00540350));
    if (find == 0) {
      Error_Show((const char *)(uintptr_t)(string_VirModel_is_null_0054033c));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(object), (void **)(uintptr_t)(find));
  }
  return;

}
