/*
 * Project I.G.I. (2000) - decompiled function 004680B0
 *
 * Name      : AI_RmS
 * Module    : ai
 * Signature : void AI_RmS(uint32_t *parameter1)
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

void AI_RmS(uint32_t *parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  char characterValue4;
  double *doublePointer5;
  double *doublePointer6;
  float *floatPointer7;
  uint32_t unsignedValue8;
  int16_t shortValue9;
  uint8_t *unsignedPointer10;
  uint32_t unsignedValue11;
  int32_t integerValue12;
  char *codePointer13;
  float localValue_120;
  float localValue_11c;
  float localValue_118;
  uint64_t localValue_114;
  float localValue_10c;
  float localValue_108;
  float localValue_104;
  uint8_t localValue_100 [256];

  doublePointer5 = (double *)parameter1[3];
  doublePointer6 = (double *)*parameter1;
  floatValue1 = (float)((long double)*doublePointer5 - (long double)*doublePointer6);
  floatValue2 = (float)((long double)doublePointer5[1] - (long double)doublePointer6[1]);
  floatValue3 = (float)((long double)doublePointer5[2] - (long double)doublePointer6[2]);
  floatPointer7 = (float *)parameter1[1];
  localValue_120 = floatValue1 * *floatPointer7 + floatValue2 * floatPointer7[3] + floatValue3 * floatPointer7[6];
  localValue_11c = floatValue1 * floatPointer7[1] + floatValue2 * floatPointer7[4] + floatValue3 * floatPointer7[7];
  localValue_114 = ((uint64_t)(((uint64_t)(localValue_11c) << 32) | ((uint64_t)(localValue_120) & 0xFFFFFFFFULL)));
  localValue_118 = floatValue1 * floatPointer7[2] + floatValue2 * floatPointer7[5] + floatValue3 * floatPointer7[8];
  localValue_10c = localValue_118;
  ComputerRes_Get();
  ComputerObject_Project(&localValue_108,&localValue_120,parameter1);
  shortValue9 = ComputerMap_GetZoom();
  if (shortValue9 == 1) {
    integerValue12 = -1;
    codePointer13 = (char *)parameter1[9];
    do {
      if (integerValue12 == 0) break;
      integerValue12 = integerValue12 + -1;
      characterValue4 = *codePointer13;
      codePointer13 = codePointer13 + 1;
    } while (characterValue4 != '\0');
    if (integerValue12 != -2) {
      integerValue12 = Resource_Find((char *)parameter1[9]);
      if (integerValue12 == 0) {
        Game_DataSymbolLoad(localValue_100,string_RM_s_00539ac8,parameter1[9]);
        unsignedPointer10 = localValue_100;
      }
      else {
        unsignedPointer10 = (uint8_t *)Resource_Load(parameter1[9],0);
      }
      unsignedValue11 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font4_fnt_0053b550,0);
      igi_subpiece32((const void *)&(localValue_114), 0) = (uint32_t)(int64_t)ROUND(localValue_104);
      unsignedValue8 = (uint32_t)localValue_114;
      localValue_114 = (int64_t)ROUND(localValue_108);
      Computer_DrawWrapped((uint32_t)localValue_114,unsignedValue8,0x44051eb8,0x80,0x80,unsignedPointer10,unsignedValue11);
      return;
    }
  }
  else {
    shortValue9 = ComputerMap_GetZoom();
    if (1 < shortValue9) {
      integerValue12 = -1;
      codePointer13 = (char *)parameter1[10];
      do {
        if (integerValue12 == 0) break;
        integerValue12 = integerValue12 + -1;
        characterValue4 = *codePointer13;
        codePointer13 = codePointer13 + 1;
      } while (characterValue4 != '\0');
      if (integerValue12 != -2) {
        integerValue12 = Resource_Find((char *)parameter1[10]);
        if (integerValue12 == 0) {
          Game_DataSymbolLoad(localValue_100,string_RM_s_00539ac8,parameter1[10]);
          unsignedPointer10 = localValue_100;
        }
        else {
          unsignedPointer10 = (uint8_t *)Resource_Load(parameter1[10],0);
        }
        unsignedValue11 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font4_fnt_0053b550,0);
        igi_subpiece32((const void *)&(localValue_114), 0) = (uint32_t)(int64_t)ROUND(localValue_104);
        unsignedValue8 = (uint32_t)localValue_114;
        localValue_114 = (int64_t)ROUND(localValue_108);
        Computer_DrawWrapped((uint32_t)localValue_114,unsignedValue8,0x44051eb8,0x80,0x80,unsignedPointer10,unsignedValue11);
      }
    }
  }
  return;
}
