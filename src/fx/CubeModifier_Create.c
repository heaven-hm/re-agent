/*
 * Project I.G.I. (2000) - decompiled function 0052B320
 *
 * Name      : CubeModifier_Create
 * Module    : fx
 * Signature : void CubeModifier_Create(CubeModifier * cubeModifier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void CubeModifier_Create(CubeModifier * cubeModifier)
{
  int32_t cameraMode = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cubeModifier)))));
  int32_t * ptrVal1;
  uint32_t uintValue2;
  uint32_t * uintPtr3;
  int32_t intValue4;

  uintValue2 = globalData_00a44344;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x48)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x58)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x60)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x68)))) = 0;
  intValue4 = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x20)))) = uintValue2;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x5c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 100)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x6c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x70)))) = 10;
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(cameraMode + 0x74))),&globalData_00567c74);
  if (globalData_00a843ac != 0) {
    uintPtr3 = &globalData_00a843ac;
    do {
      ptrVal1 = uintPtr3 + 1;
      uintPtr3 = uintPtr3 + 1;
      intValue4 = intValue4 + 1;
    } while (*ptrVal1 != 0);
  }
  (&globalData_00a843ac)[intValue4] = cameraMode;
  return;

}
