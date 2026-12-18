/*
 * Project I.G.I. (2000) - decompiled function 004047F0
 *
 * Name      : Config_GraphicOptionsSetDevice
 * Module    : config
 * Signature : ScriptValue * Config_GraphicOptionsSetDevice(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_GraphicOptionsSetDevice(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  char charValue1;
  int32_t argInt;
  int32_t graphicOptions;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * entryOffset;
  uint8_t ** uintPtrPtr7;
  char * charPtr8;
  uint8_t * stackPtrArray_18 [6];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  graphicOptions = Config_GetGraphicOptions();
  uintValue4 = 0xffffffff;
  entryOffset = &globalData_00567d18 + argInt * 0x404;
  do {
    charPtr8 = entryOffset;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr8 = entryOffset + 1;
    charValue1 = *entryOffset;
    entryOffset = charPtr8;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  entryOffset = charPtr8 + -uintValue4;
  charPtr8 = ((char *)igi_ptr((uintptr_t)((graphicOptions + 0x113))));
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(charPtr8))) = *((uint32_t *)igi_ptr((uintptr_t)(entryOffset)));
    entryOffset = entryOffset + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr8 = *entryOffset;
    entryOffset = entryOffset + 1;
    charPtr8 = charPtr8 + 1;
  }
  graphicOptions = Config_GetGraphicOptions();
  uintValue4 = 0xffffffff;
  entryOffset = &globalData_00567c98 + argInt * 0x404;
  do {
    charPtr8 = entryOffset;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr8 = entryOffset + 1;
    charValue1 = *entryOffset;
    entryOffset = charPtr8;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  stackPtrArray_18[0] = (uint8_t *)0x0;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  entryOffset = charPtr8 + -uintValue4;
  charPtr8 = ((char *)igi_ptr((uintptr_t)((graphicOptions + 0x13))));
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(charPtr8))) = *((uint32_t *)igi_ptr((uintptr_t)(entryOffset)));
    entryOffset = entryOffset + 4;
    charPtr8 = charPtr8 + 4;
  }
  stackPtrArray_18[3] = (uint8_t *)0x0;
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr8 = *entryOffset;
    entryOffset = entryOffset + 1;
    charPtr8 = charPtr8 + 1;
  }
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr7 = stackPtrArray_18;
  for (argInt = 6; argInt != 0; argInt = argInt + -1) {
    *out = *uintPtrPtr7;
    uintPtrPtr7 = uintPtrPtr7 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
