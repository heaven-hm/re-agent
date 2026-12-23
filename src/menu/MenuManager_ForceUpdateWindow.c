/*
 * Project I.G.I. (2000) - decompiled function 00417880
 *
 * Name      : MenuManager_ForceUpdateWindow
 * Module    : menu
 * Signature : ScriptValue * MenuManager_ForceUpdateWindow(ScriptValue * scriptValue, MenuManager * menuManager, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

ScriptValue * MenuManager_ForceUpdateWindow(ScriptValue * scriptValue, MenuManager * menuManager, void * dataPtr)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t minimap = (uint32_t)igi_guest_addr((const void *)(menuManager));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t argInt;
  int32_t byId;
  int32_t loadEvent;
  uint8_t ** uintPtrPtr4;
  uint8_t * stackPtrArray_18 [6];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  byId = Task_FindById((int)(argInt));
  if (byId != 0) {
    loadEvent = MenuWindow_GetLoadEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])(byId);
    }
  }
  stackPtrArray_18[0] = (uint8_t *)0x1;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr4 = stackPtrArray_18;
  for (byId = 6; byId != 0; byId = byId + -1) {
    *out = *uintPtrPtr4;
    uintPtrPtr4 = uintPtrPtr4 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
