/*
 * Project I.G.I. (2000) - decompiled function 004B64F0
 *
 * Name      : Sprite_LoadTexture
 * Module    : render
 * Signature : void Sprite_LoadTexture(Sprite * sprite, int intValue, void * dataPtr, int intValue2, int intValue3, int intValue4, int intValue5, int intValue6, int intValue7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Sprite_LoadTexture(Sprite * sprite, int intValue, void * dataPtr, int intValue2, int intValue3, int intValue4, int intValue5, int intValue6, int intValue7)
{
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(sprite));
  int32_t index = (int32_t)(intValue);
  uint32_t pixels = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t valueA = (uint32_t)(intValue2);
  uint32_t weight = (uint32_t)(intValue3);
  uint32_t handle = (uint32_t)(intValue4);
  uint32_t format = (uint32_t)(intValue5);
  uint32_t valueB = (uint32_t)(intValue6);
  uint32_t count = (uint32_t)(intValue7);
  Texture_Create(text[1] + index * 0x24,*text,valueA,weight,handle,format,valueB,
                 count,pixels);
  return;

}
