/*
 * Project I.G.I. (2000) - decompiled function 00417690
 *
 * Name      : MenuManager_PushScreen
 * Module    : menu
 * Signature : ScriptValue * MenuManager_PushScreen(ScriptValue * scriptValue, MenuManager * menuManager, void * dataPtr)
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

ScriptValue * MenuManager_PushScreen(ScriptValue * scriptValue, MenuManager * menuManager, void * dataPtr)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t argInt;
  int32_t intValue2;
  uint8_t ** uintPtrPtr3;
  uint8_t * stackPtrArray_18 [6];

  *(uint32_t *)(uintptr_t)(int64_t)((minimap + 0x27ec + *((int32_t *)igi_ptr((uintptr_t)((minimap + 0x27e8)))) * 4)) =
       *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x20))));
  *(int32_t *)(uintptr_t)(int64_t)((minimap + 0x27e8)) = *(int32_t *)(uintptr_t)(int64_t)((minimap + 0x27e8)) + 1;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x20)))) = argInt;
  *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x28)))) = 6;
  stackPtrArray_18[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x1)));
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x3ff00000)));
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr3 = stackPtrArray_18;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *uintPtrPtr3;
    uintPtrPtr3 = uintPtrPtr3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
