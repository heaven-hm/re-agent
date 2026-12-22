/*
 * Project I.G.I. (2000) - decompiled function 00470570
 *
 * Name      : Medipack_Config
 * Module    : misc
 * Signature : void Medipack_Config(void * dataPtr, ConfigArg * configArg)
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

void Medipack_Config(void * dataPtr, ConfigArg * configArg)
{
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(configArg));
  uint32_t uintValue1;
  int32_t find;
  uint32_t alloc;

  if (*(int32_t *)(uintptr_t)(int64_t)((valueA[1] + 0x6e4)) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)((valueA[1] + 0x6e4))));
    *(uint32_t *)(uintptr_t)(int64_t)((valueA[1] + 0x6e4)) = 0;
  }
  find = TagItem_Find((Task *)(uintptr_t)(*valueA), (const char *)(uintptr_t)(string_Factor_of_human_max_damage_to_ad_0053ff24));
  if (find == 0) {
    find = TagItem_AddReal32(*valueA,string_Factor_of_human_max_damage_to_ad_0053ff24,0x3c23d70a);
  }
  uintValue1 = *(uint32_t *)(find + 0x124);
  alloc = Mem_Alloc(4,4);
  *(uint32_t *)(uintptr_t)(int64_t)((valueA[1] + 0x6e4)) = alloc;
  **(uint32_t **)(uintptr_t)(int64_t)((valueA[1] + 0x6e4)) = uintValue1;
  return;

}
