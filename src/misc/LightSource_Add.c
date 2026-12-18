/*
 * Project I.G.I. (2000) - decompiled function 005268E0
 *
 * Name      : LightSource_Add
 * Module    : misc
 * Signature : void LightSource_Add(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void LightSource_Add(void * dataPtr)
{
  uint32_t light = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * uintPtr1;

  uintPtr1 = (uint32_t *)(*(int32_t *)(((uint32_t *)((uint8_t *)(globalData_00a83cfc) + (globalData_00a83d00 * 4)))) * globalData_00a83d08 + globalData_00a83cf8);
  *(int32_t *)igi_ptr((uintptr_t)(globalData_00a83d0c + (intptr_t)uintPtr1)) = globalData_00a83d00;
  globalData_00a83d00 = globalData_00a83d00 + 1;
  *uintPtr1 = light;
  return;

}
