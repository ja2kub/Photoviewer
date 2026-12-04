// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
#include "../../compat.h"

// ==========================================================================
// SetCount
// Address: 100bfa70   Size: 340 bytes
// Mangled: ?SetCount@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<struct EyeDataInternalNative,class
   ATL__CElementTraits<struct EyeDataInternalNative> >SetCount(unsigned int,int) */

bool __thiscall

SetCount(CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
           *self,uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_ESI;
  EyeDataInternalNative *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
    return true;
  }
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    uVar4 = param_1;
    if (*(int *)self->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,0x1c);
      *(int *)self->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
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
        uVar4 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(uVar4,0x1c);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) * 0x1c,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = uVar4;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
  else {
    if (*(uint *)(self->pad_0x0 + 4) < param_1) {
      CallConstructors(unaff_EDI,unaff_ESI);
      *(uint *)(self->pad_0x0 + 4) = param_1;
      return true;
    }
    if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
      CallDestructors(unaff_EDI,unaff_ESI);
      *(uint *)(self->pad_0x0 + 4) = param_1;
      return true;
    }
  }
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// CallConstructors
// Address: 100bfdf0   Size: 31 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@CGXPAUEyeDataInternalNative@ImagingEngine@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct EyeDataInternalNative,class
   ATL__CElementTraits<struct EyeDataInternalNative> >CallConstructors(struct
   EyeDataInternalNative *,unsigned int) */

void ATL__CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__CallConstructors(EyeDataInternalNative *param_1,uint param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int in_EDX;
  
  if (in_EDX != 0) {
    puVar1 = (undefined4 *)(in_ECX + 0x18);
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 7;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return;
}

// ==========================================================================
// CallDestructors
// Address: 100bfe20   Size: 56 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@CGXPAUEyeDataInternalNative@ImagingEngine@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct EyeDataInternalNative,class
   ATL__CElementTraits<struct EyeDataInternalNative> >CallDestructors(struct
   EyeDataInternalNative *,unsigned int) */

void ATL__CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__CallDestructors(EyeDataInternalNative *param_1,uint param_2)

{
  CNodeVariable *self;
  int in_ECX;
  int in_EDX;
  int *piVar1;
  int *piVar2;
  
  if (in_EDX != 0) {
    piVar1 = (int *)(in_ECX + 0x18);
    do {
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        self = *(CNodeVariable **)(*piVar2 + 8);
        D3DXShader_CNodeVariable_Print(self);
        ((code)self)(piVar2);
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 7;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return;
}

