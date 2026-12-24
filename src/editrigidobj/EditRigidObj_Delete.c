/*
 * Project I.G.I. (2000) - decompiled function 004F2B50
 *
 * Name      : EditRigidObj_Delete
 * Module    : editrigidobj
 * Signature : void EditRigidObj_Delete(EditRigidObj * editRigidObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

void EditRigidObj_Delete(EditRigidObj * editRigidObj)
{
  rt_native_method_enter(0x004F2B50u, "EditRigidObj_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((editRigidObj))))));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((editRigidObj)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((object + 0xe8)))) != 0) {
    Task_Delete(((Task *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((object + 0xe8)))))))));
  }
  Sector_RemoveObject(((RigidDynCubeObj *)igi_ptr((uintptr_t)((object)))));
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x68)))),object);
  return;

}
