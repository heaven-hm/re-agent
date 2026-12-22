/*
 * Project I.G.I. (2000) - decompiled function 00422E40
 *
 * Name      : ModelViewBox_Changed
 * Module    : modelviewbox
 * Signature : void ModelViewBox_Changed(ModelViewBox * modelViewBox, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

void ModelViewBox_Changed(ModelViewBox * modelViewBox, void * dataPtr)
{
  int32_t moveValue = (int32_t)igi_guest_addr((const void *)(modelViewBox));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t changedEvent;
  uint32_t type;
  uint32_t find;
  int32_t intValue4;

  globalData_00b818ac = 0x3f000000;
  globalData_00b818b0 = 0x3f000000;
  globalData_00b818b4 = 0x3f000000;
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(moveValue,arg);
  find = VirModel_Find((const char *)(uintptr_t)(string_minefield_0053b868));
  *(uint32_t *)(moveValue + 0xc0) = find;
  find = RigidDynCubeObj_GetType(0);
  intValue4 = Task_New(moveValue,find);
  *(uint32_t *)(intValue4 + 0x20) = 0;
  *(uint32_t *)(intValue4 + 0x28) = 0;
  *(uint32_t *)(intValue4 + 0x30) = 0;
  *(uint32_t *)(intValue4 + 0x24) = 0;
  *(uint32_t *)(intValue4 + 0x2c) = 0;
  *(uint32_t *)(intValue4 + 0x34) = 0;
  RigidDynCubeObj_Init
            (*(uint32_t *)(moveValue + 0x58),intValue4,*(uint32_t *)(moveValue + 0xc0));
  DynCube_ListAdd((Terrain *)(uintptr_t)(*(uint32_t *)(moveValue + 0x58)), (DynCubeObj *)(uintptr_t)(intValue4), (int)(1));
  *(int32_t *)(moveValue + 0xc4) = intValue4;
  return;

}
