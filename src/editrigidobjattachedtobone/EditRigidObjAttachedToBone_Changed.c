/*
 * Project I.G.I. (2000) - decompiled function 00504BB0
 *
 * Name      : EditRigidObjAttachedToBone_Changed
 * Module    : editrigidobjattachedtobone
 * Signature : void EditRigidObjAttachedToBone_Changed(EditRigidObjAttachedToBone * editRigidObjAttachedToBone)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobjattachedtobone.h"

void EditRigidObjAttachedToBone_Changed(EditRigidObjAttachedToBone * editRigidObjAttachedToBone)
{
  rt_native_method_enter(0x00504BB0u, "EditRigidObjAttachedToBone_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(editRigidObjAttachedToBone)));
  int32_t edit_object_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((editRigidObjAttachedToBone)))));
  char * model_name;
  char name_char;
  int32_t model_handle;
  uint32_t name_length;
  uint32_t dword_count;
  char * name_source;
  char * name_cursor;
  char * loaded_name;
  loaded_name = (char *)igi_ptr(scratch_alloc(16u, 4u));

  model_name = ((char *)igi_ptr((uintptr_t)((edit_object_address + 0x128))));
  if ((*((char *)igi_ptr((uintptr_t)((edit_object_address + 0x128)))) != '*') && (*((char *)igi_ptr((uintptr_t)((edit_object_address + 0x128)))) != '\0')) {
    model_handle = VirModel_Find(((const char *)igi_ptr((uintptr_t)((model_name)))));
    if (model_handle != 0) {
      *((int32_t *)igi_ptr((uintptr_t)((edit_object_address + 0x6c)))) = model_handle;
      Debug_Log();
      return;
    }
    name_length = 0xffffffff;
    name_source = model_name;
    do {
      name_cursor = name_source;
      if (name_length == 0) break;
      name_length = name_length - 1;
      name_cursor = ((char *)igi_ptr((uintptr_t)((name_source + 1))));
      name_char = *name_source;
      name_source = name_cursor;
    } while (name_char != '\0');
    name_length = ~name_length;
    name_source = ((char *)igi_ptr((uintptr_t)((name_cursor - name_length))));
    name_cursor = loaded_name;
    for (dword_count = name_length >> 2; dword_count != 0; dword_count = dword_count - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(name_cursor))) = *((uint32_t *)igi_ptr((uintptr_t)(name_source)));
      name_source = ((char *)igi_ptr((uintptr_t)((name_source + 4))));
      name_cursor = ((char *)igi_ptr((uintptr_t)((name_cursor + 4))));
    }
    for (name_length = name_length & 3; name_length != 0; name_length = name_length - 1) {
      *name_cursor = *name_source;
      name_source = ((char *)igi_ptr((uintptr_t)((name_source + 1))));
      name_cursor = ((char *)igi_ptr((uintptr_t)((name_cursor + 1))));
    }
    Game_DataSymbolLoad(model_name,&globalPointer_globalData_0054e5d8,loaded_name);
  }
  Debug_Log();
  return;

}
