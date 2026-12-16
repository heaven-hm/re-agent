/*
 * Project I.G.I. (2000) - decompiled function 0041B530
 *
 * Name      : PictureBox_Update
 * Module    : menu
 * Signature : uint32_t PictureBox_Update(int32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t PictureBox_Update(int32_t param1, uint32_t param2)
{
  uint32_t changedEvent;
  uint32_t type;

  VarString_Bind((VarString *)(uintptr_t)(param1 + 0x95c), (Task *)(uintptr_t)(param1));
  VarString_Bind((VarString *)(uintptr_t)(param1 + 0x9ac), (Task *)(uintptr_t)(param1));
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(param1,param2);
  return 0;
}
