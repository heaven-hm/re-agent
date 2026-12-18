/*
 * Project I.G.I. (2000) - decompiled function 004E8110
 *
 * Name      : Viewport_New
 * Module    : camera
 * Signature : Viewport * Viewport_New(void * dataPtr, float floatValue, float floatValue2, float floatValue3, float floatValue4, void * dataPtr2, Camera * camera2, int intValue, int intValue3, int intValue4, int intValue5, float floatValue5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

Viewport * Viewport_New(void * dataPtr, float floatValue, float floatValue2, float floatValue3, float floatValue4, void * dataPtr2, Camera * camera2, int intValue, int intValue3, int intValue4, int intValue5, float floatValue5)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t coordX = (uint32_t)(floatValue);
  uint32_t coordY = (uint32_t)(floatValue2);
  uint32_t weight = (uint32_t)(floatValue3);
  uint32_t handle = (uint32_t)(floatValue4);
  uint32_t world = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint32_t camera = (uint32_t)igi_guest_addr((const void *)(camera2));
  uint32_t unused = (uint32_t)(intValue);
  uint32_t unkA0 = (uint32_t)(intValue3);
  uint32_t unkA4 = (uint32_t)(intValue4);
  uint32_t unkA8 = (uint32_t)(intValue5);
  uint32_t fovScale = (uint32_t)(floatValue5);
  uint32_t type;
  int32_t intValue2;

  type = Viewport_GetType(0);
  intValue2 = Task_New(parent,type);
  *(uint32_t *)(intValue2 + 0xc0) = 1;
  *(uint32_t *)(intValue2 + 0xbc) = 1;
  *(uint32_t *)(intValue2 + 0xb0) = 0x1010101;
  *(uint32_t *)(intValue2 + 0xb4) = 0x1010101;
  *(uint8_t *)(intValue2 + 0xb8) = 1;
  ViewSlot_Alloc((int *)(uintptr_t)(intValue2 + 0xac));
  if (globalData_00a5ec60 == 0) {
    Debug_Log();
  }
  globalData_00a5ec60 = globalData_00a5ec60 + 1;
  *(uint32_t *)(intValue2 + 0x24) = coordY;
  *(uint32_t *)(intValue2 + 0x20) = coordX;
  *(uint32_t *)(intValue2 + 0xa0) = unkA0;
  *(uint32_t *)(intValue2 + 0x28) = weight;
  *(uint32_t *)(intValue2 + 0x2c) = handle;
  *(uint32_t *)(intValue2 + 0x30) = fovScale;
  *(uint32_t *)(intValue2 + 0xa4) = unkA4;
  *(uint32_t *)(intValue2 + 0xa8) = unkA8;
  *(uint32_t *)(intValue2 + 0x4c) = world;
  *(uint32_t *)(intValue2 + 0x50) = camera;
  Scene_Init((Scene *)(uintptr_t)(intValue2 + 0x54), (int)(0x100));
  type = SortRender_NewList((int)(5000));
  *(uint32_t *)(intValue2 + 0xc4) = type;
  return (Viewport *)igi_guest_ptr((uint32_t)(intValue2));

}
