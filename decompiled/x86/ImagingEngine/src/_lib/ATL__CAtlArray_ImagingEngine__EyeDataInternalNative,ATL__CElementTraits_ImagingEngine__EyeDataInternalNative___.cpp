// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>::SetCount
// Address: 100bfa70   Size: 340 bytes
// Mangled: ?SetCount@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<struct ImagingEngine::EyeDataInternalNative,class
   ATL::CElementTraits<struct ImagingEngine::EyeDataInternalNative> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::
CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
::SetCount(CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
           *this,uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_ESI;
  EyeDataInternalNative *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
    return true;
  }
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    uVar4 = param_1;
    if (*(int *)this->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,0x1c);
      *(int *)this->pad_0x0 = iVar2;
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
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) * 0x1c,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = uVar4;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
  else {
    if (*(uint *)(this->pad_0x0 + 4) < param_1) {
      CallConstructors(unaff_EDI,unaff_ESI);
      *(uint *)(this->pad_0x0 + 4) = param_1;
      return true;
    }
    if (param_1 < *(uint *)(this->pad_0x0 + 4)) {
      CallDestructors(unaff_EDI,unaff_ESI);
      *(uint *)(this->pad_0x0 + 4) = param_1;
      return true;
    }
  }
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>::CallConstructors
// Address: 100bfdf0   Size: 31 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@CGXPAUEyeDataInternalNative@ImagingEngine@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct ImagingEngine::EyeDataInternalNative,class
   ATL::CElementTraits<struct ImagingEngine::EyeDataInternalNative> >::CallConstructors(struct
   ImagingEngine::EyeDataInternalNative *,unsigned int) */

void ATL::
     CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
     ::CallConstructors(EyeDataInternalNative *param_1,uint param_2)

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
// ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>::CallDestructors
// Address: 100bfe20   Size: 56 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@CGXPAUEyeDataInternalNative@ImagingEngine@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct ImagingEngine::EyeDataInternalNative,class
   ATL::CElementTraits<struct ImagingEngine::EyeDataInternalNative> >::CallDestructors(struct
   ImagingEngine::EyeDataInternalNative *,unsigned int) */

void ATL::
     CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
     ::CallDestructors(EyeDataInternalNative *param_1,uint param_2)

{
  CNodeVariable *this;
  int in_ECX;
  int in_EDX;
  int *piVar1;
  int *piVar2;
  
  if (in_EDX != 0) {
    piVar1 = (int *)(in_ECX + 0x18);
    do {
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        this = *(CNodeVariable **)(*piVar2 + 8);
        D3DXShader::CNodeVariable::Print(this);
        (*(code *)this)(piVar2);
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 7;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return;
}

