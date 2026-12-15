/*
 * Project I.G.I. (2000) - decompiled function 00468E90
 *
 * Name      : ComputerObjectives_Create
 * Module    : menu
 * Signature : uint32_t ComputerObjectives_Create(int32_t object)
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

uint32_t ComputerObjectives_Create(int32_t object)
{
  float floatValue1;
  float floatValue2;
  int32_t get;
  int32_t mode;
  int32_t mode2;
  uint32_t uintValue6;
  int32_t mapEnabled;
  uint32_t font;
  uint32_t * uintPtr9;

  get = ComputerRes_Get();
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  uintValue6 = MenuItemTask_New(object);
  ComputerMenu_SetPanel(uintValue6);
  mapEnabled = Computer_IsMapEnabled();
  if (mapEnabled != 0) {
    font = Resource_Load(&globalData_0053f6fc,0,1,ComputerObjectives_OnTab);
    font = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,font);
    ComputerTextItem_New(uintValue6,1,0,0,0,0,0,(float)mode * 0.1,(float)mode2 * 0.80833334,font);
  }
  floatValue1 = (float)mode2;
  floatValue2 = (float)mode;
  font = Resource_Load(&globalData_0053f714,0,1,ComputerObjectives_OnTab);
  font = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,font);
  ComputerTextItem_New(uintValue6,2,0,0,0,0,0,floatValue2 * 0.1,floatValue1 * 0.775,font);
  mode = Computer_IsMapEnabled();
  if (mode != 0) {
    mode = 0;
    uintPtr9 = (uint32_t *)(object + 0x20);
    do {
      font = ComputerButtonItem_New
                        (uintValue6,mode + 3,0,0,0,0,0,floatValue2 * -0.125,floatValue1 * -0.16666667,0,0,
                         &globalData_00567c74,get + 0x2b8,get + 0x2d0,get + 0x2d0,
                         ComputerObjectives_OnSelect);
      *uintPtr9 = font;
      mode = mode + 1;
      uintPtr9 = uintPtr9 + 1;
    } while (mode < 6);
  }
  return 0;
}
