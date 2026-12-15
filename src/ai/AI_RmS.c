/*
 * Project I.G.I. (2000) - decompiled function 004680B0
 *
 * Name      : AI_RmS
 * Module    : ai
 * Signature : uint32_t AI_RmS(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.375, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AI_RmS(uint32_t *arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  char cVal4;
  double * dPtr5;
  double * dPtr6;
  float * fPtr7;
  uint32_t uVal8;
  int16_t sVal9;
  uint8_t * uPtr10;
  uint32_t uVal11;
  int32_t iVal12;
  char * cPtr13;
  float local_120;
  float local_11c;
  float local_118;
  uint64_t local_114;
  float local_10c;
  float local_108;
  float local_104;
  uint8_t local_100 [256];

  dPtr5 = (double *)arg1[3];
  dPtr6 = (double *)*arg1;
  fVal1 = (float)((long double)*dPtr5 - (long double)*dPtr6);
  fVal2 = (float)((long double)dPtr5[1] - (long double)dPtr6[1]);
  fVal3 = (float)((long double)dPtr5[2] - (long double)dPtr6[2]);
  fPtr7 = (float *)arg1[1];
  local_120 = fVal1 * *fPtr7 + fVal2 * fPtr7[3] + fVal3 * fPtr7[6];
  local_11c = fVal1 * fPtr7[1] + fVal2 * fPtr7[4] + fVal3 * fPtr7[7];
  local_114 = ((uint64_t)(((uint64_t)(local_11c) << 32) | ((uint64_t)(local_120) & 0xFFFFFFFFULL)));
  local_118 = fVal1 * fPtr7[2] + fVal2 * fPtr7[5] + fVal3 * fPtr7[8];
  local_10c = local_118;
  ComputerRes_Get();
  ComputerObject_Project(&local_108,&local_120,arg1);
  sVal9 = ComputerMap_GetZoom();
  if (sVal9 == 1) {
    iVal12 = -1;
    cPtr13 = (char *)arg1[9];
    do {
      if (iVal12 == 0) break;
      iVal12 = iVal12 + -1;
      cVal4 = *cPtr13;
      cPtr13 = cPtr13 + 1;
    } while (cVal4 != '\0');
    if (iVal12 != -2) {
      iVal12 = Resource_Find((char *)arg1[9]);
      if (iVal12 == 0) {
        Game_DataSymbolLoad(local_100,string_RM_s_00539ac8,arg1[9]);
        uPtr10 = local_100;
      }
      else {
        uPtr10 = (uint8_t *)Resource_Load(arg1[9],0);
      }
      uVal11 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font4_fnt_0053b550,0);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_114))){(const void *)&(local_114)}), 0, (uint32_t)(int64_t)ROUND(local_104));
      uVal8 = (uint32_t)local_114;
      local_114 = (int64_t)ROUND(local_108);
      Computer_DrawWrapped((uint32_t)local_114,uVal8,0x44051eb8,0x80,0x80,uPtr10,uVal11);
      return;
    }
  }
  else {
    sVal9 = ComputerMap_GetZoom();
    if (1 < sVal9) {
      iVal12 = -1;
      cPtr13 = (char *)arg1[10];
      do {
        if (iVal12 == 0) break;
        iVal12 = iVal12 + -1;
        cVal4 = *cPtr13;
        cPtr13 = cPtr13 + 1;
      } while (cVal4 != '\0');
      if (iVal12 != -2) {
        iVal12 = Resource_Find((char *)arg1[10]);
        if (iVal12 == 0) {
          Game_DataSymbolLoad(local_100,string_RM_s_00539ac8,arg1[10]);
          uPtr10 = local_100;
        }
        else {
          uPtr10 = (uint8_t *)Resource_Load(arg1[10],0);
        }
        uVal11 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font4_fnt_0053b550,0);
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_114))){(const void *)&(local_114)}), 0, (uint32_t)(int64_t)ROUND(local_104));
        uVal8 = (uint32_t)local_114;
        local_114 = (int64_t)ROUND(local_108);
        Computer_DrawWrapped((uint32_t)local_114,uVal8,0x44051eb8,0x80,0x80,uPtr10,uVal11);
      }
    }
  }
  return;
}
