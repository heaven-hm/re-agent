/*
 * Project I.G.I. (2000) - decompiled function 0041B530
 *
 * Name      : PictureBox_Update
 * Module    : menu
 * Signature : void PictureBox_Update(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void PictureBox_Update(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  Script_Isexists(parameter1 + 0x95c,parameter1);
  Script_Isexists(parameter1 + 0x9ac,parameter1);
  unsignedValue1 = Param_GetChangedEvent();
  unsignedValue2 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue1 & 0xff) * 0x180 + (unsignedValue2 & 0xffff)])(parameter1,parameter2);
  return;
}
