/*
 * Project I.G.I. (2000) - decompiled function 004E9B80
 *
 * Name      : SoundDefTriggerOnce_Write
 * Module    : sound
 * Signature : uint32_t SoundDefTriggerOnce_Write(uint32_t arg1, uint32_t *arg2)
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

uint32_t SoundDefTriggerOnce_Write(uint32_t arg1, uint32_t *arg2)
{
  char cVal1;
  char * cPtr2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  char * cPtr6;
  int32_t iVal7;
  char * cPtr8;
  char local_408 [1028];

  iVal7 = 0;
  if (0 < (int32_t)arg2[1]) {
    do {
      uVal3 = 0xffffffff;
      cPtr6 = &globalData_0054da30;
      do {
        cPtr2 = cPtr6;
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cPtr2 = cPtr6 + 1;
        cVal1 = *cPtr6;
        cPtr6 = cPtr2;
      } while (cVal1 != '\0');
      uVal3 = ~uVal3;
      iVal4 = -1;
      cPtr6 = (char *)*arg2;
      do {
        cPtr8 = cPtr6;
        if (iVal4 == 0) break;
        iVal4 = iVal4 + -1;
        cPtr8 = cPtr6 + 1;
        cVal1 = *cPtr6;
        cPtr6 = cPtr8;
      } while (cVal1 != '\0');
      cPtr6 = cPtr2 + -uVal3;
      cPtr2 = cPtr8 + -1;
      for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint32_t *)cPtr2 = *(uint32_t *)cPtr6;
        cPtr6 = cPtr6 + 4;
        cPtr2 = cPtr2 + 4;
      }
      iVal7 = iVal7 + 1;
      for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
        *cPtr2 = *cPtr6;
        cPtr6 = cPtr6 + 1;
        cPtr2 = cPtr2 + 1;
      }
    } while (iVal7 < (int32_t)arg2[1]);
  }
  cPtr6 = &globalData_00538378;
  if (*(char *)(arg1 + 0xe1) == '\0') {
    cPtr6 = string_FALSE_00538370;
  }
  cPtr2 = &globalData_00538378;
  if (*(char *)(arg1 + 0xe0) == '\0') {
    cPtr2 = string_FALSE_00538370;
  }
  Game_DataSymbolLoad(local_408,string_s_s_s_8_08f_8_08f_0054da78,
                      string_DefineTriggerOnce_0054882c,arg1 + 0xe3,arg1 + 0x103,
                      *(uint32_t *)(arg1 + 0xa0),*(uint32_t *)(arg1 + 0xa4),
                      *(uint32_t *)(arg1 + 0xa8),*(uint32_t *)(arg1 + 0xac),
                      *(uint32_t *)(arg1 + 0xb0),*(uint32_t *)(arg1 + 0xb4),
                      (double)*(float *)(arg1 + 0xb8),(double)*(float *)(arg1 + 0xc4),
                      (double)*(float *)(arg1 + 200),(double)*(float *)(arg1 + 300),
                      *(uint32_t *)(arg1 + 0xd0),*(uint32_t *)(arg1 + 0xd4),
                      *(uint32_t *)(arg1 + 0xd8),*(uint32_t *)(arg1 + 0xdc),cPtr2,cPtr6)
  ;
  uVal3 = 0xffffffff;
  cPtr6 = local_408;
  do {
    cPtr2 = cPtr6;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr2 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr2;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  iVal7 = -1;
  cPtr6 = (char *)*arg2;
  do {
    cPtr8 = cPtr6;
    if (iVal7 == 0) break;
    iVal7 = iVal7 + -1;
    cPtr8 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr8;
  } while (cVal1 != '\0');
  cPtr6 = cPtr2 + -uVal3;
  cPtr2 = cPtr8 + -1;
  for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr2 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr2 = cPtr2 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr2 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr2 = cPtr2 + 1;
  }
  if (arg2[1] == 0) {
    cPtr6 = &globalData_0054d9c8;
  }
  else {
    uVal3 = *(uint32_t *)(*(int32_t *)(arg1 + 0x14) + 0x10);
    if (arg1 == (-(uint32_t)(*(int32_t *)(uVal3 + 4) != 0) & uVal3)) {
      cPtr6 = &globalData_00547a40;
    }
    else {
      cPtr6 = &globalData_0054d9d0;
    }
  }
  uVal3 = 0xffffffff;
  do {
    cPtr2 = cPtr6;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr2 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr2;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  iVal7 = -1;
  cPtr6 = (char *)*arg2;
  do {
    cPtr8 = cPtr6;
    if (iVal7 == 0) break;
    iVal7 = iVal7 + -1;
    cPtr8 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr8;
  } while (cVal1 != '\0');
  cPtr6 = cPtr2 + -uVal3;
  cPtr2 = cPtr8 + -1;
  for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr2 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr2 = cPtr2 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr2 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr2 = cPtr2 + 1;
  }
  return;
}
