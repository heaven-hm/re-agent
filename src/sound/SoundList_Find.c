/*
 * Project I.G.I. (2000) - decompiled function 00496470
 *
 * Name      : SoundList_Find
 * Module    : sound
 * Signature : Sound * SoundList_Find(SoundList * soundList, int intValue, int intValue2)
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

Sound * SoundList_Find(SoundList * soundList, int bucket_index, int search_key)
{
  rt_native_method_enter(0x00496470u, "SoundList_Find", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundList))))), (uint64_t)(uint32_t)(bucket_index), (uint64_t)(uint32_t)(search_key));
  int32_t list_base = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundList)))));
  uint32_t * node;
  uint32_t * node_next;

  /* 0xc-byte buckets: the row at `bucket_index` holds the head of a singly linked list. */
  node = (uint32_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((list_base + bucket_index * 0xc))))));
  node_next = ((uint32_t *)igi_ptr((uintptr_t)(*node)));
  while( true ) {
    if (node_next == (uint32_t *)0x0) {
      return (Sound *)((uint32_t *)0x0);
    }
    /* The key sits in the node's fourth word; retail compares it before advancing. */
    if (node[3] == (uint32_t)search_key) break;
    node = node_next;
    node_next = ((uint32_t *)igi_ptr((uintptr_t)(*node_next)));
  }
  return ((Sound *)igi_ptr((uintptr_t)((node))));

}
