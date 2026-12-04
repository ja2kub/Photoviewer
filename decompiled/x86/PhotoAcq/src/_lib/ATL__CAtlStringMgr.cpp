// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlStringMgr
#include "../../types.h"

// ==========================================================================
// ATL::CAtlStringMgr::Allocate
// Address: 10065a40   Size: 123 bytes
// Mangled: ?Allocate@CAtlStringMgr@ATL@@UAEPAUCStringData@2@HH@Z
// ==========================================================================
/* public: virtual struct ATL::CStringData * __thiscall ATL::CAtlStringMgr::Allocate(int,int) */

CStringData * __thiscall ATL::CAtlStringMgr::Allocate(CAtlStringMgr *this,int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  CStringData *pCVar3;
  uint uVar4;
  uint unaff_EDI;
  
  if ((((-1 < param_1) && (0 < 0x7fffffff - param_1)) &&
      (uVar4 = param_1 + 8U & 0xfffffff8, param_1 + 1 <= (int)uVar4)) &&
     ((uVar2 = (uint)((ulonglong)uVar4 * (ulonglong)(uint)param_2),
      (int)((ulonglong)uVar4 * (ulonglong)(uint)param_2 >> 0x20) == 0 && (uVar2 < 0xfffffff0)))) {
    pcVar1 = *(code **)**(undefined4 **)&this->field_0x4;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)(uVar2 + 0x10),unaff_EDI);
    pCVar3 = (CStringData *)(*pcVar1)();
    if (pCVar3 != (CStringData *)0x0) {
      *(undefined4 *)(pCVar3 + 4) = 0;
      *(CAtlStringMgr **)pCVar3 = this;
      *(undefined4 *)(pCVar3 + 0xc) = 1;
      *(uint *)(pCVar3 + 8) = uVar4 - 1;
      return pCVar3;
    }
  }
  return (CStringData *)0x0;
}

// ==========================================================================
// ATL::CAtlStringMgr::Free
// Address: 10065ad0   Size: 36 bytes
// Mangled: ?Free@CAtlStringMgr@ATL@@UAEXPAUCStringData@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ATL::CAtlStringMgr::Free(struct ATL::CStringData *) */

void __thiscall ATL::CAtlStringMgr::Free(CAtlStringMgr *this,CStringData *param_1)

{
  code *pcVar1;
  uint unaff_EDI;
  
  pcVar1 = *(code **)(**(int **)&this->field_0x4 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_1,unaff_EDI);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL::CAtlStringMgr::Reallocate
// Address: 10065b00   Size: 107 bytes
// Mangled: ?Reallocate@CAtlStringMgr@ATL@@UAEPAUCStringData@2@PAU32@HH@Z
// ==========================================================================
/* public: virtual struct ATL::CStringData * __thiscall ATL::CAtlStringMgr::Reallocate(struct
   ATL::CStringData *,int,int) */

CStringData * __thiscall
ATL::CAtlStringMgr::Reallocate(CAtlStringMgr *this,CStringData *param_1,int param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  CStringData *pCVar3;
  uint uVar4;
  
  if ((((-1 < param_2) && (0 < 0x7fffffff - param_2)) &&
      (uVar4 = param_2 + 8U & 0xfffffff8, param_2 + 1 <= (int)uVar4)) &&
     ((uVar2 = (uint)((ulonglong)uVar4 * (ulonglong)(uint)param_3),
      (int)((ulonglong)uVar4 * (ulonglong)(uint)param_3 >> 0x20) == 0 && (uVar2 < 0xfffffff0)))) {
    pcVar1 = *(code **)(**(int **)&this->field_0x4 + 8);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,uVar2 + 0x10);
    pCVar3 = (CStringData *)(*pcVar1)();
    if (pCVar3 != (CStringData *)0x0) {
      *(uint *)(pCVar3 + 8) = uVar4 - 1;
      return pCVar3;
    }
  }
  return (CStringData *)0x0;
}

// ==========================================================================
// ATL::CAtlStringMgr::GetNilString
// Address: 10065b80   Size: 10 bytes
// Mangled: ?GetNilString@CAtlStringMgr@ATL@@UAEPAUCStringData@2@XZ
// ==========================================================================
/* public: virtual struct ATL::CStringData * __thiscall ATL::CAtlStringMgr::GetNilString(void) */

CStringData * __thiscall ATL::CAtlStringMgr::GetNilString(CAtlStringMgr *this)

{
  LOCK();
  *(int *)&this[1].field_0x4 = *(int *)&this[1].field_0x4 + 1;
  UNLOCK();
  return (CStringData *)&this->field_0x8;
}

// ==========================================================================
// ATL::CAtlStringMgr::Clone
// Address: 10065b90   Size: 3 bytes
// Mangled: ?Clone@CAtlStringMgr@ATL@@UAEPAUIAtlStringMgr@2@XZ
// ==========================================================================
/* public: virtual struct ATL::IAtlStringMgr * __thiscall ATL::CAtlStringMgr::Clone(void) */

IAtlStringMgr * __thiscall ATL::CAtlStringMgr::Clone(CAtlStringMgr *this)

{
  return (IAtlStringMgr *)this;
}

// ==========================================================================
// ATL::CAtlStringMgr::`vector_deleting_destructor'
// Address: 10065ba0   Size: 35 bytes
// Mangled: ??_ECAtlStringMgr@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CAtlStringMgr::`vector deleting destructor'(unsigned int)
    */

void * __thiscall ATL::CAtlStringMgr::_vector_deleting_destructor_(CAtlStringMgr *this,uint param_1)

{
  this->vftable = (CAtlStringMgr_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

