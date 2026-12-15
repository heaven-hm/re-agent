/*
 * Project I.G.I. (2000) - decompiled function 004EB470
 *
 * Name      : SoundDefGroup_Write
 * Module    : sound
 * Signature : uint32_t SoundDefGroup_Write(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundDefGroup_Write(uint32_t arg1, uint32_t *arg2)
{
  char cVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  char * cPtr8;
  char * cPtr9;
  char * cPtr10;
  char acStack_400 [1024];

  iVal6 = 0;
  if (0 < (int32_t)arg2[1]) {
    do {
      uVal3 = 0xffffffff;
      cPtr8 = &globalData_0054da30;
      do {
        cPtr10 = cPtr8;
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cPtr10 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr10;
      } while (cVal1 != '\0');
      uVal3 = ~uVal3;
      iVal4 = -1;
      cPtr8 = (char *)*arg2;
      do {
        cPtr9 = cPtr8;
        if (iVal4 == 0) break;
        iVal4 = iVal4 + -1;
        cPtr9 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr9;
      } while (cVal1 != '\0');
      cPtr8 = cPtr10 + -uVal3;
      cPtr10 = cPtr9 + -1;
      for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr8;
        cPtr8 = cPtr8 + 4;
        cPtr10 = cPtr10 + 4;
      }
      iVal6 = iVal6 + 1;
      for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
        *cPtr10 = *cPtr8;
        cPtr8 = cPtr8 + 1;
        cPtr10 = cPtr10 + 1;
      }
    } while (iVal6 < (int32_t)arg2[1]);
  }
  Game_DataSymbolLoad(acStack_400,string_s_s_0054db60,string_DefineGroup_00548858,arg1 + 0x22);
  uVal3 = 0xffffffff;
  cPtr8 = acStack_400;
  do {
    cPtr10 = cPtr8;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr10 = cPtr8 + 1;
    cVal1 = *cPtr8;
    cPtr8 = cPtr10;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  iVal6 = -1;
  cPtr8 = (char *)*arg2;
  do {
    cPtr9 = cPtr8;
    if (iVal6 == 0) break;
    iVal6 = iVal6 + -1;
    cPtr9 = cPtr8 + 1;
    cVal1 = *cPtr8;
    cPtr8 = cPtr9;
  } while (cVal1 != '\0');
  cPtr8 = cPtr10 + -uVal3;
  cPtr10 = cPtr9 + -1;
  for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr10 = *(uint32_t *)cPtr8;
    cPtr8 = cPtr8 + 4;
    cPtr10 = cPtr10 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr10 = *cPtr8;
    cPtr8 = cPtr8 + 1;
    cPtr10 = cPtr10 + 1;
  }
  arg2[1] = arg2[1] + 1;
  if ((**(int32_t **)(arg1 + 8) != 0) && (*(int32_t **)(arg1 + 8) != (int32_t *)0x0)) {
    uVal3 = 0xffffffff;
    cPtr8 = &globalData_0054db5c;
    do {
      cPtr10 = cPtr8;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cPtr10 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr10;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    iVal6 = -1;
    cPtr8 = (char *)*arg2;
    do {
      cPtr9 = cPtr8;
      if (iVal6 == 0) break;
      iVal6 = iVal6 + -1;
      cPtr9 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr9;
    } while (cVal1 != '\0');
    cPtr8 = cPtr10 + -uVal3;
    cPtr10 = cPtr9 + -1;
    for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
      *(uint32_t *)cPtr10 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr10 = cPtr10 + 4;
    }
    for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
      *cPtr10 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr10 = cPtr10 + 1;
    }
    uPtr7 = *(uint32_t **)(arg1 + 8);
    if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uPtr7;
        if (ptrVal2 == (int32_t *)0x0) {
          uVal3 = 0;
        }
        else {
          uVal3 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        uVal3 = Sound_GetListEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])
                    (uPtr7,arg2);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr7 != (uint32_t *)0x0);
    }
  }
  iVal6 = arg2[1];
  arg2[1] = iVal6 + -1;
  if (iVal6 + -1 == 0) {
    cPtr8 = &globalData_0054d9c8;
  }
  else {
    uVal3 = *(uint32_t *)(*(int32_t *)(arg1 + 0x14) + 0x10);
    if (arg1 == (-(uint32_t)(*(int32_t *)(uVal3 + 4) != 0) & uVal3)) {
      cPtr8 = &globalData_00547a40;
    }
    else {
      cPtr8 = &globalData_0054d9d0;
    }
  }
  uVal3 = 0xffffffff;
  do {
    cPtr10 = cPtr8;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr10 = cPtr8 + 1;
    cVal1 = *cPtr8;
    cPtr8 = cPtr10;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  iVal6 = -1;
  cPtr8 = (char *)*arg2;
  do {
    cPtr9 = cPtr8;
    if (iVal6 == 0) break;
    iVal6 = iVal6 + -1;
    cPtr9 = cPtr8 + 1;
    cVal1 = *cPtr8;
    cPtr8 = cPtr9;
  } while (cVal1 != '\0');
  cPtr8 = cPtr10 + -uVal3;
  cPtr10 = cPtr9 + -1;
  for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr10 = *(uint32_t *)cPtr8;
    cPtr8 = cPtr8 + 4;
    cPtr10 = cPtr10 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr10 = *cPtr8;
    cPtr8 = cPtr8 + 1;
    cPtr10 = cPtr10 + 1;
  }
  return;
}
