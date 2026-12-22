/*
 * Project I.G.I. (2000) - decompiled function 004C6D20
 *
 * Name      : DynCube_Insert
 * Module    : object
 * Signature : void DynCube_Insert(Terrain * terrain, DynCubeNode * dynCubeNode, DynCubeObj * obj, unsigned int uintValue, unsigned int uintValue5, unsigned int uintValue6, unsigned int uintValue7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_Insert(Terrain * terrain, DynCubeNode * dynCubeNode, DynCubeObj * obj, unsigned int uintValue, unsigned int uintValue5, unsigned int uintValue6, unsigned int uintValue7)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(terrain));
  uint32_t * node = (uint32_t *)igi_ptr((uintptr_t)(dynCubeNode));
  int32_t object = (int32_t)igi_guest_addr((const void *)(obj));
  uint32_t size = (uint32_t)(uintValue);
  uint32_t coordX = (uint32_t)(uintValue5);
  uint32_t coordY = (uint32_t)(uintValue6);
  uint32_t coordZ = (uint32_t)(uintValue7);
  uint32_t uintValue1;
  uint16_t uintValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;

  uintValue2 = 0x8000;
  uintValue3 = *node;
  for (uintValue4 = node[0xb]; uintValue4 != 0; uintValue4 = *(uint32_t *)(uintValue4 + 0x58)) {
    uintValue2 = uintValue2 | *(uint16_t *)(uintValue4 + 0x5c);
  }
  *(uint16_t *)(node + 0xe) = uintValue2;
  *(uint32_t *)(task + 0xe8 + node[0xd] * 4) = 0;
  while (uintValue3 != size) {
    *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)node + 0x3a)) =
         *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)node + 0x3a)) | *(uint16_t *)(object + 0x5c);
    uintValue4 = (uint32_t)((coordX & uintValue3) != 0);
    if ((coordY & uintValue3) != 0) {
      uintValue4 = uintValue4 | 2;
    }
    if ((coordZ & uintValue3) != 0) {
      uintValue4 = uintValue4 | 4;
    }
    uintValue3 = uintValue3 >> 1;
    *(uint8_t *)(node + 0xc) = (uint8_t)node[0xc] | '\x01' << (sbyte)uintValue4;
    if (node[uintValue4 + 3] == 0) {
      uintValue1 = *(int32_t *)(*(int32_t *)(task + 0xd04) + *(int32_t *)(task + 0xd08) * 4) *
              *(int32_t *)(task + 0xd10) + *(int32_t *)(task + 0xd00);
      *(int32_t *)(*(int32_t *)(task + 0xd14) + uintValue1) = *(int32_t *)(task + 0xd08);
      *(int32_t *)(task + 0xd08) = *(int32_t *)(task + 0xd08) + 1;
      node[uintValue4 + 3] = uintValue1;
      DynCubeNode_Init(task,uintValue1,uintValue4,uintValue3,node[0xd]);
      *(uint32_t **)(node[uintValue4 + 3] + 8) = node;
    }
    node = (uint32_t *)node[uintValue4 + 3];
  }
  *(uint16_t *)(node + 0xe) = (uint16_t)node[0xe] | *(uint16_t *)(object + 0x5c);
  DynCubeNode_Link((DynCubeNode *)(uintptr_t)(node), (DynCubeObj *)(uintptr_t)(object));
  return;

}
