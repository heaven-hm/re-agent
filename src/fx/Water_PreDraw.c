/*
 * Project I.G.I. (2000) - decompiled function 00518A00
 *
 * Name      : Water_PreDraw
 * Module    : fx
 * Signature : void Water_PreDraw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_PreDraw(int32_t parameter1)
{
  float *floatPointer1;
  uint32_t unsignedValue2;

  Level_IsRunning();
  floatPointer1 = (float *)(parameter1 + 0x4b4c);
  *floatPointer1 = globalData_00b818a0;
  *(uint32_t *)(parameter1 + 0x4b50) = globalData_00b818a4;
  *(uint32_t *)(parameter1 + 0x4b54) = globalData_00b818a8;
  *(uint32_t *)(parameter1 + 0x4b58) = globalData_00ba2030;
  *(uint32_t *)(parameter1 + 0x4b5c) = globalData_00ba2034;
  unsignedValue2 = globalData_00ba2038;
  *floatPointer1 = *floatPointer1 * 0.5;
  *(uint32_t *)(parameter1 + 0x4b60) = unsignedValue2;
  *(float *)(parameter1 + 0x4b50) = *(float *)(parameter1 + 0x4b50) * 0.5;
  *(float *)(parameter1 + 0x4b54) = *(float *)(parameter1 + 0x4b54) * 0.5;
  _globalData_00ba2040 = (double)*(float *)(parameter1 + 0x4c1c);
  *(uint8_t **)(globalData_00a44344 + 0xdfc) = &globalData_00ba2040;
  globalData_00a81020 = globalData_00a81020 + 1;
  *(int32_t *)(&globalData_00a80308 + globalData_00a81020 * 4) = parameter1;
  return;
}
