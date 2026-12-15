/*
 * Project I.G.I. (2000) - decompiled function 00469740
 *
 * Name      : ComputerMap_Create
 * Module    : menu
 * Signature : uint32_t ComputerMap_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMap_Create(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t uVal8;
  long double fVal9;
  char * stackCPtr_60;
  char * stackCPtr_5c;
  char * stackCPtr_58;
  uint32_t stackU_54;
  uint32_t stackU_50;
  uint32_t stackU_4c;
  uint32_t stackU_48;
  uint32_t stackU_44;
  uint32_t stackU_40;
  uint32_t stackU_3c;
  uint32_t stackU_38;
  uint32_t stackU_34;
  uint32_t stackU_30;
  uint32_t stackU_2c;
  uint32_t stackU_28;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  iVal4 = ComputerRes_Get();
  uVal5 = Computer_GetCamera();
  iVal6 = Display_GetMode();
  iVal6 = *(int32_t *)(iVal6 + 4);
  iVal7 = Display_GetMode();
  fVal1 = (float)*(int32_t *)(iVal7 + 8);
  globalData_005bdd98 = arg1;
  Matrix_SetRotX(arg1 + 0x48,0xbfc90fdb);
  Matrix_RotateX(arg1 + 0x20,arg1 + 0x48,0xbfc90fdb);
  if (_globalData_005bdd9c != 0) {
    ComputerMap_LookAtTask(arg1,_globalData_005bdd9c);
    ComputerMap_SetStartTask(0);
  }
  fVal9 = (long double)fptan((long double)*(float *)(&globalData_0053f750 + globalData_005bdda0 * 4));
  *(float *)(arg1 + 0x70) = (float)fVal9;
  fVal9 = (long double)LevelFlow_GetHour(0);
  uVal8 = Screen_GetFrame(arg1,(float)fVal9);
  Camera_Set(uVal5,&globalData_005bdd78,arg1 + 0x20,*(uint32_t *)(arg1 + 0x70),0x3f800000,
                     0x43960000,uVal8);
  uVal5 = Computer_GetView(1);
  Viewport_SetDrawWorld(uVal5);
  uVal5 = Computer_GetView(0,1);
  Viewport_SetList(uVal5);
  *(uint32_t *)(arg1 + 0x80) = 0;
  *(uint32_t *)(arg1 + 0x84) = 0;
  uVal5 = ComputerObject_New(arg1);
  *(uint32_t *)(arg1 + 0xa0) = uVal5;
  uVal5 = LineFilter_New(arg1,0,0,0,0x440a1eb8,0);
  *(uint32_t *)(arg1 + 0x74) = uVal5;
  *(uint32_t *)(arg1 + 0x78) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x7c) = 0x3c;
  uVal5 = MenuItemTask_New(arg1);
  ComputerMenu_SetPanel(uVal5);
  fVal2 = (float)iVal6 * 0.834375;
  fVal3 = fVal1 * 0.7125;
  *(uint32_t *)(arg1 + 0x90) = 0;
  *(uint32_t *)(arg1 + 0xa4) = 0;
  ComputerButtonItem_New
            (uVal5,3,0,0,0,0,0,fVal2 - 23.0,fVal3 - 47.0,0,0,&globalData_00567c74,iVal4 + 0x30,iVal4 + 0x48
             ,iVal4 + 0x60,ComputerMap_OnButton);
  ComputerButtonItem_New
            (uVal5,4,0,0,0,0,0,fVal2 - 23.0,fVal3 + 18.0,0,0,&globalData_00567c74,iVal4 + 0xc0,iVal4 + 0xd8
             ,iVal4 + 0xf0,ComputerMap_OnButton);
  ComputerButtonItem_New
            (uVal5,5,0,0,0,0,0,fVal2 - 47.0,fVal3 - 23.0,0,0,&globalData_00567c74,iVal4 + 0x108,
             iVal4 + 0x120,iVal4 + 0x138,ComputerMap_OnButton);
  ComputerButtonItem_New
            (uVal5,6,0,0,0,0,0,fVal2 + 18.0,fVal3 - 23.0,0,0,&globalData_00567c74,iVal4 + 0x78,iVal4 + 0x90
             ,iVal4 + 0xa8,ComputerMap_OnButton);
  ComputerButtonItem_New
            (uVal5,7,0,0,0,0,0,fVal2 - 48.0,fVal3 + 48.0,0,0,&globalData_00567c74,iVal4 + 0x1e0,
             iVal4 + 0x1f8,iVal4 + 0x210,ComputerMap_OnButton);
  ComputerButtonItem_New
            (uVal5,8,0,0,0,0,0,fVal2 + 24.0,fVal3 + 48.0,0,0,&globalData_00567c74,iVal4 + 0x228,
             iVal4 + 0x240,iVal4 + 600,ComputerMap_OnButton);
  ComputerButtonItem_New
            (uVal5,9,0,0,0,0,0,fVal2 - 17.0,fVal3 - 17.0,0,0,&globalData_00567c74,iVal4 + 0x270,
             iVal4 + 0x288,iVal4 + 0x2a0,ComputerMap_OnButton);
  fVal2 = (float)iVal6 * 0.1;
  uVal8 = Resource_Load(string_OBJECTIVES_0053f6f0,0,1,ComputerMap_OnTab);
  uVal8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,uVal8);
  ComputerTextItem_New(uVal5,1,0,0,0,0,0,fVal2,fVal1 * 0.80833334,uVal8);
  uVal8 = Resource_Load(&globalData_0053f714,0,1,ComputerMap_OnTab);
  uVal8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,uVal8);
  ComputerTextItem_New(uVal5,2,0,0,0,0,0,fVal2,fVal1 * 0.775,uVal8);
  stackU_54 = 0x41100000;
  stackU_50 = 0x40900000;
  stackU_4c = 0x41100000;
  stackCPtr_60 = string_INITIALIZING_0053f79c;
  stackCPtr_5c = string_CONNECTING_0053f790;
  stackCPtr_58 = string_DOWNLOADING_0053f784;
  stackU_48 = 0;
  stackU_44 = 0x3f000000;
  stackU_40 = 0x3dcccccd;
  stackU_3c = 0;
  stackU_38 = 0x3f000000;
  stackU_34 = 0x3dcccccd;
  stackU_30 = 0;
  stackU_2c = 0x3f000000;
  stackU_28 = 0x3dcccccd;
  stackU_24 = 0x3dcccccd;
  stackU_20 = 0x3f800000;
  stackU_1c = 0x3dcccccd;
  stackU_18 = 0x3dcccccd;
  stackU_14 = 0x3f800000;
  stackU_10 = 0x3dcccccd;
  stackU_c = 0x3dcccccd;
  stackU_8 = 0x3f800000;
  stackU_4 = 0x3dcccccd;
  uVal5 = ComputerStartup_New(arg1,3,&stackU_54,&stackCPtr_60,&stackU_24,&stackU_48,0x44051eb8);
  *(uint32_t *)(arg1 + 0x9c) = uVal5;
  ComputerStartup_SetCallback(uVal5,0,ComputerMap_OnStatus);
  ComputerStartup_SetCallback(*(uint32_t *)(arg1 + 0x9c),1,ComputerMap_OnStatus);
  ComputerStartup_SetCallback(*(uint32_t *)(arg1 + 0x9c),2,ComputerMap_OnStatus);
  ComputerStartup_Start(*(uint32_t *)(arg1 + 0x9c));
  *(uint32_t *)(arg1 + 0xa8) = 0;
  return;
}
