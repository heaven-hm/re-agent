/*
 * Project I.G.I. (2000) - decompiled function 004EA8D0
 *
 * Name      : SoundDefGraph_Write
 * Module    : sound
 * Signature : uint32_t SoundDefGraph_Write(uint32_t arg1, uint32_t *arg2)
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

uint32_t SoundDefGraph_Write(uint32_t arg1, uint32_t *arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  char * cPtr6;
  char * cPtr7;
  char * cPtr8;
  int32_t local_410;
  float * local_40c;
  char local_408 [1028];

  iVal5 = 0;
  if (0 < (int32_t)arg2[1]) {
    do {
      uVal2 = 0xffffffff;
      cPtr6 = &globalData_0054da30;
      do {
        cPtr8 = cPtr6;
        if (uVal2 == 0) break;
        uVal2 = uVal2 - 1;
        cPtr8 = cPtr6 + 1;
        cVal1 = *cPtr6;
        cPtr6 = cPtr8;
      } while (cVal1 != '\0');
      uVal2 = ~uVal2;
      iVal3 = -1;
      cPtr6 = (char *)*arg2;
      do {
        cPtr7 = cPtr6;
        if (iVal3 == 0) break;
        iVal3 = iVal3 + -1;
        cPtr7 = cPtr6 + 1;
        cVal1 = *cPtr6;
        cPtr6 = cPtr7;
      } while (cVal1 != '\0');
      cPtr6 = cPtr8 + -uVal2;
      cPtr8 = cPtr7 + -1;
      for (uVal4 = uVal2 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
        *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
        cPtr6 = cPtr6 + 4;
        cPtr8 = cPtr8 + 4;
      }
      iVal5 = iVal5 + 1;
      for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
        *cPtr8 = *cPtr6;
        cPtr6 = cPtr6 + 1;
        cPtr8 = cPtr8 + 1;
      }
    } while (iVal5 < (int32_t)arg2[1]);
  }
  Game_DataSymbolLoad(local_408,string_s_s_s_8_08f_8_08f_0054daf8,string_DefineGraph_00548840,
                      arg1 + 0x140,arg1 + 0x160,*(uint32_t *)(arg1 + 0xa0),
                      *(uint32_t *)(arg1 + 0xa4),*(uint32_t *)(arg1 + 0xa8),
                      *(uint32_t *)(arg1 + 0xac),*(uint32_t *)(arg1 + 0xb0),
                      *(uint32_t *)(arg1 + 0xb4),(double)*(float *)(arg1 + 0xb8),
                      (double)*(float *)(arg1 + 200),(double)*(float *)(arg1 + 0xcc),
                      *(uint32_t *)(arg1 + 0xd8),*(uint32_t *)(arg1 + 0xdc),
                      *(uint32_t *)(arg1 + 0xe4),*(uint32_t *)(arg1 + 0xe0));
  uVal2 = 0xffffffff;
  cPtr6 = local_408;
  do {
    cPtr8 = cPtr6;
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cPtr8 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr8;
  } while (cVal1 != '\0');
  local_410 = 0xb;
  uVal2 = ~uVal2;
  iVal5 = -1;
  cPtr6 = (char *)*arg2;
  do {
    cPtr7 = cPtr6;
    if (iVal5 == 0) break;
    iVal5 = iVal5 + -1;
    cPtr7 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr7;
  } while (cVal1 != '\0');
  cPtr6 = cPtr8 + -uVal2;
  cPtr8 = cPtr7 + -1;
  for (uVal4 = uVal2 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr8 = cPtr8 + 4;
  }
  for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
    *cPtr8 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr8 = cPtr8 + 1;
  }
  local_40c = (float *)(arg1 + 0xe8);
  do {
    Game_DataSymbolLoad(local_408,string_8_08f_0054daec,(double)*local_40c);
    uVal2 = 0xffffffff;
    cPtr6 = local_408;
    do {
      cPtr8 = cPtr6;
      if (uVal2 == 0) break;
      uVal2 = uVal2 - 1;
      cPtr8 = cPtr6 + 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr8;
    } while (cVal1 != '\0');
    uVal2 = ~uVal2;
    iVal5 = -1;
    cPtr6 = (char *)*arg2;
    do {
      cPtr7 = cPtr6;
      if (iVal5 == 0) break;
      iVal5 = iVal5 + -1;
      cPtr7 = cPtr6 + 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr7;
    } while (cVal1 != '\0');
    cPtr6 = cPtr8 + -uVal2;
    cPtr8 = cPtr7 + -1;
    for (uVal4 = uVal2 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
      cPtr6 = cPtr6 + 4;
      cPtr8 = cPtr8 + 4;
    }
    for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
      *cPtr8 = *cPtr6;
      cPtr6 = cPtr6 + 1;
      cPtr8 = cPtr8 + 1;
    }
    local_40c = local_40c + 1;
    local_410 = local_410 + -1;
  } while (local_410 != 0);
  local_40c = (float *)(arg1 + 0x114);
  local_410 = 0xb;
  do {
    Game_DataSymbolLoad(local_408,string_8_08f_0054daec,(double)*local_40c);
    uVal2 = 0xffffffff;
    cPtr6 = local_408;
    do {
      cPtr8 = cPtr6;
      if (uVal2 == 0) break;
      uVal2 = uVal2 - 1;
      cPtr8 = cPtr6 + 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr8;
    } while (cVal1 != '\0');
    uVal2 = ~uVal2;
    iVal5 = -1;
    cPtr6 = (char *)*arg2;
    do {
      cPtr7 = cPtr6;
      if (iVal5 == 0) break;
      iVal5 = iVal5 + -1;
      cPtr7 = cPtr6 + 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr7;
    } while (cVal1 != '\0');
    cPtr6 = cPtr8 + -uVal2;
    cPtr8 = cPtr7 + -1;
    for (uVal4 = uVal2 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
      cPtr6 = cPtr6 + 4;
      cPtr8 = cPtr8 + 4;
    }
    for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
      *cPtr8 = *cPtr6;
      cPtr6 = cPtr6 + 1;
      cPtr8 = cPtr8 + 1;
    }
    local_40c = local_40c + 1;
    local_410 = local_410 + -1;
  } while (local_410 != 0);
  if (arg2[1] == 0) {
    cPtr6 = &globalData_0054d9c8;
  }
  else {
    uVal2 = *(uint32_t *)(*(int32_t *)(arg1 + 0x14) + 0x10);
    if (arg1 == (-(uint32_t)(*(int32_t *)(uVal2 + 4) != 0) & uVal2)) {
      cPtr6 = &globalData_00547a40;
    }
    else {
      cPtr6 = &globalData_0054d9d0;
    }
  }
  uVal2 = 0xffffffff;
  do {
    cPtr8 = cPtr6;
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cPtr8 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr8;
  } while (cVal1 != '\0');
  uVal2 = ~uVal2;
  iVal5 = -1;
  cPtr6 = (char *)*arg2;
  do {
    cPtr7 = cPtr6;
    if (iVal5 == 0) break;
    iVal5 = iVal5 + -1;
    cPtr7 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr7;
  } while (cVal1 != '\0');
  cPtr6 = cPtr8 + -uVal2;
  cPtr8 = cPtr7 + -1;
  for (uVal4 = uVal2 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr8 = cPtr8 + 4;
  }
  for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
    *cPtr8 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr8 = cPtr8 + 1;
  }
  return;
}
