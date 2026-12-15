/*
 * Project I.G.I. (2000) - decompiled function 00469740
 *
 * Name      : ComputerMap_Create
 * Module    : menu
 * Signature : void ComputerMap_Create(int32_t parameter1)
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

void ComputerMap_Create(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  long double floatValue9;
  char *stackCodePointer_60;
  char *stackCodePointer_5c;
  char *stackCodePointer_58;
  uint32_t stackUnsignedValue_54;
  uint32_t stackUnsignedValue_50;
  uint32_t stackUnsignedValue_4c;
  uint32_t stackUnsignedValue_48;
  uint32_t stackUnsignedValue_44;
  uint32_t stackUnsignedValue_40;
  uint32_t stackUnsignedValue_3c;
  uint32_t stackUnsignedValue_38;
  uint32_t stackUnsignedValue_34;
  uint32_t stackUnsignedValue_30;
  uint32_t stackUnsignedValue_2c;
  uint32_t stackUnsignedValue_28;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue4 = ComputerRes_Get();
  unsignedValue5 = Computer_GetCamera();
  integerValue6 = Display_GetActiveMode();
  integerValue6 = *(int32_t *)(integerValue6 + 4);
  integerValue7 = Display_GetActiveMode();
  floatValue1 = (float)*(int32_t *)(integerValue7 + 8);
  globalData_005bdd98 = parameter1;
  Mat33_RotateX(parameter1 + 0x48,0xbfc90fdb);
  Mat33_PostRotateX(parameter1 + 0x20,parameter1 + 0x48,0xbfc90fdb);
  if (_globalData_005bdd9c != 0) {
    ComputerMap_LookAtTask(parameter1,_globalData_005bdd9c);
    ComputerMap_SetStartTask(0);
  }
  floatValue9 = (long double)fptan((long double)*(float *)(&globalData_0053f750 + globalData_005bdda0 * 4));
  *(float *)(parameter1 + 0x70) = (float)floatValue9;
  floatValue9 = (long double)LevelFlow_GetHour(0);
  unsignedValue8 = Screen_GetFrame(parameter1,(float)floatValue9);
  Camera_SubmitFrame(unsignedValue5,&globalData_005bdd78,parameter1 + 0x20,*(uint32_t *)(parameter1 + 0x70),0x3f800000,
                     0x43960000,unsignedValue8);
  unsignedValue5 = Computer_GetView(1);
  Viewport_SetDrawWorld(unsignedValue5);
  unsignedValue5 = Computer_GetView(0,1);
  Viewport_SetList(unsignedValue5);
  *(uint32_t *)(parameter1 + 0x80) = 0;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  unsignedValue5 = ComputerObject_New(parameter1);
  *(uint32_t *)(parameter1 + 0xa0) = unsignedValue5;
  unsignedValue5 = Camera_ApplyWideScreen(parameter1,0,0,0,0x440a1eb8,0);
  *(uint32_t *)(parameter1 + 0x74) = unsignedValue5;
  *(uint32_t *)(parameter1 + 0x78) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x7c) = 0x3c;
  unsignedValue5 = MenuItemTask_New(parameter1);
  ComputerMenu_SetPanel(unsignedValue5);
  floatValue2 = (float)integerValue6 * 0.834375;
  floatValue3 = floatValue1 * 0.7125;
  *(uint32_t *)(parameter1 + 0x90) = 0;
  *(uint32_t *)(parameter1 + 0xa4) = 0;
  ComputerButtonItem_New
            (unsignedValue5,3,0,0,0,0,0,floatValue2 - 23.0,floatValue3 - 47.0,0,0,&globalData_00567c74,integerValue4 + 0x30,integerValue4 + 0x48
             ,integerValue4 + 0x60,ComputerMap_OnButton);
  ComputerButtonItem_New
            (unsignedValue5,4,0,0,0,0,0,floatValue2 - 23.0,floatValue3 + 18.0,0,0,&globalData_00567c74,integerValue4 + 0xc0,integerValue4 + 0xd8
             ,integerValue4 + 0xf0,ComputerMap_OnButton);
  ComputerButtonItem_New
            (unsignedValue5,5,0,0,0,0,0,floatValue2 - 47.0,floatValue3 - 23.0,0,0,&globalData_00567c74,integerValue4 + 0x108,
             integerValue4 + 0x120,integerValue4 + 0x138,ComputerMap_OnButton);
  ComputerButtonItem_New
            (unsignedValue5,6,0,0,0,0,0,floatValue2 + 18.0,floatValue3 - 23.0,0,0,&globalData_00567c74,integerValue4 + 0x78,integerValue4 + 0x90
             ,integerValue4 + 0xa8,ComputerMap_OnButton);
  ComputerButtonItem_New
            (unsignedValue5,7,0,0,0,0,0,floatValue2 - 48.0,floatValue3 + 48.0,0,0,&globalData_00567c74,integerValue4 + 0x1e0,
             integerValue4 + 0x1f8,integerValue4 + 0x210,ComputerMap_OnButton);
  ComputerButtonItem_New
            (unsignedValue5,8,0,0,0,0,0,floatValue2 + 24.0,floatValue3 + 48.0,0,0,&globalData_00567c74,integerValue4 + 0x228,
             integerValue4 + 0x240,integerValue4 + 600,ComputerMap_OnButton);
  ComputerButtonItem_New
            (unsignedValue5,9,0,0,0,0,0,floatValue2 - 17.0,floatValue3 - 17.0,0,0,&globalData_00567c74,integerValue4 + 0x270,
             integerValue4 + 0x288,integerValue4 + 0x2a0,ComputerMap_OnButton);
  floatValue2 = (float)integerValue6 * 0.1;
  unsignedValue8 = Resource_Load(string_OBJECTIVES_0053f6f0,0,1,ComputerMap_OnTab);
  unsignedValue8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,unsignedValue8);
  ComputerTextItem_New(unsignedValue5,1,0,0,0,0,0,floatValue2,floatValue1 * 0.80833334,unsignedValue8);
  unsignedValue8 = Resource_Load(&globalData_0053f714,0,1,ComputerMap_OnTab);
  unsignedValue8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,unsignedValue8);
  ComputerTextItem_New(unsignedValue5,2,0,0,0,0,0,floatValue2,floatValue1 * 0.775,unsignedValue8);
  stackUnsignedValue_54 = 0x41100000;
  stackUnsignedValue_50 = 0x40900000;
  stackUnsignedValue_4c = 0x41100000;
  stackCodePointer_60 = string_INITIALIZING_0053f79c;
  stackCodePointer_5c = string_CONNECTING_0053f790;
  stackCodePointer_58 = string_DOWNLOADING_0053f784;
  stackUnsignedValue_48 = 0;
  stackUnsignedValue_44 = 0x3f000000;
  stackUnsignedValue_40 = 0x3dcccccd;
  stackUnsignedValue_3c = 0;
  stackUnsignedValue_38 = 0x3f000000;
  stackUnsignedValue_34 = 0x3dcccccd;
  stackUnsignedValue_30 = 0;
  stackUnsignedValue_2c = 0x3f000000;
  stackUnsignedValue_28 = 0x3dcccccd;
  stackUnsignedValue_24 = 0x3dcccccd;
  stackUnsignedValue_20 = 0x3f800000;
  stackUnsignedValue_1c = 0x3dcccccd;
  stackUnsignedValue_18 = 0x3dcccccd;
  stackUnsignedValue_14 = 0x3f800000;
  stackUnsignedValue_10 = 0x3dcccccd;
  stackUnsignedValue_c = 0x3dcccccd;
  stackUnsignedValue_8 = 0x3f800000;
  stackUnsignedValue_4 = 0x3dcccccd;
  unsignedValue5 = ComputerStartup_New(parameter1,3,&stackUnsignedValue_54,&stackCodePointer_60,&stackUnsignedValue_24,&stackUnsignedValue_48,0x44051eb8);
  *(uint32_t *)(parameter1 + 0x9c) = unsignedValue5;
  ComputerStartup_SetCallback(unsignedValue5,0,ComputerMap_OnStatus);
  ComputerStartup_SetCallback(*(uint32_t *)(parameter1 + 0x9c),1,ComputerMap_OnStatus);
  ComputerStartup_SetCallback(*(uint32_t *)(parameter1 + 0x9c),2,ComputerMap_OnStatus);
  ComputerStartup_Start(*(uint32_t *)(parameter1 + 0x9c));
  *(uint32_t *)(parameter1 + 0xa8) = 0;
  return;
}
