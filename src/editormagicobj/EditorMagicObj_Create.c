/*
 * Project I.G.I. (2000) - decompiled function 0051B850
 *
 * Name      : EditorMagicObj_Create
 * Module    : editormagicobj
 * Signature : void EditorMagicObj_Create(EditorMagicObj * editorMagicObj, EditorMagicInit * editorMagicInit)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editormagicobj.h"

void EditorMagicObj_Create(EditorMagicObj * editorMagicObj, EditorMagicInit * editorMagicInit)
{
  int32_t magic_obj_address = (int32_t)igi_guest_addr((const void *)(editorMagicObj));
  uint32_t * input = (uint32_t *)igi_ptr((uintptr_t)(editorMagicInit));
  float max_extent;
  uint32_t object_handle;
  int32_t word_count;
  uint32_t * source_word;
  uint32_t * target_word;
  long double model_radius;

  object_handle = VirModel_Find((const char *)(uintptr_t)(*input));
  RigidDynCubeObj_Init(input[1],magic_obj_address,object_handle);
  if (*(float *)(magic_obj_address + 0x9c) <= *(float *)(magic_obj_address + 0xa0)) {
    max_extent = *(float *)(magic_obj_address + 0xa0);
  }
  else {
    max_extent = *(float *)(magic_obj_address + 0x9c);
  }
  if (*(float *)(magic_obj_address + 0x98) <= max_extent) {
    if (*(float *)(magic_obj_address + 0x9c) <= *(float *)(magic_obj_address + 0xa0)) {
      max_extent = *(float *)(magic_obj_address + 0xa0);
    }
    else {
      max_extent = *(float *)(magic_obj_address + 0x9c);
    }
  }
  else {
    max_extent = *(float *)(magic_obj_address + 0x98);
  }
  model_radius = (long double)VirModel_GetRadius
                             (*(uint32_t *)(magic_obj_address + 0x6c),*(uint32_t *)(magic_obj_address + 0xd4));
  DynCube_Add(input[1],magic_obj_address,input + 2,(float)(model_radius * (long double)max_extent));
  source_word = input + 0xe;
  target_word = (uint32_t *)(magic_obj_address + 0x70);
  for (word_count = 10; word_count != 0; word_count = word_count + -1) {
    *target_word = *source_word;
    source_word = source_word + 1;
    target_word = target_word + 1;
  }
  source_word = input + 0x18;
  target_word = (uint32_t *)(magic_obj_address + 0x108);
  for (word_count = 10; word_count != 0; word_count = word_count + -1) {
    *target_word = *source_word;
    source_word = source_word + 1;
    target_word = target_word + 1;
  }
  *(uint32_t *)(magic_obj_address + 0x138) = input[0x23];
  object_handle = input[0x22];
  *(uint32_t *)(magic_obj_address + 0x130) = object_handle;
  RigidDynCubeObj_CreateMagicObjs(magic_obj_address,magic_obj_address,object_handle);
  return;

}
