/*
 * Project I.G.I. (2000) - decompiled function 00469110
 *
 * Name      : ComputerObjectives_Draw
 * Module    : menu
 * Signature : void ComputerObjectives_Draw(int32_t parameter1)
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

void ComputerObjectives_Draw(int32_t parameter1)
{
  char characterValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  char *codePointer6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  char *codePointer11;
  uint32_t *unsignedPointer12;
  char *codePointer13;
  char *codePointer14;
  uint32_t *stackUnsignedPointer_150;
  int32_t stackIntegerValue_14c;
  int32_t stackIntegerValue_144;
  char acStack_140 [64];
  char acStack_100 [256];

  integerValue3 = Display_GetActiveMode();
  integerValue3 = *(int32_t *)(integerValue3 + 4);
  integerValue4 = Display_GetActiveMode(integerValue3);
  integerValue4 = *(int32_t *)(integerValue4 + 8);
  Draw_RectZ(0,0,(float)integerValue3,(float)integerValue4,0,0,0,0x40040000,0xffffffff,0x44079eb8);
  ComputerRes_Get();
  Qhash_Init(1);
  integerValue5 = Computer_IsMapEnabled();
  if (integerValue5 == 0) {
    stackIntegerValue_14c = (int32_t)(int64_t)ROUND((double)integerValue3 * 0.1);
    integerValue3 = stackIntegerValue_14c;
  }
  else {
    stackIntegerValue_14c = (int32_t)(int64_t)ROUND((double)integerValue3 * 0.15);
    integerValue3 = stackIntegerValue_14c;
  }
  stackUnsignedPointer_150 = (uint32_t *)(parameter1 + 0x20);
  stackIntegerValue_144 = 0;
  stackIntegerValue_14c = (int32_t)(int64_t)ROUND((double)integerValue4 * 0.1);
  do {
    codePointer6 = (char *)ComputerObjective_Get(stackIntegerValue_144);
    if (codePointer6 != (char *)0x0) {
      integerValue4 = -1;
      codePointer11 = codePointer6;
      do {
        if (integerValue4 == 0) break;
        integerValue4 = integerValue4 + -1;
        characterValue1 = *codePointer11;
        codePointer11 = codePointer11 + 1;
      } while (characterValue1 != '\0');
      if (integerValue4 != -2) {
        integerValue5 = Computer_IsMapEnabled();
        integerValue4 = integerValue3;
        if (integerValue5 != 0) {
          ComputerButtonItem_SetPos(*stackUnsignedPointer_150,(float)(integerValue3 + -0x22),(float)(stackIntegerValue_14c + 2));
          integerValue4 = integerValue3;
        }
        unsignedValue7 = Resource_Load(string_OBJECTIVE_0053f744,0,stackIntegerValue_144 + 1);
        Game_DataSymbolLoad(acStack_100,string_s_d_0053f73c,unsignedValue7);
        if (*(int32_t *)(codePointer6 + 200) == 0) {
          if (*(int32_t *)(codePointer6 + 0xc4) == 0) {
            unsignedValue7 = Resource_Load(string_INCOMPLETE_0053f718,0);
          }
          else {
            unsignedValue7 = Resource_Load(string_COMPLETE_0053f724,0);
          }
        }
        else {
          unsignedValue7 = Resource_Load(string_FAILED_0053f734,0);
        }
        Game_DataSymbolLoad(acStack_140,&globalData_0053f730,unsignedValue7);
        unsignedValue9 = 0xffffffff;
        codePointer11 = acStack_140;
        do {
          codePointer14 = codePointer11;
          if (unsignedValue9 == 0) break;
          unsignedValue9 = unsignedValue9 - 1;
          codePointer14 = codePointer11 + 1;
          characterValue1 = *codePointer11;
          codePointer11 = codePointer14;
        } while (characterValue1 != '\0');
        unsignedValue9 = ~unsignedValue9;
        integerValue3 = -1;
        codePointer11 = acStack_100;
        do {
          codePointer13 = codePointer11;
          if (integerValue3 == 0) break;
          integerValue3 = integerValue3 + -1;
          codePointer13 = codePointer11 + 1;
          characterValue1 = *codePointer11;
          codePointer11 = codePointer13;
        } while (characterValue1 != '\0');
        codePointer11 = codePointer14 + -unsignedValue9;
        codePointer14 = codePointer13 + -1;
        for (unsignedValue10 = unsignedValue9 >> 2; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
          *(uint32_t *)codePointer14 = *(uint32_t *)codePointer11;
          codePointer11 = codePointer11 + 4;
          codePointer14 = codePointer14 + 4;
        }
        for (unsignedValue9 = unsignedValue9 & 3; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
          *codePointer14 = *codePointer11;
          codePointer11 = codePointer11 + 1;
          codePointer14 = codePointer14 + 1;
        }
        unsignedValue7 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,2);
        integerValue3 = integerValue4;
        unsignedValue7 = Computer_DrawWrapped(integerValue4,stackIntegerValue_14c,0x44029eb8,400,0x78,acStack_100,unsignedValue7);
        integerValue5 = Resource_Find(codePointer6);
        if (integerValue5 == 0) {
          Game_DataSymbolLoad(acStack_100,string_RM_s_00539ac8,codePointer6);
          codePointer6 = acStack_100;
        }
        else {
          codePointer6 = (char *)Resource_Load(codePointer6,0);
        }
        unsignedValue8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font4_fnt_0053b550,1);
        stackIntegerValue_14c = Computer_DrawWrapped(integerValue4,unsignedValue7,0x44029eb8,400,0x78,codePointer6,unsignedValue8);
        stackIntegerValue_14c = stackIntegerValue_14c + 8;
      }
    }
    stackIntegerValue_144 = stackIntegerValue_144 + 1;
    stackUnsignedPointer_150 = stackUnsignedPointer_150 + 1;
    if (5 < stackIntegerValue_144) {
      Qhash_Reset();
      unsignedPointer12 = *(uint32_t **)(parameter1 + 8);
      if ((*unsignedPointer12 != 0) && (unsignedPointer12 != (uint32_t *)0x0)) {
        do {
          pointerValue2 = (int32_t *)*unsignedPointer12;
          if (pointerValue2 == (int32_t *)0x0) {
            unsignedValue9 = 0;
          }
          else {
            unsignedValue9 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue9;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          integerValue3 = StatusScreen_GetEvent_004E7530();
          if ((CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)(uint16_t)unsignedPointer12[7]] != (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)(uint16_t)unsignedPointer12[7]])(unsignedPointer12);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer12 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer12 != (uint32_t *)0x0);
      }
      return;
    }
  } while( true );
}
