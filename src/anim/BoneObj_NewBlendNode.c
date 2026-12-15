/*
 * Project I.G.I. (2000) - decompiled function 004D3560
 *
 * Name      : BoneObj_NewBlendNode
 * Module    : anim
 * Signature : uint32_t BoneObj_NewBlendNode(uint32_t time0, uint32_t point0, uint32_t time1, uint32_t point1, uint32_t unk04, uint32_t blend, uint32_t weight, uint32_t free, uint32_t select, uint32_t data)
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

uint32_t BoneObj_NewBlendNode(uint32_t time0, uint32_t point0, uint32_t time1, uint32_t point1, uint32_t unk04, uint32_t blend, uint32_t weight, uint32_t free, uint32_t select, uint32_t data)
{
  uint32_t allocBlendNode;

  allocBlendNode = BoneObj_AllocBlendNode();
  BoneObj_SetBlendNode
            (allocBlendNode,0,time0,point0,time1,point1,unk04,blend,weight,free,select,
             data);
  return allocBlendNode;
}
