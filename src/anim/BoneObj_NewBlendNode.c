/*
 * Project I.G.I. (2000) - decompiled function 004D3560
 *
 * Name      : BoneObj_NewBlendNode
 * Module    : anim
 * Signature : BlendNode * BoneObj_NewBlendNode(int intValue, void * dataPtr, int intValue2, void * dataPtr2, int intValue3, void * dataPtr3, void * dataPtr4, void * dataPtr5, void * dataPtr6, void * dataPtr7)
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

BlendNode * BoneObj_NewBlendNode(int intValue, void * dataPtr, int intValue2, void * dataPtr2, int intValue3, void * dataPtr3, void * dataPtr4, void * dataPtr5, void * dataPtr6, void * dataPtr7)
{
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
  uint32_t allocBlendNode;

  allocBlendNode = BoneObj_AllocBlendNode();
  BoneObj_SetBlendNode
            ((BlendNode *)(uintptr_t)(allocBlendNode), (BlendNode *)(uintptr_t)(0), (int)(time0), (void *)(uintptr_t)(point0), (int)(time1), (void *)(uintptr_t)(point1), (int)(unk04), (void *)(uintptr_t)(blend), (void *)(uintptr_t)(weight), (void *)(uintptr_t)(free), (void *)(uintptr_t)(select), (void *)(uintptr_t)(data));
  return (BlendNode *)igi_guest_ptr((uint32_t)(allocBlendNode));

}
