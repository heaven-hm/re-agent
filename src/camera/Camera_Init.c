/*
 * Project I.G.I. (2000) - decompiled function 004D9950
 *
 * Name      : Camera_Init
 * Module    : camera
 * Signature : void Camera_Init(Camera * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Camera_Init(Camera * arg1)
{
  rt_native_method_enter(0x004D9950u, "Camera_Init", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)));
  int32_t cam = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  *((uint32_t *)igi_ptr((uintptr_t)((cam + 0x4c)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((cam + 0x50)))) = 0;
  return;

}
