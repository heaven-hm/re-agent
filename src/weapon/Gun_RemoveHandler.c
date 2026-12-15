/*
 * Project I.G.I. (2000) - decompiled function 0047A960
 *
 * Name      : Gun_RemoveHandler
 * Module    : weapon
 * Signature : uint32_t Gun_RemoveHandler(int32_t group, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_RemoveHandler(int32_t group, uint32_t arg)
{
  int32_t intValue1;
  uint32_t event1;
  uint32_t type;

  if ((*(int32_t **)(group + 0x194) != (int32_t *)0x0) &&
     (intValue1 = **(int32_t **)(group + 0x194), intValue1 != 0)) {
    Task_Delete(intValue1);
    TaskRef_Remove(*(uint32_t *)(group + 0x194));
    *(uint32_t *)(group + 0x194) = 0;
  }
  if (*(char *)(group + 0xf0) != '\0') {
    event1 = World_GetEvent1();
    type = RigidDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (type & 0xffff)])(group,arg);
    *(uint8_t *)(group + 0xf0) = 0;
  }
  return 0;
}
