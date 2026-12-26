/*
 * Project I.G.I. (2000) - decompiled function 00453300
 *
 * Name      : AIClaim_Set
 * Module    : ai
 * Signature : Claim * AIClaim_Set(void * dataPtr, char character)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

Claim * AIClaim_Set(void * dataPtr, char character)
{
  rt_native_method_enter(0x00453300u, "AIClaim_Set", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)(character));
  uint32_t task = igi_guest_addr((const void *)igi_ptr((uintptr_t)(dataPtr)));
  if (character != '\0') {
    /* Claiming: the single claim node held at 0x0057D758 moves to the tail of the claimed
       list at 0x005BDA28 when it is still linked (a non-null successor). */
    uint32_t claim = *(uint32_t *)igi_ptr(0x0057d758u);
    if (*(uint32_t *)igi_ptr((uintptr_t)(claim)) == 0) {
      return (Claim *)0;
    }
    List_Remove(((Node *)igi_ptr((uintptr_t)((claim)))));
    *(uint32_t *)igi_ptr((uintptr_t)(claim + 4u)) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)(claim)) = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)((0x005bda28u)))), ((Node *)igi_ptr((uintptr_t)((claim)))));
    *(uint32_t *)igi_ptr((uintptr_t)(claim + 8u)) = task;
    return (Claim *)igi_ptr((uintptr_t)(claim));
  }
  /* Releasing: walk the claimed list from 0x005BDA28 for the node carrying the caller's
     task word and hand it back to 0x0057D758. */
  uint32_t claim = *(uint32_t *)igi_ptr(0x005bda28u);
  uint32_t next = *(uint32_t *)igi_ptr((uintptr_t)(claim));
  if (next == 0) {
    return (Claim *)0;
  }
  while (*(uint32_t *)igi_ptr((uintptr_t)(claim + 8u)) != task) {
    claim = next;
    next = *(uint32_t *)igi_ptr((uintptr_t)(claim));
    if (next == 0) {
      return (Claim *)0;
    }
  }
  List_Remove(((Node *)igi_ptr((uintptr_t)((claim)))));
  *(uint32_t *)igi_ptr((uintptr_t)(claim + 4u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(claim)) = 0;
  List_AddTail(((List *)igi_ptr((uintptr_t)((0x0057d758u)))), ((Node *)igi_ptr((uintptr_t)((claim)))));
  return (Claim *)0;
}
