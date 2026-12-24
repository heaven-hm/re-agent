/*
 * Project I.G.I. (2000) - decompiled function 00496250
 *
 * Name      : SoundList_Add
 * Module    : sound
 * Signature : void SoundList_Add(SoundList * soundList, int intValue, int intValue2, Sound * sound)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundList_Add(SoundList * soundList, int intValue, int intValue2, Sound * sound)
{
  rt_native_method_enter(0x00496250u, "SoundList_Add", 4u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundList))))), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sound))))));
  int32_t lists = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundList)))));
  int32_t key1 = (int32_t)(intValue);
  uint32_t key2 = (uint32_t)(intValue2);
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sound)))));
  List_AddTail(((List *)igi_ptr((uintptr_t)((lists + key1 * 0xc)))), ((Node *)igi_ptr((uintptr_t)((text)))));
  *((int32_t *)igi_ptr((uintptr_t)((text + 8)))) = key1;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0xc)))) = key2;
  return;

}
