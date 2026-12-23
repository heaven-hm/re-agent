/*
 * Project I.G.I. (2000) - decompiled function 00417790
 *
 * Name      : MenuManager_LeaveMenus
 * Module    : menu
 * Signature : ScriptValue * MenuManager_LeaveMenus(ScriptValue * scriptValue, MenuManager * menuManager, void * dataPtr)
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

ScriptValue * MenuManager_LeaveMenus(ScriptValue * scriptValue, MenuManager * menuManager, void * dataPtr)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  char failed;
  uint32_t argInt;
  int32_t argInt2;
  int32_t intValue4;
  uint8_t ** uintPtrPtr5;
  uint8_t * stackPtrArray_18 [6];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(1));
  failed = LevelFlow_IsFailed();
  intValue4 = 6;
  if ((failed == '\0') || (argInt2 != 9)) {
    *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x20)))) = argInt;
    *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x28)))) = 6;
    *((int32_t *)igi_ptr((uintptr_t)((minimap + 0x2c)))) = argInt2;
  }
  stackPtrArray_18[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x1)));
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x3ff00000)));
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr5 = stackPtrArray_18;
  for (; intValue4 != 0; intValue4 = intValue4 + -1) {
    *out = *uintPtrPtr5;
    uintPtrPtr5 = uintPtrPtr5 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
