/*
 * Project I.G.I. (2000) - decompiled function 004680B0
 *
 * Name      : ComputerObject_DrawText
 * Module    : menu
 * Signature : void ComputerObject_DrawText(MapQuery * mapQuery)
 * Evidence  : CFG gate PASS, structural score 0.375, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_DrawText(MapQuery * mapQuery)
{
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(mapQuery));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  char charValue4;
  double * doublePtr5;
  double * doublePtr6;
  float * floatPtr7;
  uint32_t uintValue8;
  int16_t zoom;
  uint8_t * uintPtr10;
  uint32_t font;
  int32_t find;
  char * charPtr13;
  float localVar_120;
  float localVar_11c;
  float localVar_118;
  uint64_t localVar_114;
  float localVar_10c;
  float localVar_108;
  float localVar_104;
  uint8_t localVar_100 [256];

  doublePtr5 = (double *)quat[3];
  doublePtr6 = (double *)*quat;
  floatValue1 = (float)((long double)*doublePtr5 - (long double)*doublePtr6);
  floatValue2 = (float)((long double)doublePtr5[1] - (long double)doublePtr6[1]);
  floatValue3 = (float)((long double)doublePtr5[2] - (long double)doublePtr6[2]);
  floatPtr7 = (float *)quat[1];
  localVar_120 = floatValue1 * *floatPtr7 + floatValue2 * floatPtr7[3] + floatValue3 * floatPtr7[6];
  localVar_11c = floatValue1 * floatPtr7[1] + floatValue2 * floatPtr7[4] + floatValue3 * floatPtr7[7];
  localVar_114 = ((uint64_t)(((uint64_t)(localVar_11c) << 32) | ((uint64_t)(localVar_120) & 0xFFFFFFFFULL)));
  localVar_118 = floatValue1 * floatPtr7[2] + floatValue2 * floatPtr7[5] + floatValue3 * floatPtr7[8];
  localVar_10c = localVar_118;
  ComputerRes_Get();
  ComputerObject_Project((float *)(uintptr_t)(&localVar_108), (float *)(uintptr_t)(&localVar_120), (MapQuery *)(uintptr_t)(quat));
  zoom = ComputerMap_GetZoom();
  if (zoom == 1) {
    find = -1;
    charPtr13 = (char *)quat[9];
    do {
      if (find == 0) break;
      find = find + -1;
      charValue4 = *charPtr13;
      charPtr13 = charPtr13 + 1;
    } while (charValue4 != '\0');
    if (find != -2) {
      find = Resource_Find((char *)quat[9]);
      if (find == 0) {
        Game_DataSymbolLoad(localVar_100,string_RM_s_00539ac8,quat[9]);
        uintPtr10 = localVar_100;
      }
      else {
        uintPtr10 = (uint8_t *)Resource_Load(quat[9],0);
      }
      font = MenuManager_FindFont((MenuManager *)(uintptr_t)((MenuManager *)(*(uint32_t *)(globalData_00bc2360 + 0x120))), (const char *)(uintptr_t)((const char *)(string_font4_fnt_0053b550)));
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_114))){(const void *)&(localVar_114)}), 0, (uint32_t)(int64_t)ROUND(localVar_104));
      uintValue8 = (uint32_t)localVar_114;
      localVar_114 = (int64_t)ROUND(localVar_108);
      Computer_DrawWrapped((int)((int)((uint32_t)localVar_114)), (int)((int)(uintValue8)), (float)((float)(0x44051eb8)), (int)((int)(0x80)), (int)((int)(0x80)), (const char *)(uintptr_t)((const char *)(uintPtr10)), (Sprite *)(uintptr_t)((Sprite *)(font)), (int)((int)0));
      return;
    }
  }
  else {
    zoom = ComputerMap_GetZoom();
    if (1 < zoom) {
      find = -1;
      charPtr13 = (char *)quat[10];
      do {
        if (find == 0) break;
        find = find + -1;
        charValue4 = *charPtr13;
        charPtr13 = charPtr13 + 1;
      } while (charValue4 != '\0');
      if (find != -2) {
        find = Resource_Find((char *)quat[10]);
        if (find == 0) {
          Game_DataSymbolLoad(localVar_100,string_RM_s_00539ac8,quat[10]);
          uintPtr10 = localVar_100;
        }
        else {
          uintPtr10 = (uint8_t *)Resource_Load(quat[10],0);
        }
        font = MenuManager_FindFont((MenuManager *)(uintptr_t)((MenuManager *)(*(uint32_t *)(globalData_00bc2360 + 0x120))), (const char *)(uintptr_t)((const char *)(string_font4_fnt_0053b550)));
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_114))){(const void *)&(localVar_114)}), 0, (uint32_t)(int64_t)ROUND(localVar_104));
        uintValue8 = (uint32_t)localVar_114;
        localVar_114 = (int64_t)ROUND(localVar_108);
        Computer_DrawWrapped((int)((int)((uint32_t)localVar_114)), (int)((int)(uintValue8)), (float)((float)(0x44051eb8)), (int)((int)(0x80)), (int)((int)(0x80)), (const char *)(uintptr_t)((const char *)(uintPtr10)), (Sprite *)(uintptr_t)((Sprite *)(font)), (int)((int)0));
      }
    }
  }
  return;

}
