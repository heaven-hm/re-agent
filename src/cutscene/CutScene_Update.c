/*
 * Project I.G.I. (2000) - decompiled function 004F5400
 *
 * Name      : CutScene_Update
 * Module    : cutscene
 * Signature : void CutScene_Update(CutScene * cutScene)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_Update(CutScene * cutScene)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(cutScene));
  bool byteValue1;
  float floatValue2;
  int32_t child;
  uint32_t child2;
  float * floatPtr5;
  int32_t intValue6;
  uint32_t uintValue7;
  int32_t localVar_348;
  float localVar_344;
  float localVar_340;
  uint32_t localVar_33c;
  int32_t * key;
  int32_t * key2;
  int32_t * key3;
  int32_t * key4;
  int64_t localVar_328;
  uint8_t localVar_320 [4];
  float localVar_31c [199];

  byteValue1 = false;
  localVar_348 = 0;
  intValue6 = -1;
  localVar_33c = localVar_33c & 0xffffff00;
  localVar_344 = 0.0;
  localVar_340 = (float)*(int32_t *)(count + 100) / (float)_globalData_00a76c54;
  EditCamera_GetType();
  child = Task_FindChild((Task *)(uintptr_t)(cutScene), (uint16_t)((uint16_t)0));
  if (child != 0) {
    uintValue7 = *(uint32_t *)(count + 0x6c);
    floatPtr5 = &localVar_344;
    EditCamera_GetType();
    child2 = Task_FindChild((Task *)(uintptr_t)((Task *)0), (uint16_t)((uint16_t)0));
    CutScene_CollectKeys((CutKey *)(uintptr_t)(localVar_320), (int *)(uintptr_t)(&localVar_348), (EditCamera *)(uintptr_t)(child2), (float *)(uintptr_t)(floatPtr5), (float)(uintValue7));
    if (localVar_348 != 0) {
      CutScene_UnwrapAngles((CutKey *)(uintptr_t)((CutKey *)0), (int)((int)0));
      child = 0;
      if (0 < localVar_348) {
        floatPtr5 = localVar_31c;
        do {
          if (byteValue1) break;
          if (localVar_340 < *floatPtr5) {
            byteValue1 = true;
          }
          else {
            intValue6 = child;
          }
          child = child + 1;
          floatPtr5 = floatPtr5 + 2;
        } while (child < localVar_348);
      }
      if (localVar_344 < localVar_340) {
        *(uint8_t *)(count + 0x61) = 1;
        floatValue2 = (float)_globalData_00a76c54;
        *(uint32_t *)(count + 0x20c) = 0xffffffff;
        localVar_328 = (int64_t)ROUND(floatValue2 * localVar_344);
        *(uint32_t *)(count + 100) = (uint32_t)localVar_328;
      }
      if (*(int32_t *)(count + 0x20c) != intValue6) {
        *(int32_t *)(count + 0x20c) = intValue6;
        localVar_33c = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_33c), 1)) << 8) | ((uint64_t)(1) & 0xFFULL)));
      }
      key = (int32_t *)CutScene_GetKey((CutKey *)(uintptr_t)(localVar_320), (int)(localVar_348), (int)(intValue6 + -1));
      key2 = (int32_t *)CutScene_GetKey((CutKey *)(uintptr_t)(localVar_320), (int)(localVar_348), (int)(intValue6));
      key3 = (int32_t *)CutScene_GetKey((CutKey *)(uintptr_t)(localVar_320), (int)(localVar_348), (int)(intValue6 + 1));
      key4 = (int32_t *)CutScene_GetKey((CutKey *)(uintptr_t)(localVar_320), (int)(localVar_348), (int)(intValue6 + 2));
      if (*(char *)(*key + 0x94) == '\0') {
        key = key2;
      }
      if (*(char *)(*key2 + 0x94) == '\0') {
        key3 = key2;
      }
      if (*(char *)(*key3 + 0x94) == '\0') {
        key4 = key3;
      }
      CutScene_Interpolate(count,&key,(double)localVar_340,(double)localVar_344,localVar_33c);
    }
  }
  return;

}
