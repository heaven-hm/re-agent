/*
 * Project I.G.I. (2000) - decompiled function 00468E90
 *
 * Name      : ComputerObjectives_Create
 * Module    : menu
 * Signature : uint32_t ComputerObjectives_Create(int32_t arg1)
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

uint32_t ComputerObjectives_Create(int32_t arg1)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t * uPtr9;

  iVal3 = ComputerRes_Get();
  iVal4 = Display_GetMode();
  iVal4 = *(int32_t *)(iVal4 + 4);
  iVal5 = Display_GetMode();
  iVal5 = *(int32_t *)(iVal5 + 8);
  uVal6 = MenuItemTask_New(arg1);
  ComputerMenu_SetPanel(uVal6);
  iVal7 = Computer_IsMapEnabled();
  if (iVal7 != 0) {
    uVal8 = Resource_Load(&globalData_0053f6fc,0,1,ComputerObjectives_OnTab);
    uVal8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,uVal8);
    ComputerTextItem_New(uVal6,1,0,0,0,0,0,(float)iVal4 * 0.1,(float)iVal5 * 0.80833334,uVal8);
  }
  fVal1 = (float)iVal5;
  fVal2 = (float)iVal4;
  uVal8 = Resource_Load(&globalData_0053f714,0,1,ComputerObjectives_OnTab);
  uVal8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,uVal8);
  ComputerTextItem_New(uVal6,2,0,0,0,0,0,fVal2 * 0.1,fVal1 * 0.775,uVal8);
  iVal4 = Computer_IsMapEnabled();
  if (iVal4 != 0) {
    iVal4 = 0;
    uPtr9 = (uint32_t *)(arg1 + 0x20);
    do {
      uVal8 = ComputerButtonItem_New
                        (uVal6,iVal4 + 3,0,0,0,0,0,fVal2 * -0.125,fVal1 * -0.16666667,0,0,
                         &globalData_00567c74,iVal3 + 0x2b8,iVal3 + 0x2d0,iVal3 + 0x2d0,
                         ComputerObjectives_OnSelect);
      *uPtr9 = uVal8;
      iVal4 = iVal4 + 1;
      uPtr9 = uPtr9 + 1;
    } while (iVal4 < 6);
  }
  return;
}
