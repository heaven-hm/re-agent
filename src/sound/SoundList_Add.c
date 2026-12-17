/*
 * Project I.G.I. (2000) - decompiled function 00496250
 *
 * Name      : SoundList_Add
 * Module    : sound
 * Signature : void SoundList_Add(SoundList * arg1, int arg2, int arg3, Sound * s)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundList_Add(SoundList * arg1, int arg2, int arg3, Sound * s)
{
  rt_native_method_enter(0x00496250u, "SoundList_Add", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)), (uint64_t)(uint32_t)(arg2), (uint64_t)(uint32_t)(arg3), (uint64_t)(uint32_t)igi_guest_addr((const void *)(s)));
  int32_t lists = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  int32_t key1 = (int32_t)(arg2);
  uint32_t key2 = (uint32_t)(arg3);
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((s)))));
  List_AddTail(((List *)igi_ptr((uintptr_t)((lists + key1 * 0xc)))), ((Node *)igi_ptr((uintptr_t)((text)))));
  *((int32_t *)igi_ptr((uintptr_t)((text + 8)))) = key1;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xc)))) = key2;
  return;

}
