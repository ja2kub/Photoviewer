// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::InsertAt
// Address: 100bde10   Size: 314 bytes
// Mangled: ?InsertAt@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@QAEXIABV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<class Base::PtrRef<struct
   ImagingEngine::ILayerNative>,class ATL::CElementTraits<class Base::PtrRef<struct
   ImagingEngine::ILayerNative> > >::InsertAt(unsigned int,class Base::PtrRef<struct
   ImagingEngine::ILayerNative> const &,unsigned int) */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
::InsertAt(CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
           *this,uint param_1,PtrRef<ImagingEngine::ILayerNative> *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  CNodeVariable *pCVar4;
  bool bVar5;
  PtrRef<ImagingEngine::ILayerNative> *pPVar6;
  uint unaff_EDI;
  int *piVar7;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2150;
  local_10 = ExceptionList;
  pPVar6 = (PtrRef<ImagingEngine::ILayerNative> *)
           (___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar2 = *(uint *)(this->pad_0x0 + 4);
  if (param_1 < uVar2) {
    bVar5 = SetCount(this,uVar2 + 1,(int)this);
    if (!bVar5) goto LAB_100bde6f;
  }
  else {
    bVar5 = SetCount(this,param_1 + 1,(int)this);
    if (bVar5) goto LAB_100bded5;
LAB_100bde6f:
    ATL::BaseAtlThrow(-0x7ff8fff2);
  }
  CallDestructors(pPVar6,unaff_EDI);
  Checked::memmove_s((void *)(param_1 * 4 + *(int *)this->pad_0x0),(uVar2 - param_1) * 4,pPVar6,
                     unaff_EDI);
  local_8 = 0;
  CallConstructors(pPVar6,unaff_EDI);
LAB_100bded5:
  local_18 = param_1 + 1;
  for (; param_1 < local_18; param_1 = param_1 + 1) {
    piVar1 = (int *)(*(int *)this->pad_0x0 + param_1 * 4);
    piVar3 = *(int **)param_2;
    local_8 = 2;
    if (piVar3 != (int *)0x0) {
      pCVar4 = *(CNodeVariable **)(*piVar3 + 4);
      piVar7 = piVar3;
      D3DXShader::CNodeVariable::Print(pCVar4);
      (*(code *)pCVar4)(piVar7);
    }
    piVar7 = (int *)*piVar1;
    if (piVar7 != (int *)0x0) {
      pCVar4 = *(CNodeVariable **)(*piVar7 + 8);
      D3DXShader::CNodeVariable::Print(pCVar4);
      (*(code *)pCVar4)(piVar7);
    }
    *piVar1 = (int)piVar3;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::SetCount
// Address: 100be440   Size: 300 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class Base::PtrRef<struct
   ImagingEngine::ILayerNative>,class ATL::CElementTraits<class Base::PtrRef<struct
   ImagingEngine::ILayerNative> > >::SetCount(unsigned int,int) */

bool __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
::SetCount(CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
           *this,uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_ESI;
  PtrRef<ImagingEngine::ILayerNative> *unaff_EDI;
  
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
      iVar2 = o_calloc(uVar4,4);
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
      iVar2 = o_calloc(uVar4,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 2,unaff_EDI,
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
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::CallConstructors
// Address: 100be580   Size: 70 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::PtrRef<struct
   ImagingEngine::ILayerNative>,class ATL::CElementTraits<class Base::PtrRef<struct
   ImagingEngine::ILayerNative> > >::CallConstructors(class Base::PtrRef<struct
   ImagingEngine::ILayerNative> *,unsigned int) */

void ATL::
     CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
     ::CallConstructors(PtrRef<ImagingEngine::ILayerNative> *param_1,uint param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  int in_EDX;
  
  if (in_EDX != 0) {
    for (iVar1 = in_EDX; iVar1 != 0; iVar1 = iVar1 + -1) {
      *in_ECX = 0;
      in_ECX = in_ECX + 1;
    }
    do {
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::CallDestructors
// Address: 100be5e0   Size: 134 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::PtrRef<struct
   ImagingEngine::ILayerNative>,class ATL::CElementTraits<class Base::PtrRef<struct
   ImagingEngine::ILayerNative> > >::CallDestructors(class Base::PtrRef<struct
   ImagingEngine::ILayerNative> *,unsigned int) */

void ATL::
     CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
     ::CallDestructors(PtrRef<ImagingEngine::ILayerNative> *param_1,uint param_2)

{
  CNodeVariable *this;
  uint uVar1;
  int in_ECX;
  uint in_EDX;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c21b0;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar2 = 0;
  if (in_EDX != 0) {
    do {
      local_8 = 0;
      piVar3 = *(int **)(in_ECX + uVar2 * 4);
      if (piVar3 != (int *)0x0) {
        this = *(CNodeVariable **)(*piVar3 + 8);
        D3DXShader::CNodeVariable::Print(this);
        (*(code *)this)(piVar3,uVar1);
        *(undefined4 *)(in_ECX + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < in_EDX);
  }
  ExceptionList = local_10;
  return;
}

