/*
 * Project I.G.I. (2000) - decompiled function 004B6540
 *
 * Name      : Sprite_SetFrame
 * Module    : render
 * Signature : void Sprite_SetFrame(Sprite * sprite, int intValue, int intValue2, int intValue3, int intValue4, int intValue5, int intValue6, int intValue7, unsigned int uintValue, float floatValue, float floatValue2, float floatValue3, float floatValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Sprite_SetFrame(Sprite * sprite, int intValue, int intValue2, int intValue3, int intValue4, int intValue5, int intValue6, int intValue7, unsigned int uintValue, float floatValue, float floatValue2, float floatValue3, float floatValue4)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(sprite));
  int32_t index = (int32_t)(intValue);
  int32_t texture = (int32_t)(intValue2);
  uint32_t weight = (uint32_t)(intValue3);
  uint32_t handle = (uint32_t)(intValue4);
  uint32_t coordX = (uint32_t)(intValue5);
  uint32_t coordY = (uint32_t)(intValue6);
  uint32_t advance = (uint32_t)(intValue7);
  uint32_t flags = (uint32_t)(uintValue);
  uint32_t texU0 = (uint32_t)(floatValue);
  uint32_t vertex0 = (uint32_t)(floatValue2);
  uint32_t texU1 = (uint32_t)(floatValue3);
  uint32_t vertex1 = (uint32_t)(floatValue4);
  index = index * 0x24;
  *(uint16_t *)(*(int32_t *)(text + 8) + 8 + index) = coordX;
  *(uint16_t *)(*(int32_t *)(text + 8) + 10 + index) = coordY;
  *(uint16_t *)(*(int32_t *)(text + 8) + 0xc + index) = weight;
  *(uint16_t *)(*(int32_t *)(text + 8) + 0xe + index) = handle;
  *(uint16_t *)(*(int32_t *)(text + 8) + 0x10 + index) = advance;
  *(uint32_t *)(*(int32_t *)(text + 8) + 4 + index) = flags;
  *(int32_t *)(*(int32_t *)(text + 8) + index) = *(int32_t *)(text + 4) + texture * 0x24;
  *(uint32_t *)(*(int32_t *)(text + 8) + 0x14 + index) = texU0;
  *(uint32_t *)(*(int32_t *)(text + 8) + 0x18 + index) = vertex0;
  *(uint32_t *)(*(int32_t *)(text + 8) + 0x1c + index) = texU1;
  *(uint32_t *)(*(int32_t *)(text + 8) + 0x20 + index) = vertex1;
  return;

}
