/*
 * Project I.G.I. (2000) - decompiled function 00469110
 *
 * Name      : ComputerObjectives_Draw
 * Module    : menu
 * Signature : uint32_t ComputerObjectives_Draw(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.929, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerObjectives_Draw(int32_t arg1)
{
  char cVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  char * cPtr6;
  uint32_t uVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  char * cPtr11;
  uint32_t * uPtr12;
  char * cPtr13;
  char * cPtr14;
  uint32_t * stackUPtr_150;
  int32_t stackI_14c;
  int32_t stackI_144;
  char acStack_140 [64];
  char acStack_100 [256];

  iVal3 = Display_GetMode();
  iVal3 = *(int32_t *)(iVal3 + 4);
  iVal4 = Display_GetMode(iVal3);
  iVal4 = *(int32_t *)(iVal4 + 8);
  Draw_RectZ(0,0,(float)iVal3,(float)iVal4,0,0,0,0x40040000,0xffffffff,0x44079eb8);
  ComputerRes_Get();
  Mem_PushMode(1);
  iVal5 = Computer_IsMapEnabled();
  if (iVal5 == 0) {
    stackI_14c = (int32_t)(int64_t)ROUND((double)iVal3 * 0.1);
    iVal3 = stackI_14c;
  }
  else {
    stackI_14c = (int32_t)(int64_t)ROUND((double)iVal3 * 0.15);
    iVal3 = stackI_14c;
  }
  stackUPtr_150 = (uint32_t *)(arg1 + 0x20);
  stackI_144 = 0;
  stackI_14c = (int32_t)(int64_t)ROUND((double)iVal4 * 0.1);
  do {
    cPtr6 = (char *)ComputerObjective_Get(stackI_144);
    if (cPtr6 != (char *)0x0) {
      iVal4 = -1;
      cPtr11 = cPtr6;
      do {
        if (iVal4 == 0) break;
        iVal4 = iVal4 + -1;
        cVal1 = *cPtr11;
        cPtr11 = cPtr11 + 1;
      } while (cVal1 != '\0');
      if (iVal4 != -2) {
        iVal5 = Computer_IsMapEnabled();
        iVal4 = iVal3;
        if (iVal5 != 0) {
          ComputerButtonItem_SetPos(*stackUPtr_150,(float)(iVal3 + -0x22),(float)(stackI_14c + 2));
          iVal4 = iVal3;
        }
        uVal7 = Resource_Load(string_OBJECTIVE_0053f744,0,stackI_144 + 1);
        Game_DataSymbolLoad(acStack_100,string_s_d_0053f73c,uVal7);
        if (*(int32_t *)(cPtr6 + 200) == 0) {
          if (*(int32_t *)(cPtr6 + 0xc4) == 0) {
            uVal7 = Resource_Load(string_INCOMPLETE_0053f718,0);
          }
          else {
            uVal7 = Resource_Load(string_COMPLETE_0053f724,0);
          }
        }
        else {
          uVal7 = Resource_Load(string_FAILED_0053f734,0);
        }
        Game_DataSymbolLoad(acStack_140,&globalData_0053f730,uVal7);
        uVal9 = 0xffffffff;
        cPtr11 = acStack_140;
        do {
          cPtr14 = cPtr11;
          if (uVal9 == 0) break;
          uVal9 = uVal9 - 1;
          cPtr14 = cPtr11 + 1;
          cVal1 = *cPtr11;
          cPtr11 = cPtr14;
        } while (cVal1 != '\0');
        uVal9 = ~uVal9;
        iVal3 = -1;
        cPtr11 = acStack_100;
        do {
          cPtr13 = cPtr11;
          if (iVal3 == 0) break;
          iVal3 = iVal3 + -1;
          cPtr13 = cPtr11 + 1;
          cVal1 = *cPtr11;
          cPtr11 = cPtr13;
        } while (cVal1 != '\0');
        cPtr11 = cPtr14 + -uVal9;
        cPtr14 = cPtr13 + -1;
        for (uVal10 = uVal9 >> 2; uVal10 != 0; uVal10 = uVal10 - 1) {
          *(uint32_t *)cPtr14 = *(uint32_t *)cPtr11;
          cPtr11 = cPtr11 + 4;
          cPtr14 = cPtr14 + 4;
        }
        for (uVal9 = uVal9 & 3; uVal9 != 0; uVal9 = uVal9 - 1) {
          *cPtr14 = *cPtr11;
          cPtr11 = cPtr11 + 1;
          cPtr14 = cPtr14 + 1;
        }
        uVal7 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,2);
        iVal3 = iVal4;
        uVal7 = Computer_DrawWrapped(iVal4,stackI_14c,0x44029eb8,400,0x78,acStack_100,uVal7);
        iVal5 = Resource_Find(cPtr6);
        if (iVal5 == 0) {
          Game_DataSymbolLoad(acStack_100,string_RM_s_00539ac8,cPtr6);
          cPtr6 = acStack_100;
        }
        else {
          cPtr6 = (char *)Resource_Load(cPtr6,0);
        }
        uVal8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font4_fnt_0053b550,1);
        stackI_14c = Computer_DrawWrapped(iVal4,uVal7,0x44029eb8,400,0x78,cPtr6,uVal8);
        stackI_14c = stackI_14c + 8;
      }
    }
    stackI_144 = stackI_144 + 1;
    stackUPtr_150 = stackUPtr_150 + 1;
    if (5 < stackI_144) {
      Mem_PopMode();
      uPtr12 = *(uint32_t **)(arg1 + 8);
      if ((*uPtr12 != 0) && (uPtr12 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uPtr12;
          if (ptrVal2 == (int32_t *)0x0) {
            uVal9 = 0;
          }
          else {
            uVal9 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal9;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          iVal3 = Screen_GetDrawEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)(uint16_t)uPtr12[7]] != (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)(uint16_t)uPtr12[7]])(uPtr12);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr12 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr12 != (uint32_t *)0x0);
      }
      return;
    }
  } while( true );
}
