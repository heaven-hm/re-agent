/*
 * Project I.G.I. (2000) - decompiled function 00468E90
 *
 * Name      : ComputerObjectives_Create
 * Module    : menu
 * Signature : void ComputerObjectives_Create(ComputerObjectives * computerObjectives)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObjectives_Create(ComputerObjectives * computerObjectives)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(computerObjectives));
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
  uintValue6 = MenuItemTask_New((void *)(uintptr_t)(object));
  ComputerMenu_SetPanel((Task *)(uintptr_t)(uintValue6));
  mapEnabled = Computer_IsMapEnabled();
  if (mapEnabled != 0) {
    font = Resource_Load(&globalData_0053f6fc,0,1,ComputerObjectives_OnTab);
    font = MenuManager_FindFont((MenuManager *)(uintptr_t)((MenuManager *)(*(uint32_t *)(globalData_00bc2360 + 0x120))), (const char *)(uintptr_t)((const char *)(string_font3_fnt_0053b55c)));
    ComputerTextItem_New((Task *)(uintptr_t)((Task *)(uintValue6)), (int)((int)(1)), (int)((int)(0)), (int)((int)(0)), (int)((int)(0)), (int)((int)(0)), (char)((char)(0)), (float)((float)((float)mode * 0.1)), (float)((float)((float)mode2 * 0.80833334)), (Sprite *)(uintptr_t)((Sprite *)(font)), (const char *)(uintptr_t)((const char *)0), (int)((int)0), (void *)(uintptr_t)((void *)0));
  }
  floatValue1 = (float)mode2;
  floatValue2 = (float)mode;
  font = Resource_Load(&globalData_0053f714,0,1,ComputerObjectives_OnTab);
  font = MenuManager_FindFont((MenuManager *)(uintptr_t)((MenuManager *)(*(uint32_t *)(globalData_00bc2360 + 0x120))), (const char *)(uintptr_t)((const char *)(string_font3_fnt_0053b55c)));
  ComputerTextItem_New((Task *)(uintptr_t)((Task *)(uintValue6)), (int)((int)(2)), (int)((int)(0)), (int)((int)(0)), (int)((int)(0)), (int)((int)(0)), (char)((char)(0)), (float)((float)(floatValue2 * 0.1)), (float)((float)(floatValue1 * 0.775)), (Sprite *)(uintptr_t)((Sprite *)(font)), (const char *)(uintptr_t)((const char *)0), (int)((int)0), (void *)(uintptr_t)((void *)0));
  mode = Computer_IsMapEnabled();
  if (mode != 0) {
    mode = 0;
    uintPtr9 = (uint32_t *)(object + 0x20);
    do {
      font = ComputerButtonItem_New
                        ((Task *)(uintptr_t)(uintValue6), (int)(mode + 3), (int)(0), (int)(0), (int)(0), (int)(0), (char)(0), (float)(floatValue2 * -0.125), (float)(floatValue1 * -0.16666667), (char)(0), (Sprite *)(uintptr_t)(0), (const char *)(uintptr_t)(&globalData_00567c74), (Sprite *)(uintptr_t)(get + 0x2b8), (Sprite *)(uintptr_t)(get + 0x2d0), (Sprite *)(uintptr_t)(get + 0x2d0), (void *)(uintptr_t)(ComputerObjectives_OnSelect));
      *uintPtr9 = font;
      mode = mode + 1;
      uintPtr9 = uintPtr9 + 1;
    } while (mode < 6);
  }
  return;

}
