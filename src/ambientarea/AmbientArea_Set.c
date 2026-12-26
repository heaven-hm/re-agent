/*
 * Project I.G.I. (2000) - decompiled function 0044C860
 *
 * Name      : AmbientArea_Set
 * Module    : ambientarea
 * Signature : void AmbientArea_Set(AmbientArea * ambientArea, const Vec3d * pos, const Matrix * matrix2, const Vec3d * vec3D, const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

void AmbientArea_Set(AmbientArea * ambientArea, const Vec3d * pos, const Matrix * matrix2, const Vec3d * vec3D, const char * text)
{
  rt_native_method_enter(0x0044C860u, "AmbientArea_Set", 5u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(ambientArea)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(pos)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(matrix2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t area_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ambientArea)))));
  uint32_t position_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pos)))));
  uint32_t matrix_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((matrix2)))));
  uint32_t size_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vec3D)))));
  uint32_t text_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t name_length = 0;
  int32_t word_index;
  uint32_t byte_index;

  for (word_index = 0; word_index < 6; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(area_address + 0x20 + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(position_address + word_index * 4));
    *(uint32_t *)igi_ptr((uintptr_t)(area_address + 0x38 + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(size_address + word_index * 4));
  }
  for (word_index = 0; word_index < 10; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(area_address + 0x50 + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(matrix_address + word_index * 4));
  }
  while (*(uint8_t *)igi_ptr((uintptr_t)(text_address + name_length)) != 0) {
    name_length = name_length + 1;
  }
  for (byte_index = 0; byte_index <= name_length; byte_index = byte_index + 1) {
    *(uint8_t *)igi_ptr((uintptr_t)(area_address + 0x94 + byte_index)) =
        *(uint8_t *)igi_ptr((uintptr_t)(text_address + byte_index));
  }
  return;
}
