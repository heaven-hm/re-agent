/*
 * Project I.G.I. (2000) - decompiled function 00489F50
 *
 * Name      : HumanPlayer_AnimDone
 * Module    : human
 * Signature : char HumanPlayer_AnimDone(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

#define HUMAN_VIEW_OFFSET 0x4EC
#define ANIM_STATE_OFFSET 0x70
#define ANIM_FLAGS_OFFSET 4
#define ANIM_DONE_FLAG 0x100u

char HumanPlayer_AnimDone(Human * human2)
{
  rt_native_method_enter(0x00489F50u, "HumanPlayer_AnimDone", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2))))));
  /* human -> view at +0x4EC -> anim state at +0x70 -> flags word at +4. */
  const int32_t *human = (const int32_t *)igi_ptr((uintptr_t)(human2));
  int32_t view = human[HUMAN_VIEW_OFFSET / 4];
  int32_t anim = *((const int32_t *)igi_ptr((uintptr_t)(view + ANIM_STATE_OFFSET)));
  uint32_t flags = *((const uint32_t *)igi_ptr((uintptr_t)(anim + ANIM_FLAGS_OFFSET)));

  return (char)((flags & ANIM_DONE_FLAG) != 0);
}
