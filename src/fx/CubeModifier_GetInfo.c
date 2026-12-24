/*
 * Project I.G.I. (2000) - decompiled function 0052B630
 *
 * Name      : CubeModifier_GetInfo
 * Module    : fx
 * Signature : void CubeModifier_GetInfo(CubeModifier * cubeModifier, ObjInfo * objInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void CubeModifier_GetInfo(CubeModifier * cubeModifier, ObjInfo * objInfo)
{
  rt_native_method_enter(0x0052B630u, "CubeModifier_GetInfo", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(cubeModifier)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(objInfo)));
  int32_t cameraMode = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cubeModifier)))));
  uint32_t * info = (uint32_t *)igi_ptr((uintptr_t)(objInfo));
  uint32_t uintValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  for (intValue2 = 0; intValue2 != 6; intValue2 = intValue2 + 1) {
    info[intValue2] = *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x28 + intValue2 * 4))));
  }
  info[6] = 0;
  info[7] = 0;
  info[8] = 0;
  info[9] = 0x3f800000;
  info[10] = 0;
  info[0xb] = 0;
  info[0xc] = 0;
  info[0xd] = 0x3f800000;
  info[0xe] = 0;
  info[0xf] = 0;
  info[0x10] = 0;
  info[0x11] = 0x3f800000;
  info[0x12] = 0;
  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x70))));
  info[0x14] = 0;
  info[0x13] = igi_float_bits(igi_bits_float(igi_float_bits(0x40000000 >> ((uint8_t)uintValue1 & 0x1f))) * igi_bits_float(0x40800000u));
  return;

}
