/*
 * Project I.G.I. (2000) - decompiled function 00449BA0
 *
 * Name      : Glass_Blast
 * Module    : glass
 * Signature : void Glass_Blast(Glass * glass, BlastArg * blastArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glass.h"

void Glass_Blast(Glass * glass, BlastArg * blastArg)
{
  int32_t glass_object = (int32_t)igi_guest_addr((const void *)(glass));
  int32_t blast_arg = (int32_t)igi_guest_addr((const void *)(blastArg));
  int32_t model_lod;
  long double blast_damage;
  double world_x;
  double world_y;
  double world_z;

  model_lod = *(int32_t *)(*(int32_t *)(**(int32_t **)(glass_object + 0x6c) + 0xc) + 0xc);
  world_x = (double)(*(float *)(model_lod + 0x30) * *(float *)(glass_object + 0x70) +
                       *(float *)(glass_object + 0x74) * *(float *)(model_lod + 0x34) +
                       *(float *)(glass_object + 0x78) * *(float *)(model_lod + 0x38) +
                      (float)*(double *)(glass_object + 0x20));
  world_y = (double)(*(float *)(glass_object + 0x7c) * *(float *)(model_lod + 0x30) +
                       *(float *)(glass_object + 0x80) * *(float *)(model_lod + 0x34) +
                       *(float *)(glass_object + 0x84) * *(float *)(model_lod + 0x38) +
                      (float)*(double *)(glass_object + 0x28));
  world_z = (double)(*(float *)(glass_object + 0x88) * *(float *)(model_lod + 0x30) +
                      *(float *)(glass_object + 0x8c) * *(float *)(model_lod + 0x34) +
                      *(float *)(glass_object + 0x90) * *(float *)(model_lod + 0x38) +
                     (float)*(double *)(glass_object + 0x30));
  blast_damage = (long double)Game_BlastFalloff(blast_arg,glass_object,&world_x,
                                     *(uint32_t *)
                                      (*(int32_t *)(*(int32_t *)(**(int32_t **)(glass_object + 0x6c) + 0xc) + 0xc) +
                                      0x3c),0);
  *(float *)(glass_object + 0x13c) = (float)(blast_damage + (long double)*(float *)(glass_object + 0x13c));
  if ((blast_damage != (long double)0.0) && (*(char *)(glass_object + 0x144) == '\0')) {
    *(uint8_t *)(glass_object + 0x144) = 1;
    GlassShatter_SpawnFrom
              ((void **)(uintptr_t)(*(uint32_t *)(glass_object + 0x6c)), (const Matrix *)(uintptr_t)((float *)(glass_object + 0x70)), (const Vec3d *)(uintptr_t)((double *)(glass_object + 0x20)), (const Vec3d *)(uintptr_t)(*(uint32_t *)(blast_arg + 4)), (float)(*(uint32_t *)(blast_arg + 0x10)), (float)(0x43cccccd));
  }
  return;

}
