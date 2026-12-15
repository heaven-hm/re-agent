/*
 * Project I.G.I. (2000) - decompiled function 00470890
 *
 * Name      : Binocular_Use
 * Module    : camera
 * Signature : uint32_t Binocular_Use(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Binocular_Use(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t * ptrVal3;
  float fVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint32_t * uPtr9;
  uint32_t * uPtr10;
  uint32_t * uPtr11;

  iVal5 = *(int32_t *)(arg2 + 0x2c);
  uPtr9 = *(uint32_t **)(arg1 + 8);
  iVal1 = *(int32_t *)(iVal5 + 0x4ec);
  uPtr2 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)(arg1 + 0x128) + 0x6e4));
  if ((*uPtr9 != 0) && (uPtr9 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uPtr9;
      if (ptrVal3 == (int32_t *)0x0) {
        uVal7 = 0;
      }
      else {
        uVal7 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal7 = Human_GetEvent0();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]])(uPtr9,arg2);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr9 != (uint32_t *)0x0);
  }
  if (*(char *)(iVal5 + 0xcf5) != '\0') {
    *(uint32_t *)(arg1 + 0x1b0) = 0;
    *(uint32_t *)(arg1 + 0x1b8) = 0;
    return;
  }
  if ((*(int32_t *)(arg2 + 0x14) == 0) || (*(int32_t *)(arg1 + 0x1b8) != 0)) {
label_00470b9f:
    *(uint32_t *)(arg1 + 0x1b8) = 0;
    return;
  }
  if (*(uint32_t **)(arg2 + 4) != (uint32_t *)0x0) {
    uPtr10 = *(uint32_t **)(arg2 + 4);
    uPtr11 = (uint32_t *)(arg1 + 0x150);
    for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
      *uPtr11 = *uPtr10;
      uPtr10 = uPtr10 + 1;
      uPtr11 = uPtr11 + 1;
    }
  }
  if (*(int32_t *)(arg2 + 8) == 0) {
    *(uint32_t *)(arg1 + 0x168) = *(uint32_t *)(arg1 + 0x74);
    *(uint32_t *)(arg1 + 0x16c) = *(uint32_t *)(arg1 + 0x80);
    *(uint32_t *)(arg1 + 0x170) = *(uint32_t *)(arg1 + 0x8c);
  }
  else {
    *(uint32_t *)(arg1 + 0x168) = *(uint32_t *)(*(int32_t *)(arg2 + 8) + 4);
    *(uint32_t *)(arg1 + 0x16c) = *(uint32_t *)(*(int32_t *)(arg2 + 8) + 0x10);
    *(uint32_t *)(arg1 + 0x170) = *(uint32_t *)(*(int32_t *)(arg2 + 8) + 0x1c);
  }
  if (*(int32_t *)(arg1 + 0x1b0) == 0) {
    HumanView_SetZoomed(*(uint32_t *)(iVal5 + 0x4ec));
    *(uint32_t *)(uintptr_t)(int64_t)((iVal1 + 0x1e4)) = *uPtr2;
    *(uint32_t *)(arg1 + 0x1b4) = 0;
    *(uint32_t *)(arg1 + 0x1b0) = 1;
    *(uint32_t *)(arg1 + 0x1bc) = 0;
    goto label_00470b9f;
  }
  if ((*(float *)(iVal5 + 0x1cc) == 0.0) && (*(float *)(iVal5 + 300) != 0.0)) {
    *(uint32_t *)(arg1 + 0x1bc) = (uint32_t)(*(int32_t *)(arg1 + 0x1bc) == 0);
  }
  if (((*(float *)(iVal5 + 0x1cc) == 0.0) || (*(float *)(iVal5 + 300) != 0.0)) ||
     (*(int32_t *)(arg1 + 0x1bc) == 0)) {
    if ((*(float *)(uintptr_t)(int64_t)((iVal5 + 0x1e8)) == 0.0) &&
       ((*(float *)(iVal5 + 0x1cc) == 0.0 || (*(int32_t *)(arg1 + 0x1bc) != 0)))) {
      if ((*(float *)(iVal5 + 0x1ec) != 0.0) && (*(float *)(uintptr_t)(int64_t)((iVal1 + 0x1e4)) < (float)uPtr2[2])) {
        fVal4 = *(float *)(uintptr_t)(int64_t)((iVal1 + 0x1e4)) * 1.04;
        goto label_00470ae3;
      }
    }
    else if ((float)uPtr2[1] < *(float *)(uintptr_t)(int64_t)((iVal1 + 0x1e4))) {
      fVal4 = *(float *)(uintptr_t)(int64_t)((iVal1 + 0x1e4)) * 0.96;
label_00470ae3:
      *(float *)(uintptr_t)(int64_t)((iVal1 + 0x1e4)) = fVal4;
      if ((*(int32_t **)(arg1 + 0x1c4) == (int32_t *)0x0) || (**(int32_t **)(arg1 + 0x1c4) == 0)) {
        Binocular_StopSound(arg1);
        iVal5 = Sound_Play(iVal5,string_bin_zoom_1_0053ff78);
        if (iVal5 == 0) {
          *(uint32_t *)(arg1 + 0x1b8) = 0;
          return;
        }
        uVal6 = TaskRef_Add(iVal5);
        *(uint32_t *)(arg1 + 0x1b8) = 0;
        *(uint32_t *)(arg1 + 0x1c4) = uVal6;
        return;
      }
      goto label_00470a62;
    }
  }
  else {
    *(uint32_t *)(uintptr_t)(int64_t)((iVal1 + 0x1e4)) = *uPtr2;
    Binocular_StopSound(arg1);
  }
  Binocular_StopSound(arg1);
label_00470a62:
  *(uint32_t *)(arg1 + 0x1b8) = 0;
  return;
}
