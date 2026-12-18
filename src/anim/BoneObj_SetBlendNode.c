/*
 * Project I.G.I. (2000) - decompiled function 004D3600
 *
 * Name      : BoneObj_SetBlendNode
 * Module    : anim
 * Signature : void BoneObj_SetBlendNode(BlendNode * blendNode, BlendNode * blendNode2, int intValue, void * dataPtr, int intValue2, void * dataPtr2, int intValue3, void * dataPtr3, void * dataPtr4, void * dataPtr5, void * dataPtr6, void * dataPtr7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_SetBlendNode(BlendNode * blendNode, BlendNode * blendNode2, int intValue, void * dataPtr, int intValue2, void * dataPtr2, int intValue3, void * dataPtr3, void * dataPtr4, void * dataPtr5, void * dataPtr6, void * dataPtr7)
{
  uint32_t * num = (uint32_t *)igi_ptr((uintptr_t)(blendNode));
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(blendNode2));
  uint32_t time0 = (uint32_t)(intValue);
  uint32_t point0 = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t time1 = (uint32_t)(intValue2);
  uint32_t point1 = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint32_t unk04 = (uint32_t)(intValue3);
  uint32_t blend = (uint32_t)igi_guest_addr((const void *)(dataPtr3));
  uint32_t weight = (uint32_t)igi_guest_addr((const void *)(dataPtr4));
  uint32_t free = (uint32_t)igi_guest_addr((const void *)(dataPtr5));
  uint32_t select = (uint32_t)igi_guest_addr((const void *)(dataPtr6));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr7));
  *num = parent;
  num[7] = time0;
  num[8] = point0;
  num[9] = time1;
  num[10] = point1;
  num[1] = unk04;
  num[2] = blend;
  num[3] = weight;
  num[4] = free;
  num[5] = select;
  num[6] = data;
  return;

}
