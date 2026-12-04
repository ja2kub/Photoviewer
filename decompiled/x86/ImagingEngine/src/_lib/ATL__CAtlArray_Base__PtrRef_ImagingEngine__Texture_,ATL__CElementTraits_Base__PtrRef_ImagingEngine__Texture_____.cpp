// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>::GrowBuffer
// Address: 1003e3d0   Size: 156 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class Base::PtrRef<class ImagingEngine::Texture>,class
   ATL::CElementTraits<class Base::PtrRef<class ImagingEngine::Texture> > >::GrowBuffer(unsigned
   int) */

bool __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
::GrowBuffer(CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
             *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&this->field_0x8;
  if (param_1 <= uVar1) {
    return true;
  }
  uVar3 = *(uint *)((int)&this->field_0x8 + 4);
  if (*(int *)this->pad_0x0 == 0) {
    if (param_1 < uVar3) {
      param_1 = uVar3;
    }
    iVar2 = o_calloc(param_1,4);
    *(int *)this->pad_0x0 = iVar2;
    if (iVar2 != 0) {
      *(uint *)&this->field_0x8 = param_1;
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
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 2,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
      *(uint *)&this->field_0x8 = param_1;
      return true;
    }
  }
  return false;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>::~CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
// Address: 100f53d0   Size: 32 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class Base::PtrRef<class ImagingEngine::Texture>,class
   ATL::CElementTraits<class Base::PtrRef<class ImagingEngine::Texture> > >::~CAtlArray<class
   Base::PtrRef<class ImagingEngine::Texture>,class ATL::CElementTraits<class Base::PtrRef<class
   ImagingEngine::Texture> > >(void) */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
::
~CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
          (CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
           *this)

{
  PtrRef<ImagingEngine::Texture> *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>::CallDestructors
// Address: 100f5400   Size: 88 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@VTexture@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::PtrRef<class
   ImagingEngine::Texture>,class ATL::CElementTraits<class Base::PtrRef<class
   ImagingEngine::Texture> > >::CallDestructors(class Base::PtrRef<class ImagingEngine::Texture>
   *,unsigned int) */

void ATL::
     CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
     ::CallDestructors(PtrRef<ImagingEngine::Texture> *param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *this;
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
          this = *(CNodeVariable **)*puVar2;
          D3DXShader::CNodeVariable::Print(this);
          (*(code *)this)(uVar4);
        }
        *(undefined4 *)(in_ECX + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < in_EDX);
  }
  return;
}

