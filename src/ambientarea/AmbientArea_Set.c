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
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(ambientArea));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  char * sounds = (char *)igi_ptr((uintptr_t)(text));
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  uint32_t * uintPtr6;
  char * charPtr7;

  uintPtr6 = (uint32_t *)(valueA + 0x20);
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr6 = *position;
    position = position + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  uintPtr6 = (uint32_t *)(valueA + 0x38);
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr6 = *size;
    size = size + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  uintPtr6 = (uint32_t *)(valueA + 0x50);
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr6 = *matrix;
    matrix = matrix + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  uintValue3 = 0xffffffff;
  do {
    charPtr5 = sounds;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr5 = sounds + 1;
    charValue1 = *sounds;
    sounds = charPtr5;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  charPtr5 = charPtr5 + -uintValue3;
  charPtr7 = (char *)(valueA + 0x94);
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr7 = *(uint32_t *)charPtr5;
    charPtr5 = charPtr5 + 4;
    charPtr7 = charPtr7 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr7 = *charPtr5;
    charPtr5 = charPtr5 + 1;
    charPtr7 = charPtr7 + 1;
  }
  return;

}
