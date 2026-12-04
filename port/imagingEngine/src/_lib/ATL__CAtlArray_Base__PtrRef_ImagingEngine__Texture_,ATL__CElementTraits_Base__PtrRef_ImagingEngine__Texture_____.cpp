// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
#include "../../compat.h"

// ==========================================================================
// GrowBuffer
// Address: 1003e3d0   Size: 156 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<class Base__PtrRef<class Texture>,class
   ATL__CElementTraits<class Base__PtrRef<class Texture> > >GrowBuffer(unsigned
   int) */

bool __thiscall

GrowBuffer(CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
             *self,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&self->field_0x8;
  if (param_1 <= uVar1) {
    return true;
  }
  uVar3 = *(uint *)((int)&self->field_0x8 + 4);
  if (*(int *)self->pad_0x0 == 0) {
    if (param_1 < uVar3) {
      param_1 = uVar3;
    }
    iVar2 = o_calloc(param_1,4);
    *(int *)self->pad_0x0 = iVar2;
    if (iVar2 != 0) {
      *(uint *)&self->field_0x8 = param_1;
      return true;
    }
  }
  else {
    if (uVar3 == 0) {
      uVar3 = uVar1 >> 1;
      if (uVar1 >> 1 < param_1 - uVar1) {
        uVar3 = param_1 - uVar1;
      }
    }
    if (param_1 < uVar1 + uVar3) {
      param_1 = uVar1 + uVar3;
    }
    iVar2 = o_calloc(param_1,4);
    if (iVar2 != 0) {
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 2,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
      *(uint *)&self->field_0x8 = param_1;
      return true;
    }
  }
  return false;
}

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__dtor_CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
// Address: 100f53d0   Size: 32 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class Base__PtrRef<class Texture>,class
   ATL__CElementTraits<class Base__PtrRef<class Texture> > >dtor_CAtlArray<class
   Base__PtrRef<class Texture>,class ATL__CElementTraits<class Base__PtrRef<class
   Texture> > >(void) */

void ATL__CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__dtor_CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture(CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
           *self)

{
  PtrRef_ImagingEngine_Texture *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// CallDestructors
// Address: 100f5400   Size: 88 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@VTexture@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base__PtrRef<class
   Texture>,class ATL__CElementTraits<class Base__PtrRef<class
   Texture> > >CallDestructors(class Base__PtrRef<class Texture>
   *,unsigned int) */

void ATL__CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__CallDestructors(PtrRef_ImagingEngine_Texture *param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *self;
  int in_ECX;
  uint in_EDX;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = 0;
  if (in_EDX != 0) {
    do {
      puVar2 = *(undefined4 **)(in_ECX + uVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          uVar4 = 1;
          self = *(CNodeVariable **)*puVar2;
          D3DXShader_CNodeVariable_Print(self);
          ((code)self)(uVar4);
        }
        *(undefined4 *)(in_ECX + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < in_EDX);
  }
  return;
}

