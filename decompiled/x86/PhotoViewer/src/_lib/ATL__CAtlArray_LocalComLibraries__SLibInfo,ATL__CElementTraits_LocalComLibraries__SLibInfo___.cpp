// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::GrowBuffer
// Address: 1004059a   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<struct LocalComLibraries::SLibInfo,class
   ATL::CElementTraits<struct LocalComLibraries::SLibInfo> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
GrowBuffer(CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
           *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    if (*(int *)this->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,8);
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
        param_1 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(param_1,8);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 3,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::RemoveAll
// Address: 1005af85   Size: 89 bytes
// Mangled: ?RemoveAll@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<struct LocalComLibraries::SLibInfo,class
   ATL::CElementTraits<struct LocalComLibraries::SLibInfo> >::RemoveAll(void) */

void __thiscall
ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
RemoveAll(CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
          *this)

{
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors((SLibInfo *)(___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI);
    o_free(*(undefined4 *)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::Add
// Address: 1005afe9   Size: 87 bytes
// Mangled: ?Add@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QAEIABUSLibInfo@LocalComLibraries@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<struct LocalComLibraries::SLibInfo,class
   ATL::CElementTraits<struct LocalComLibraries::SLibInfo> >::Add(struct LocalComLibraries::SLibInfo
   const &) */

uint __thiscall
ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::Add
          (CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
           *this,SLibInfo *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  CStringData *pCVar4;
  CStringData *unaff_EDI;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (*(uint *)&this->field_0x8 <= uVar1) {
    bVar3 = GrowBuffer(this,uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  iVar2 = *(int *)this->pad_0x0;
  pCVar4 = CSimpleStringT<unsigned_short,0>::CloneData(unaff_EDI);
  *(CStringData **)(iVar2 + uVar1 * 8) = pCVar4 + 0x10;
  *(undefined4 *)(iVar2 + 4 + uVar1 * 8) = *(undefined4 *)(param_1 + 4);
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::operator[]
// Address: 1005b046   Size: 33 bytes
// Mangled: ??A?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QAEAAUSLibInfo@LocalComLibraries@@I@Z
// ==========================================================================
/* public: struct LocalComLibraries::SLibInfo & __thiscall ATL::CAtlArray<struct
   LocalComLibraries::SLibInfo,class ATL::CElementTraits<struct LocalComLibraries::SLibInfo>
   >::operator[](unsigned int) */

SLibInfo * __thiscall
ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
operator[](CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
           *this,uint param_1)

{
  CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
  *extraout_ECX;
  uint extraout_EDX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    this = extraout_ECX;
    param_1 = extraout_EDX;
  }
  return (SLibInfo *)(*(int *)this->pad_0x0 + param_1 * 8);
}

// ==========================================================================
// ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::~CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
// Address: 1005b06d   Size: 30 bytes
// Mangled: ??1?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<struct LocalComLibraries::SLibInfo,class
   ATL::CElementTraits<struct LocalComLibraries::SLibInfo> >::~CAtlArray<struct
   LocalComLibraries::SLibInfo,class ATL::CElementTraits<struct LocalComLibraries::SLibInfo> >(void)
    */

void __thiscall
ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
~CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
          (CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
           *this)

{
  SLibInfo *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::CallDestructors
// Address: 1005b091   Size: 35 bytes
// Mangled: ?CallDestructors@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@CGXPAUSLibInfo@LocalComLibraries@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct LocalComLibraries::SLibInfo,class
   ATL::CElementTraits<struct LocalComLibraries::SLibInfo> >::CallDestructors(struct
   LocalComLibraries::SLibInfo *,unsigned int) */

void ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
     CallDestructors(SLibInfo *param_1,uint param_2)

{
  int in_ECX;
  uint in_EDX;
  uint uVar1;
  
  uVar1 = 0;
  if (in_EDX != 0) {
    do {
      CStringData::Release((CStringData *)(*(int *)(in_ECX + uVar1 * 8) + -0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EDX);
  }
  return;
}

