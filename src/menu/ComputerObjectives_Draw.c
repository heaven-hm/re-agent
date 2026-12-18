/*
 * Project I.G.I. (2000) - decompiled function 00469110
 *
 * Name      : ComputerObjectives_Draw
 * Module    : menu
 * Signature : void ComputerObjectives_Draw(ComputerObjectives * computerObjectives)
 * Evidence  : CFG gate PASS, structural score 0.929, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObjectives_Draw(ComputerObjectives * computerObjectives)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(computerObjectives));
  char charValue1;
  int32_t * ptrVal2;
  int32_t mode;
  int32_t mode2;
  int32_t mapEnabled;
  char * get;
  uint32_t font;
  uint32_t font2;
  uint32_t uintValue9;
  uint32_t uintValue10;
  char * charPtr11;
  uint32_t * uintPtr12;
  char * charPtr13;
  char * charPtr14;
  uint32_t * stackUintPtr_150;
  int32_t stackInt_14c;
  int32_t stackInt_144;
  char acStack_140 [64];
  char acStack_100 [256];

  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  Draw_RectZ(0,0,(float)mode,(float)mode2,0,0,0,0x40040000,0xffffffff,0x44079eb8);
  ComputerRes_Get();
  Mem_PushMode(1);
  mapEnabled = Computer_IsMapEnabled();
  if (mapEnabled == 0) {
    stackInt_14c = (int32_t)(int64_t)ROUND((double)mode * 0.1);
    mode = stackInt_14c;
  }
  else {
    stackInt_14c = (int32_t)(int64_t)ROUND((double)mode * 0.15);
    mode = stackInt_14c;
  }
  stackUintPtr_150 = (uint32_t *)(object + 0x20);
  stackInt_144 = 0;
  stackInt_14c = (int32_t)(int64_t)ROUND((double)mode2 * 0.1);
  do {
    get = (char *)ComputerObjective_Get((int)(stackInt_144));
    if (get != (char *)0x0) {
      mode2 = -1;
      charPtr11 = get;
      do {
        if (mode2 == 0) break;
        mode2 = mode2 + -1;
        charValue1 = *charPtr11;
        charPtr11 = charPtr11 + 1;
      } while (charValue1 != '\0');
      if (mode2 != -2) {
        mapEnabled = Computer_IsMapEnabled();
        mode2 = mode;
        if (mapEnabled != 0) {
          ComputerButtonItem_SetPos((ComputerButtonItem *)(uintptr_t)(*stackUintPtr_150), (float)((float)(mode + -0x22)), (float)((float)(stackInt_14c + 2)));
          mode2 = mode;
        }
        font = Resource_Load(string_OBJECTIVE_0053f744,0,stackInt_144 + 1);
        Game_DataSymbolLoad(acStack_100,string_s_d_0053f73c,font);
        if (*(int32_t *)(get + 200) == 0) {
          if (*(int32_t *)(get + 0xc4) == 0) {
            font = Resource_Load(string_INCOMPLETE_0053f718,0);
          }
          else {
            font = Resource_Load(string_COMPLETE_0053f724,0);
          }
        }
        else {
          font = Resource_Load(string_FAILED_0053f734,0);
        }
        Game_DataSymbolLoad(acStack_140,&globalData_0053f730,font);
        uintValue9 = 0xffffffff;
        charPtr11 = acStack_140;
        do {
          charPtr14 = charPtr11;
          if (uintValue9 == 0) break;
          uintValue9 = uintValue9 - 1;
          charPtr14 = charPtr11 + 1;
          charValue1 = *charPtr11;
          charPtr11 = charPtr14;
        } while (charValue1 != '\0');
        uintValue9 = ~uintValue9;
        mode = -1;
        charPtr11 = acStack_100;
        do {
          charPtr13 = charPtr11;
          if (mode == 0) break;
          mode = mode + -1;
          charPtr13 = charPtr11 + 1;
          charValue1 = *charPtr11;
          charPtr11 = charPtr13;
        } while (charValue1 != '\0');
        charPtr11 = charPtr14 + -uintValue9;
        charPtr14 = charPtr13 + -1;
        for (uintValue10 = uintValue9 >> 2; uintValue10 != 0; uintValue10 = uintValue10 - 1) {
          *(uint32_t *)charPtr14 = *(uint32_t *)charPtr11;
          charPtr11 = charPtr11 + 4;
          charPtr14 = charPtr14 + 4;
        }
        for (uintValue9 = uintValue9 & 3; uintValue9 != 0; uintValue9 = uintValue9 - 1) {
          *charPtr14 = *charPtr11;
          charPtr11 = charPtr11 + 1;
          charPtr14 = charPtr14 + 1;
        }
        font = MenuManager_FindFont((MenuManager *)(uintptr_t)((MenuManager *)(*(uint32_t *)(globalData_00bc2360 + 0x120))), (const char *)(uintptr_t)((const char *)(string_font3_fnt_0053b55c)));
        mode = mode2;
        font = Computer_DrawWrapped((int)((int)(mode2)), (int)((int)(stackInt_14c)), (float)((float)(0x44029eb8)), (int)((int)(400)), (int)((int)(0x78)), (const char *)(uintptr_t)((const char *)(acStack_100)), (Sprite *)(uintptr_t)((Sprite *)(font)), (int)((int)0));
        mapEnabled = Resource_Find(get);
        if (mapEnabled == 0) {
          Game_DataSymbolLoad(acStack_100,string_RM_s_00539ac8,get);
          get = acStack_100;
        }
        else {
          get = (char *)Resource_Load(get,0);
        }
        font2 = MenuManager_FindFont((MenuManager *)(uintptr_t)((MenuManager *)(*(uint32_t *)(globalData_00bc2360 + 0x120))), (const char *)(uintptr_t)((const char *)(string_font4_fnt_0053b550)));
        stackInt_14c = Computer_DrawWrapped((int)((int)(mode2)), (int)((int)(font)), (float)((float)(0x44029eb8)), (int)((int)(400)), (int)((int)(0x78)), (const char *)(uintptr_t)((const char *)(get)), (Sprite *)(uintptr_t)((Sprite *)(font2)), (int)((int)0));
        stackInt_14c = stackInt_14c + 8;
      }
    }
    stackInt_144 = stackInt_144 + 1;
    stackUintPtr_150 = stackUintPtr_150 + 1;
    if (5 < stackInt_144) {
      Mem_PopMode();
      uintPtr12 = *(uint32_t **)(object + 8);
      if ((*uintPtr12 != 0) && (uintPtr12 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uintPtr12;
          if (ptrVal2 == (int32_t *)0x0) {
            uintValue9 = 0;
          }
          else {
            uintValue9 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue9;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          mode = Screen_GetDrawEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[mode * 0x180 + (uint32_t)(uint16_t)uintPtr12[7]] != (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[mode * 0x180 + (uint32_t)(uint16_t)uintPtr12[7]])(uintPtr12);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr12 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr12 != (uint32_t *)0x0);
      }
      return;
    }
  } while( true );

}
