/*
 * Project I.G.I. (2000) - decompiled function 004D4750
 *
 * Name      : BoneObj_SetBlendSource
 * Module    : anim
 * Signature : uint32_t BoneObj_SetBlendSource(uint32_t * text, uint32_t getPosition, uint32_t getOrientation, uint32_t getEvents, uint32_t free, uint32_t data)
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

uint32_t BoneObj_SetBlendSource(uint32_t * text, uint32_t getPosition, uint32_t getOrientation, uint32_t getEvents, uint32_t free, uint32_t data)
{
  *text = getPosition;
  text[1] = getOrientation;
  text[2] = getEvents;
  text[3] = free;
  text[4] = data;
  return 0;
}
