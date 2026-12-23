/*
 * Project I.G.I. (2000) - decompiled function 00532030
 *
 * Name      : TransparencyList_Draw
 * Module    : transparencylist
 * Signature : void TransparencyList_Draw(TransListNode * transListNode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "transparencylist.h"

void TransparencyList_Draw(TransListNode * transListNode)
{
  int32_t * num = (int32_t *)igi_ptr((uintptr_t)(transListNode));
  int32_t sprite_stride;
  uint32_t texture_handle;
  int32_t sprite_count;
  int32_t record_address;
  int32_t entry_count;

  entry_count = *(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)((intptr_t)num + 0xc) + 0x6c));
  record_address = *(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)((intptr_t)num + 0xc) + 0x78));
  crt_qsort(record_address,entry_count,8,TransparencyList_Compare);
  if (entry_count < 1) {
    _globalData_00a84620 = 0;
    return;
  }
  num = (int32_t *)(record_address + 4);
  do {
    record_address = *num;
    sprite_count = *(int32_t *)(record_address + 4);
    sprite_stride = *(int32_t *)(record_address + 0x18);
    texture_handle = *(uint32_t *)(record_address + 0x1c);
    record_address = record_address + 0x20;
    if (0 < sprite_count) {
      do {
        (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 100))(globalData_005ca114,4,texture_handle,record_address,3,0);
        record_address = record_address + sprite_stride * 3;
        sprite_count = sprite_count + -1;
      } while (sprite_count != 0);
    }
    num = num + 2;
    entry_count = entry_count + -1;
  } while (entry_count != 0);
  _globalData_00a84620 = 0;
  return;

}
