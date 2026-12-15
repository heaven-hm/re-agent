/*
 * Project I.G.I. (2000) - decompiled function 00417E20
 *
 * Name      : LevelMission_Invoke6
 * Module    : core
 * Signature : uint32_t LevelMission_Invoke6(int32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t LevelMission_Invoke6(int32_t *arg1, int32_t arg2)
{
  char * cPtr1;
  char cVal2;
  char * cPtr3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  char cVal8;
  char * cPtr9;
  char * cPtr10;
  char * cPtr11;

  uVal6 = 0xffffffff;
  cPtr3 = (char *)*arg1;
  cPtr9 = cPtr3;
  do {
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    cVal8 = *cPtr9;
    cPtr9 = cPtr9 + 1;
  } while (cVal8 != '\0');
  cPtr9 = cPtr3 + (~uVal6 - 4);
  cPtr10 = (char *)(uintptr_t)(int64_t)((arg2 + 0x7e4 + *(int16_t *)(arg2 + 0x2664) * 0x58));
  cPtr11 = (char *)(arg2 + 0x1de4 + *(int16_t *)(arg2 + 0x2668) * 0x44);
  cPtr1 = (char *)(arg2 + 0x264 + *(int16_t *)(arg2 + 0x2666) * 0x58);
  iVal4 = Unresolved_004A5980(cPtr9,&globalData_00539a48);
  if (iVal4 == 0) {
    cVal8 = '\0';
  }
  else {
    iVal4 = Unresolved_004A5980(cPtr9,&globalData_00539a44);
    if (iVal4 == 0) {
      cVal8 = '\x01';
    }
    else {
      iVal4 = Unresolved_004A5980(cPtr9,(char *)&globalPointer_globalData_00539a40);
      if (iVal4 == 0) {
        cVal8 = '\x02';
      }
      else {
        iVal4 = Unresolved_004A5980(cPtr9,&globalData_00539a3c);
        cVal8 = (iVal4 != 0) + '\x03';
      }
    }
  }
  uVal6 = 0xffffffff;
  cPtr9 = cPtr3;
  do {
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    cVal2 = *cPtr9;
    cPtr9 = cPtr9 + 1;
  } while (cVal2 != '\0');
  for (iVal4 = ~uVal6 - 2;
      (((0 < iVal4 && (cVal2 = cPtr3[iVal4 + -1], cVal2 != '/')) && (cVal2 != ':')) &&
      (cVal2 != '\\')); iVal4 = iVal4 + -1) {
  }
  if (cVal8 == '\0') {
    uVal6 = 0xffffffff;
    cPtr9 = (char *)(*arg1 + iVal4);
    do {
      cPtr11 = cPtr9;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr11 = cPtr9 + 1;
      cVal8 = *cPtr9;
      cPtr9 = cPtr11;
    } while (cVal8 != '\0');
    uVal6 = ~uVal6;
    cPtr9 = cPtr11 + -uVal6;
    cPtr11 = cPtr10;
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr11 = *(uint32_t *)cPtr9;
      cPtr9 = cPtr9 + 4;
      cPtr11 = cPtr11 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr11 = *cPtr9;
      cPtr9 = cPtr9 + 1;
      cPtr11 = cPtr11 + 1;
    }
    Sprite_Load(cPtr10 + 0x40,cPtr3);
    *(int16_t *)(arg2 + 0x2664) = *(int16_t *)(arg2 + 0x2664) + 1;
  }
  else {
    if (cVal8 == '\x01') {
      uVal6 = 0xffffffff;
      cPtr9 = (char *)(*arg1 + iVal4);
      do {
        cPtr10 = cPtr9;
        if (uVal6 == 0) break;
        uVal6 = uVal6 - 1;
        cPtr10 = cPtr9 + 1;
        cVal8 = *cPtr9;
        cPtr9 = cPtr10;
      } while (cVal8 != '\0');
      uVal6 = ~uVal6;
      cPtr9 = cPtr10 + -uVal6;
      cPtr10 = cPtr11;
      for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr9;
        cPtr9 = cPtr9 + 4;
        cPtr10 = cPtr10 + 4;
      }
      for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
        *cPtr10 = *cPtr9;
        cPtr9 = cPtr9 + 1;
        cPtr10 = cPtr10 + 1;
      }
      uVal5 = Text_Load(cPtr3);
      *(uint32_t *)(cPtr11 + 0x40) = uVal5;
      *(int16_t *)(arg2 + 0x2668) = *(int16_t *)(arg2 + 0x2668) + 1;
      return;
    }
    if (cVal8 == '\x02') {
      uVal6 = 0xffffffff;
      cPtr9 = (char *)(*arg1 + iVal4);
      do {
        cPtr10 = cPtr9;
        if (uVal6 == 0) break;
        uVal6 = uVal6 - 1;
        cPtr10 = cPtr9 + 1;
        cVal8 = *cPtr9;
        cPtr9 = cPtr10;
      } while (cVal8 != '\0');
      uVal6 = ~uVal6;
      cPtr9 = cPtr10 + -uVal6;
      cPtr10 = cPtr1;
      for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr9;
        cPtr9 = cPtr9 + 4;
        cPtr10 = cPtr10 + 4;
      }
      for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
        *cPtr10 = *cPtr9;
        cPtr9 = cPtr9 + 1;
        cPtr10 = cPtr10 + 1;
      }
      Sprite_Load(cPtr1 + 0x40,cPtr3);
      *(int16_t *)(arg2 + 0x2666) = *(int16_t *)(arg2 + 0x2666) + 1;
      return;
    }
  }
  return;
}
