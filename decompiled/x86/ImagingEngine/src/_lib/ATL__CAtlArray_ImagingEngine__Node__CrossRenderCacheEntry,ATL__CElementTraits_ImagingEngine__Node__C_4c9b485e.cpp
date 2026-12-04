// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>::operator[]
// Address: 100fa8b0   Size: 42 bytes
// Mangled: ??A?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QAEAAUCrossRenderCacheEntry@Node@ImagingEngine@@I@Z
// ==========================================================================
/* public: struct ImagingEngine::Node::CrossRenderCacheEntry & __thiscall ATL::CAtlArray<struct
   ImagingEngine::Node::CrossRenderCacheEntry,class ATL::CElementTraits<struct
   ImagingEngine::Node::CrossRenderCacheEntry> >::operator[](unsigned int) */

CrossRenderCacheEntry * __thiscall
ATL::
CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
::operator[](CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
             *this,uint param_1)

{
  uint extraout_EAX;
  CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
  *extraout_EDX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_EDX;
  }
  return (CrossRenderCacheEntry *)(*(int *)this->pad_0x0 + param_1 * 0x78);
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>::InsertAt
// Address: 100fa8e0   Size: 308 bytes
// Mangled: ?InsertAt@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QAEXIABUCrossRenderCacheEntry@Node@ImagingEngine@@I@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<struct ImagingEngine::Node::CrossRenderCacheEntry,class
   ATL::CElementTraits<struct ImagingEngine::Node::CrossRenderCacheEntry> >::InsertAt(unsigned
   int,struct ImagingEngine::Node::CrossRenderCacheEntry const &,unsigned int) */

void __thiscall
ATL::
CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
::InsertAt(CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
           *this,uint param_1,CrossRenderCacheEntry *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  CNodeVariable *pCVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  CrossRenderCacheEntry *pCVar8;
  uint unaff_EDI;
  int *piVar9;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c55c0;
  local_10 = ExceptionList;
  pCVar8 = (CrossRenderCacheEntry *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  iVar1 = *(int *)(this->pad_0x0 + 4);
  if (iVar1 == 0) {
    bVar7 = SetCount(this,1,(int)this);
    if (bVar7) goto LAB_100fa980;
LAB_100fa93a:
    ATL::BaseAtlThrow(-0x7ff8fff2);
  }
  else {
    bVar7 = SetCount(this,iVar1 + 1,(int)this);
    if (!bVar7) goto LAB_100fa93a;
  }
  CallDestructors(pCVar8,unaff_EDI);
  Checked::memmove_s(*(void **)this->pad_0x0,iVar1 * 0x78,pCVar8,unaff_EDI);
  local_8 = 0;
  CallConstructors(pCVar8,unaff_EDI);
LAB_100fa980:
  piVar2 = *(int **)this->pad_0x0;
  piVar3 = *(int **)param_2->pad_0x0;
  if (piVar3 != (int *)0x0) {
    pCVar4 = *(CNodeVariable **)(*piVar3 + 4);
    piVar9 = piVar3;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(piVar9);
  }
  piVar9 = (int *)*piVar2;
  if (piVar9 != (int *)0x0) {
    pCVar4 = *(CNodeVariable **)(*piVar9 + 8);
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(piVar9);
  }
  *piVar2 = (int)piVar3;
  iVar1 = *(int *)(param_2->pad_0x0 + 8);
  iVar5 = *(int *)(param_2->pad_0x0 + 0xc);
  iVar6 = *(int *)(param_2->pad_0x0 + 0x10);
  piVar2[1] = *(int *)(param_2->pad_0x0 + 4);
  piVar2[2] = iVar1;
  piVar2[3] = iVar5;
  piVar2[4] = iVar6;
  iVar1 = *(int *)(param_2->pad_0x0 + 0x18);
  iVar5 = *(int *)(param_2->pad_0x0 + 0x1c);
  iVar6 = *(int *)(param_2->pad_0x0 + 0x20);
  piVar2[5] = *(int *)(param_2->pad_0x0 + 0x14);
  piVar2[6] = iVar1;
  piVar2[7] = iVar5;
  piVar2[8] = iVar6;
  iVar1 = *(int *)&param_2->field_0x28;
  iVar5 = *(int *)((int)&param_2->field_0x28 + 4);
  iVar6 = *(int *)&param_2->field_0x30;
  piVar2[9] = *(int *)(param_2->pad_0x0 + 0x24);
  piVar2[10] = iVar1;
  piVar2[0xb] = iVar5;
  piVar2[0xc] = iVar6;
  iVar1 = *(int *)param_2[1].pad_0x0;
  iVar5 = *(int *)(param_2[1].pad_0x0 + 4);
  iVar6 = *(int *)(param_2[1].pad_0x0 + 8);
  piVar2[0xd] = *(int *)((int)&param_2->field_0x30 + 4);
  piVar2[0xe] = iVar1;
  piVar2[0xf] = iVar5;
  piVar2[0x10] = iVar6;
  iVar1 = *(int *)(param_2[1].pad_0x0 + 0x10);
  iVar5 = *(int *)(param_2[1].pad_0x0 + 0x14);
  iVar6 = *(int *)(param_2[1].pad_0x0 + 0x18);
  piVar2[0x11] = *(int *)(param_2[1].pad_0x0 + 0xc);
  piVar2[0x12] = iVar1;
  piVar2[0x13] = iVar5;
  piVar2[0x14] = iVar6;
  iVar1 = *(int *)(param_2[1].pad_0x0 + 0x20);
  iVar5 = *(int *)(param_2[1].pad_0x0 + 0x24);
  iVar6 = *(int *)&param_2[1].field_0x28;
  piVar2[0x15] = *(int *)(param_2[1].pad_0x0 + 0x1c);
  piVar2[0x16] = iVar1;
  piVar2[0x17] = iVar5;
  piVar2[0x18] = iVar6;
  iVar1 = *(int *)&param_2[1].field_0x30;
  iVar5 = *(int *)((int)&param_2[1].field_0x30 + 4);
  iVar6 = *(int *)param_2[2].pad_0x0;
  piVar2[0x19] = *(int *)((int)&param_2[1].field_0x28 + 4);
  piVar2[0x1a] = iVar1;
  piVar2[0x1b] = iVar5;
  piVar2[0x1c] = iVar6;
  *(undefined1 *)(piVar2 + 0x1d) = param_2[2].pad_0x0[4];
  *(undefined1 *)((int)piVar2 + 0x75) = param_2[2].pad_0x0[5];
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>::RemoveAt
// Address: 100faa50   Size: 123 bytes
// Mangled: ?RemoveAt@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<struct ImagingEngine::Node::CrossRenderCacheEntry,class
   ATL::CElementTraits<struct ImagingEngine::Node::CrossRenderCacheEntry> >::RemoveAt(unsigned
   int,unsigned int) */

void __thiscall
ATL::
CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
::RemoveAt(CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
           *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint unaff_ESI;
  CrossRenderCacheEntry *unaff_EDI;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar2 = *(uint *)(this->pad_0x0 + 4), uVar2 < uVar1))
  {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  CallDestructors(unaff_EDI,unaff_ESI);
  iVar4 = uVar2 - uVar1;
  if (iVar4 != 0) {
    Checked::memmove_s((void *)(*(int *)this->pad_0x0 + uVar1 * 0x78),iVar4 * 0x78,unaff_EDI,
                       unaff_ESI);
  }
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + -1;
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>::~CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
// Address: 100faae0   Size: 32 bytes
// Mangled: ??1?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<struct ImagingEngine::Node::CrossRenderCacheEntry,class
   ATL::CElementTraits<struct ImagingEngine::Node::CrossRenderCacheEntry> >::~CAtlArray<struct
   ImagingEngine::Node::CrossRenderCacheEntry,class ATL::CElementTraits<struct
   ImagingEngine::Node::CrossRenderCacheEntry> >(void) */

void __thiscall
ATL::
CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
::
~CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
          (CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
           *this)

{
  CrossRenderCacheEntry *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>::SetCount
// Address: 100fae50   Size: 195 bytes
// Mangled: ?SetCount@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<struct ImagingEngine::Node::CrossRenderCacheEntry,class
   ATL::CElementTraits<struct ImagingEngine::Node::CrossRenderCacheEntry> >::SetCount(unsigned
   int,int) */

bool __thiscall
ATL::
CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
::SetCount(CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
           *this,uint param_1,int param_2)

{
  bool bVar1;
  CrossRenderCacheEntry *unaff_EBX;
  uint unaff_ESI;
  CrossRenderCacheEntry *unaff_EDI;
  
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
// ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>::GrowBuffer
// Address: 100faf20   Size: 166 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<struct ImagingEngine::Node::CrossRenderCacheEntry,class
   ATL::CElementTraits<struct ImagingEngine::Node::CrossRenderCacheEntry> >::GrowBuffer(unsigned
   int) */

bool __thiscall
ATL::
CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
::GrowBuffer(CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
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
    iVar2 = o_calloc(param_1,0x78);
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
    iVar2 = o_calloc(param_1,0x78);
    if (iVar2 != 0) {
      Checked::memmove_s(*(void **)this->pad_0x0,
                         (*(int *)(this->pad_0x0 + 4) * 0x10 - *(int *)(this->pad_0x0 + 4)) * 8,
                         unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
      *(uint *)&this->field_0x8 = param_1;
      return true;
    }
  }
  return false;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>::CallConstructors
// Address: 100fafd0   Size: 149 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@CGXPAUCrossRenderCacheEntry@Node@ImagingEngine@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct
   ImagingEngine::Node::CrossRenderCacheEntry,class ATL::CElementTraits<struct
   ImagingEngine::Node::CrossRenderCacheEntry> >::CallConstructors(struct
   ImagingEngine::Node::CrossRenderCacheEntry *,unsigned int) */

void ATL::
     CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
     ::CallConstructors(CrossRenderCacheEntry *param_1,uint param_2)

{
  int in_ECX;
  int in_EDX;
  undefined4 *puVar1;
  int iVar2;
  RectT<ImagingEngine::IntegerTypes> *this;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  int local_8;
  
  puStack_c = &DAT_101c55f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_EDX != 0) {
    puVar1 = (undefined4 *)(in_ECX + 0x2c);
    local_14 = in_EDX;
    do {
      puVar1[-0xb] = 0;
      local_8._0_1_ = 1;
      this = (RectT<ImagingEngine::IntegerTypes> *)(puVar1 + -10);
      iVar2 = 4;
      do {
        ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(this);
        this = (RectT<ImagingEngine::IntegerTypes> *)&this->field_0x8;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      local_8 = (uint)local_8._1_3_ << 8;
      *(undefined1 *)(puVar1 + -2) = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      Matrix::SetIdentity((Matrix *)(puVar1 + 2));
      puVar1 = puVar1 + 0x1e;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>::CallDestructors
// Address: 100fb070   Size: 56 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@CGXPAUCrossRenderCacheEntry@Node@ImagingEngine@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct
   ImagingEngine::Node::CrossRenderCacheEntry,class ATL::CElementTraits<struct
   ImagingEngine::Node::CrossRenderCacheEntry> >::CallDestructors(struct
   ImagingEngine::Node::CrossRenderCacheEntry *,unsigned int) */

void ATL::
     CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
     ::CallDestructors(CrossRenderCacheEntry *param_1,uint param_2)

{
  CNodeVariable *this;
  int *in_ECX;
  int in_EDX;
  int *piVar1;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    piVar1 = (int *)*in_ECX;
    if (piVar1 != (int *)0x0) {
      this = *(CNodeVariable **)(*piVar1 + 8);
      D3DXShader::CNodeVariable::Print(this);
      (*(code *)this)(piVar1);
      *in_ECX = 0;
    }
    in_ECX = in_ECX + 0x1e;
  }
  return;
}

