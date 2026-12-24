/*
 * Project I.G.I. (2000) - decompiled function 00448B70
 *
 * Name      : RadarDish_Create
 * Module    : radardish
 * Signature : void RadarDish_Create(RadarDish * radarDish, MagicCreateArg * magicCreateArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_Create(RadarDish * radarDish, MagicCreateArg * magicCreateArg)
{
  int32_t dish_object = (int32_t)igi_guest_addr((const void *)(radarDish));
  uint32_t * create_arg = (uint32_t *)igi_ptr((uintptr_t)(magicCreateArg));
  float max_extent;
  int32_t model_handle;
  uint32_t object_handle;
  int32_t word_count;
  uint32_t * source_word;
  uint32_t * target_word;
  long double model_radius;

  model_handle = VirModel_Find((const char *)(uintptr_t)(*create_arg));
  if (model_handle == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *create_arg);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  source_word = create_arg + 8;
  target_word = (uint32_t *)(dish_object + 0xf0);
  for (word_count = 6; word_count != 0; word_count = word_count + -1) {
    *target_word = *source_word;
    source_word = source_word + 1;
    target_word = target_word + 1;
  }
  source_word = create_arg + 0x18;
  target_word = (uint32_t *)(dish_object + 0x108);
  for (word_count = 10; word_count != 0; word_count = word_count + -1) {
    *target_word = *source_word;
    source_word = source_word + 1;
    target_word = target_word + 1;
  }
  RigidDynCubeObj_Init(create_arg[1],dish_object,model_handle);
  if (*(float *)(dish_object + 0x9c) <= *(float *)(dish_object + 0xa0)) {
    max_extent = *(float *)(dish_object + 0xa0);
  }
  else {
    max_extent = *(float *)(dish_object + 0x9c);
  }
  if (*(float *)(dish_object + 0x98) <= max_extent) {
    if (*(float *)(dish_object + 0x9c) <= *(float *)(dish_object + 0xa0)) {
      max_extent = *(float *)(dish_object + 0xa0);
    }
    else {
      max_extent = *(float *)(dish_object + 0x9c);
    }
  }
  else {
    max_extent = *(float *)(dish_object + 0x98);
  }
  model_radius = (long double)VirModel_GetRadius(*(uint32_t *)(dish_object + 0x6c),2);
  DynCube_Add(create_arg[1],dish_object,create_arg + 2,(float)(model_radius * (long double)max_extent));
  source_word = create_arg + 0xe;
  target_word = (uint32_t *)(dish_object + 0x70);
  for (model_handle = 10; model_handle != 0; model_handle = model_handle + -1) {
    *target_word = *source_word;
    source_word = source_word + 1;
    target_word = target_word + 1;
  }
  source_word = create_arg + 0xe;
  target_word = (uint32_t *)(dish_object + 0x148);
  for (model_handle = 10; model_handle != 0; model_handle = model_handle + -1) {
    *target_word = *source_word;
    source_word = source_word + 1;
    target_word = target_word + 1;
  }
  model_handle = create_arg[0x23];
  *(int32_t *)(dish_object + 0x138) = model_handle;
  *(uint32_t *)(dish_object + 0x13c) = *(uint32_t *)(model_handle + 0x20);
  *(uint32_t *)(dish_object + 0x140) = *(uint32_t *)(*(int32_t *)(dish_object + 0x138) + 0x20);
  *(uint32_t *)(dish_object + 0x144) = 0;
  *(uint32_t *)(dish_object + 0x174) = 0;
  object_handle = create_arg[0x22];
  *(uint32_t *)(dish_object + 0x130) = object_handle;
  RigidDynCubeObj_CreateMagicObjs(dish_object,dish_object,object_handle);
  object_handle = SoundParams_New(1);
  *(uint32_t *)(dish_object + 0x178) = object_handle;
  model_handle = Sound_Play(dish_object,*(uint32_t *)(dish_object + 0x138));
  if (model_handle != 0) {
    object_handle = TaskRef_Add((Task *)(uintptr_t)(model_handle));
    *(uint32_t *)(dish_object + 0x174) = object_handle;
  }
  return;

}
