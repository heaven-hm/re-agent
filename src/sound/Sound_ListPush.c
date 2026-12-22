/*
 * Project I.G.I. (2000) - decompiled function 00495620
 *
 * Name      : Sound_ListPush
 * Module    : sound
 * Signature : void Sound_ListPush(SoundNode * soundNode, SoundNode ** soundNodePtr)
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

void Sound_ListPush(SoundNode * soundNode, SoundNode ** soundNodePtr)
{
  int32_t * node = (int32_t *)igi_ptr((uintptr_t)(soundNode));
  int32_t * head = (int32_t *)igi_ptr((uintptr_t)(soundNodePtr));
  int32_t intValue1;

  intValue1 = *head;
  node[1] = 0;
  *node = intValue1;
  if (*head != 0) {
    *((int32_t **)igi_ptr((uintptr_t)((*head + 4)))) = node;
  }
  *head = (int32_t)node;
  return;

}
