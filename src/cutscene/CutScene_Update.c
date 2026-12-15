/*
 * Project I.G.I. (2000) - decompiled function 004F5400
 *
 * Name      : CutScene_Update
 * Module    : cutscene
 * Signature : uint32_t CutScene_Update(int32_t arg1)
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

uint32_t CutScene_Update(int32_t arg1)
{
  bool bVal1;
  float fVal2;
  int32_t iVal3;
  uint32_t uVal4;
  float * fPtr5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t local_348;
  float local_344;
  float local_340;
  uint32_t local_33c;
  int32_t * local_338;
  int32_t * local_334;
  int32_t * local_330;
  int32_t * local_32c;
  int64_t local_328;
  uint8_t local_320 [4];
  float local_31c [199];

  bVal1 = false;
  local_348 = 0;
  iVal6 = -1;
  local_33c = local_33c & 0xffffff00;
  local_344 = 0.0;
  local_340 = (float)*(int32_t *)(arg1 + 100) / (float)_globalData_00a76c54;
  EditCamera_GetType();
  iVal3 = Task_FindChild();
  if (iVal3 != 0) {
    uVal7 = *(uint32_t *)(arg1 + 0x6c);
    fPtr5 = &local_344;
    EditCamera_GetType();
    uVal4 = Task_FindChild();
    CutScene_CollectKeys(local_320,&local_348,uVal4,fPtr5,uVal7);
    if (local_348 != 0) {
      CutScene_UnwrapAngles();
      iVal3 = 0;
      if (0 < local_348) {
        fPtr5 = local_31c;
        do {
          if (bVal1) break;
          if (local_340 < *fPtr5) {
            bVal1 = true;
          }
          else {
            iVal6 = iVal3;
          }
          iVal3 = iVal3 + 1;
          fPtr5 = fPtr5 + 2;
        } while (iVal3 < local_348);
      }
      if (local_344 < local_340) {
        *(uint8_t *)(arg1 + 0x61) = 1;
        fVal2 = (float)_globalData_00a76c54;
        *(uint32_t *)(arg1 + 0x20c) = 0xffffffff;
        local_328 = (int64_t)ROUND(fVal2 * local_344);
        *(uint32_t *)(arg1 + 100) = (uint32_t)local_328;
      }
      if (*(int32_t *)(arg1 + 0x20c) != iVal6) {
        *(int32_t *)(arg1 + 0x20c) = iVal6;
        local_33c = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(local_33c), 1)) << 8) | ((uint64_t)(1) & 0xFFULL)));
      }
      local_338 = (int32_t *)CutScene_GetKey(local_320,local_348,iVal6 + -1);
      local_334 = (int32_t *)CutScene_GetKey(local_320,local_348,iVal6);
      local_330 = (int32_t *)CutScene_GetKey(local_320,local_348,iVal6 + 1);
      local_32c = (int32_t *)CutScene_GetKey(local_320,local_348,iVal6 + 2);
      if (*(char *)(*local_338 + 0x94) == '\0') {
        local_338 = local_334;
      }
      if (*(char *)(*local_334 + 0x94) == '\0') {
        local_330 = local_334;
      }
      if (*(char *)(*local_330 + 0x94) == '\0') {
        local_32c = local_330;
      }
      CutScene_Interpolate(arg1,&local_338,(double)local_340,(double)local_344,local_33c);
    }
  }
  return;
}
