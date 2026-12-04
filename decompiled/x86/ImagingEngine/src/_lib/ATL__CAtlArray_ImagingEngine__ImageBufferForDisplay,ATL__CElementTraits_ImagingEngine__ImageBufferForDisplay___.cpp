// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>::Add
// Address: 100526b0   Size: 92 bytes
// Mangled: ?Add@?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@QAEIABUImageBufferForDisplay@ImagingEngine@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<struct ImagingEngine::ImageBufferForDisplay,class
   ATL::CElementTraits<struct ImagingEngine::ImageBufferForDisplay> >::Add(struct
   ImagingEngine::ImageBufferForDisplay const &) */

uint __thiscall
ATL::
CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
::Add(CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
      *this,ImageBufferForDisplay *param_1)

{
  ImageBufferForDisplay *pIVar1;
  uint uVar2;
  CNodeVariable *this_00;
  bool bVar3;
  int *piVar4;
  
  uVar2 = *(uint *)(this->pad_0x0 + 4);
  if (*(uint *)&this->field_0x8 <= uVar2) {
    bVar3 = GrowBuffer(this,uVar2 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  pIVar1 = (ImageBufferForDisplay *)(*(int *)this->pad_0x0 + uVar2 * 8);
  *pIVar1 = *param_1;
  piVar4 = *(int **)(param_1 + 4);
  *(int **)(pIVar1 + 4) = piVar4;
  if (piVar4 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar4 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar4);
  }
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar2;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>::~CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
// Address: 10052720   Size: 32 bytes
// Mangled: ??1?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<struct ImagingEngine::ImageBufferForDisplay,class
   ATL::CElementTraits<struct ImagingEngine::ImageBufferForDisplay> >::~CAtlArray<struct
   ImagingEngine::ImageBufferForDisplay,class ATL::CElementTraits<struct
   ImagingEngine::ImageBufferForDisplay> >(void) */

void __thiscall
ATL::
CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
::
~CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
          (CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
           *this)

{
  ImageBufferForDisplay *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>::SetCount
// Address: 100528e0   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<struct ImagingEngine::ImageBufferForDisplay,class
   ATL::CElementTraits<struct ImagingEngine::ImageBufferForDisplay> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::
CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
::SetCount(CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
           *this,uint param_1,int param_2)

{
  bool bVar1;
  ImageBufferForDisplay *unaff_EBX;
  uint unaff_ESI;
  ImageBufferForDisplay *unaff_EDI;
  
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
  if (*(uint *)&this->field_0x8 < param_1) {
    bVar1 = GrowBuffer(this,param_1);
    if (bVar1) {
      CallConstructors(unaff_EDI,unaff_ESI);
      *(uint *)(this->pad_0x0 + 4) = param_1;
      return true;
    }
    return false;
  }
  if (*(uint *)(this->pad_0x0 + 4) < param_1) {
    CallConstructors(unaff_EBX,(uint)unaff_EDI);
    *(uint *)(this->pad_0x0 + 4) = param_1;
    return true;
  }
  if (param_1 < *(uint *)(this->pad_0x0 + 4)) {
    CallDestructors(unaff_EBX,(uint)unaff_EDI);
  }
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>::GrowBuffer
// Address: 100529a0   Size: 156 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<struct ImagingEngine::ImageBufferForDisplay,class
   ATL::CElementTraits<struct ImagingEngine::ImageBufferForDisplay> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::
CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
::GrowBuffer(CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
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
    iVar2 = o_calloc(param_1,8);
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
    iVar2 = o_calloc(param_1,8);
    if (iVar2 != 0) {
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 3,unaff_EDI,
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
// ATL::CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>::CallDestructors
// Address: 10052a50   Size: 56 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@CGXPAUImageBufferForDisplay@ImagingEngine@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct ImagingEngine::ImageBufferForDisplay,class
   ATL::CElementTraits<struct ImagingEngine::ImageBufferForDisplay> >::CallDestructors(struct
   ImagingEngine::ImageBufferForDisplay *,unsigned int) */

void ATL::
     CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
     ::CallDestructors(ImageBufferForDisplay *param_1,uint param_2)

{
  CNodeVariable *this;
  int in_ECX;
  int in_EDX;
  int *piVar1;
  int *piVar2;
  
  if (in_EDX != 0) {
    piVar1 = (int *)(in_ECX + 4);
    do {
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        this = *(CNodeVariable **)(*piVar2 + 8);
        D3DXShader::CNodeVariable::Print(this);
        (*(code *)this)(piVar2);
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 2;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>::CallConstructors
// Address: 10052b90   Size: 34 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@CGXPAUImageBufferForDisplay@ImagingEngine@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct ImagingEngine::ImageBufferForDisplay,class
   ATL::CElementTraits<struct ImagingEngine::ImageBufferForDisplay> >::CallConstructors(struct
   ImagingEngine::ImageBufferForDisplay *,unsigned int) */

void ATL::
     CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
     ::CallConstructors(ImageBufferForDisplay *param_1,uint param_2)

{
  uint uVar1;
  int in_ECX;
  uint in_EDX;
  
  uVar1 = 0;
  if (in_EDX != 0) {
    do {
      *(undefined1 *)(in_ECX + uVar1 * 8) = 0;
      *(undefined4 *)(in_ECX + 4 + uVar1 * 8) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EDX);
  }
  return;
}

