/*
 * Project I.G.I. (2000) - modelfile module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MODELFILE_MODELFILE_H
#define IGI_MODELFILE_MODELFILE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void ModelFile_Free(ModelFile * f);
ModelFile * ModelFile_Load(const char * arg1);
void ModelFile_LoadAnims(ModelFile * f);
void ModelFile_LoadCollMeshes(ModelFile * f);
void ModelFile_LoadMeshes(ModelFile * f);
void ModelFile_LoadPalettes(ModelFile * f);
void ModelFile_LoadTextures(ModelFile * f);
void ModelFile_Setup(ModelFile * f, const char * arg2, int arg3);
#ifdef __cplusplus
}
#endif

#endif
