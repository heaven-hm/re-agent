/*
 * Project I.G.I. (2000) - decompiled function 004F4EE0
 *
 * Name      : CutScene_CreateHandler
 * Module    : cutscene
 * Signature : void CutScene_CreateHandler(CutScene * cutScene)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_CreateHandler(CutScene * cutScene)
{
  rt_native_method_enter(0x004F4EE0u, "CutScene_CreateHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cutScene))))));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cutScene)))));
  uint32_t uintValue1;

  VarString_Init(((VarString *)igi_ptr((uintptr_t)((count + 0x7c)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((count + 0xcc)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((count + 0x11c)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((count + 0x16c)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((count + 0x1bc)))));
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x38)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x48)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x58)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x5c)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x62)))) = 0;
  uintValue1 = globalData_00a76c7c;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x70)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x6c)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 600)))) = uintValue1;
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x60)))) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x26d)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x61)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 100)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x68)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x210)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x20c)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x25c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x264)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x260)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x268)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x270)))) = 0xffffffff;
  return;

}
