/*
 * Project I.G.I. (2000) - decompiled function 00468920
 *
 * Name      : ComputerLog_Create
 * Module    : menu
 * Signature : uint32_t ComputerLog_Create(int32_t log)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerLog_Create(int32_t log)
{
  float floatValue1;
  float floatValue2;
  int32_t get;
  int32_t mode;
  int32_t mode2;
  uint32_t uintValue6;
  int32_t mapEnabled;
  uint32_t font;

  get = ComputerRes_Get();
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  globalData_005bdd68 = log;
  uintValue6 = MenuItemTask_New(log);
  ComputerMenu_SetPanel(uintValue6);
  *(uint32_t *)(log + 0x20) = 0;
  mapEnabled = Computer_IsMapEnabled();
  if (mapEnabled != 0) {
    font = Resource_Load(&globalData_0053f6fc,0,1,ComputerLog_OnTab);
    font = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,font);
    ComputerTextItem_New(uintValue6,1,0,0,0,0,0,(float)mode * 0.1,(float)mode2 * 0.80833334,font);
  }
  floatValue1 = (float)mode2;
  floatValue2 = (float)mode;
  font = Resource_Load(string_OBJECTIVES_0053f6f0,0,1,ComputerLog_OnTab);
  font = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,font);
  ComputerTextItem_New(uintValue6,2,0,0,0,0,0,floatValue2 * 0.1,floatValue1 * 0.775,font);
  floatValue2 = floatValue2 * 0.090625;
  floatValue1 = floatValue1 * 0.1;
  ComputerButtonItem_New
            (uintValue6,3,0,0,0,0,0,floatValue2,floatValue1,0,0,&globalData_00567c74,get + 0x150,get + 0x168,
             get + 0x180,ComputerLog_OnScroll);
  ComputerButtonItem_New
            (uintValue6,4,0,0,0,0,0,floatValue2,floatValue1 + 36.0,0,0,&globalData_00567c74,get + 0x198,get + 0x1b0,
             get + 0x1c8,ComputerLog_OnScroll);
  return 0;
}
