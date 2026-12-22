/*
 * Project I.G.I. (2000) - decompiled function 0051DB80
 *
 * Name      : FlatLayer_Create
 * Module    : misc
 * Signature : void FlatLayer_Create(FlatLayer * flatLayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FlatLayer_Create(FlatLayer * flatLayer)
{
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flatLayer)))));
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x24c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x250)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x254)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 600)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x248)))) = 0x38d1b717;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x25c)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x260)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x264)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((length + 0x268)))) = 0x3f800000;
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(length + 0x48))),&globalData_00567c74);
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(length + 0x148))),&globalData_00567c74);
  return;

}
