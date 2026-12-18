/*
 * Project I.G.I. (2000) - decompiled function 00417710
 *
 * Name      : MenuManager_PopScreen
 * Module    : menu
 * Signature : ScriptValue * MenuManager_PopScreen(ScriptValue * scriptValue, MenuManager * menuManager, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

ScriptValue * MenuManager_PopScreen(ScriptValue * scriptValue, MenuManager * menuManager, void * dataPtr)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t argInt;
  uint8_t ** uintPtrPtr2;
  uint8_t * stackPtrArray_18 [6];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  if (argInt != 0) {
    MenuManager_ApplyLanguage((MenuManager *)(uintptr_t)(minimap));
  }
  stackPtrArray_18[2] = (uint8_t *)0x0;
  argInt = *(int32_t *)(uintptr_t)(int64_t)((minimap + 0x27e8)) + -1;
  stackPtrArray_18[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x3ff00000)));
  *(int32_t *)(uintptr_t)(int64_t)((minimap + 0x27e8)) = argInt;
  stackPtrArray_18[4] = &globalData_00567c74;
  *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x20)))) = *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x27ec + argInt * 4))));
  *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x2c)))) = 1;
  stackPtrArray_18[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x1)));
  *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x28)))) = 6;
  uintPtrPtr2 = stackPtrArray_18;
  for (argInt = 6; argInt != 0; argInt = argInt + -1) {
    *out = *uintPtrPtr2;
    uintPtrPtr2 = uintPtrPtr2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
