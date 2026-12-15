/*
 * Project I.G.I. (2000) - decompiled function 004F5400
 *
 * Name      : CutScene_Update
 * Module    : cutscene
 * Signature : void CutScene_Update(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_Update(int32_t parameter1)
{
  bool byteValue1;
  float floatValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  float *floatPointer5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t localValue_348;
  float localValue_344;
  float localValue_340;
  uint32_t localValue_33c;
  int32_t *localValue_338;
  int32_t *localValue_334;
  int32_t *localValue_330;
  int32_t *localValue_32c;
  int64_t localValue_328;
  uint8_t localValue_320 [4];
  float localValue_31c [199];

  byteValue1 = false;
  localValue_348 = 0;
  integerValue6 = -1;
  localValue_33c = localValue_33c & 0xffffff00;
  localValue_344 = 0.0;
  localValue_340 = (float)*(int32_t *)(parameter1 + 100) / (float)_globalData_00a76c54;
  EditCamera_GetType();
  integerValue3 = Task_FindChild();
  if (integerValue3 != 0) {
    unsignedValue7 = *(uint32_t *)(parameter1 + 0x6c);
    floatPointer5 = &localValue_344;
    EditCamera_GetType();
    unsignedValue4 = Task_FindChild();
    CutScene_CollectKeys(localValue_320,&localValue_348,unsignedValue4,floatPointer5,unsignedValue7);
    if (localValue_348 != 0) {
      CutScene_UnwrapAngles();
      integerValue3 = 0;
      if (0 < localValue_348) {
        floatPointer5 = localValue_31c;
        do {
          if (byteValue1) break;
          if (localValue_340 < *floatPointer5) {
            byteValue1 = true;
          }
          else {
            integerValue6 = integerValue3;
          }
          integerValue3 = integerValue3 + 1;
          floatPointer5 = floatPointer5 + 2;
        } while (integerValue3 < localValue_348);
      }
      if (localValue_344 < localValue_340) {
        *(uint8_t *)(parameter1 + 0x61) = 1;
        floatValue2 = (float)_globalData_00a76c54;
        *(uint32_t *)(parameter1 + 0x20c) = 0xffffffff;
        localValue_328 = (int64_t)ROUND(floatValue2 * localValue_344);
        *(uint32_t *)(parameter1 + 100) = (uint32_t)localValue_328;
      }
      if (*(int32_t *)(parameter1 + 0x20c) != integerValue6) {
        *(int32_t *)(parameter1 + 0x20c) = integerValue6;
        localValue_33c = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_33c), 1)) << 8) | ((uint64_t)(1) & 0xFFULL)));
      }
      localValue_338 = (int32_t *)CutScene_GetKey(localValue_320,localValue_348,integerValue6 + -1);
      localValue_334 = (int32_t *)CutScene_GetKey(localValue_320,localValue_348,integerValue6);
      localValue_330 = (int32_t *)CutScene_GetKey(localValue_320,localValue_348,integerValue6 + 1);
      localValue_32c = (int32_t *)CutScene_GetKey(localValue_320,localValue_348,integerValue6 + 2);
      if (*(char *)(*localValue_338 + 0x94) == '\0') {
        localValue_338 = localValue_334;
      }
      if (*(char *)(*localValue_334 + 0x94) == '\0') {
        localValue_330 = localValue_334;
      }
      if (*(char *)(*localValue_330 + 0x94) == '\0') {
        localValue_32c = localValue_330;
      }
      CutScene_Interpolate(parameter1,&localValue_338,(double)localValue_340,(double)localValue_344,localValue_33c);
    }
  }
  return;
}
