// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPropVariantPropertyList
#include "../types.h"

// ==========================================================================
// CPropVariantPropertyList::GetProperty
// Address: 1800572b0   Size: 160 bytes
// Mangled: ?GetProperty@CPropVariantPropertyList@@QEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: long __cdecl CPropVariantPropertyList::GetProperty(struct _tagpropertykey const &
   __ptr64,struct tagPROPVARIANT * __ptr64) __ptr64 */

long __thiscall
CPropVariantPropertyList::GetProperty
          (CPropVariantPropertyList *this,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  long lVar1;
  HRESULT HVar2;
  CPropVariantPropertyPair *pCVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if (param_2 == (tagPROPVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *(undefined8 *)param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    lVar1 = -0x7ff8fb70;
    for (uVar5 = 0; uVar5 < (ulonglong)this->field_0x8; uVar5 = uVar5 + 1) {
      pCVar3 = ATL::
               CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
               ::GetAt((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
                        *)this,uVar5);
      if (*(DWORD *)&pCVar3->field_0x10 == param_1->pid) {
        lVar4 = *(longlong *)pCVar3->pad_0x0 - *(longlong *)&param_1->fmtid;
        if (lVar4 == 0) {
          lVar4 = pCVar3->field_0x8 - *(longlong *)(param_1->fmtid).Data4;
        }
        if (lVar4 == 0) {
          HVar2 = PropVariantCopy(param_2,(PROPVARIANT *)&pCVar3->field_0x18);
          return HVar2;
        }
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// CPropVariantPropertyList::SetProperty
// Address: 18005781c   Size: 235 bytes
// Mangled: ?SetProperty@CPropVariantPropertyList@@QEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: long __cdecl CPropVariantPropertyList::SetProperty(struct _tagpropertykey const &
   __ptr64,struct tagPROPVARIANT const * __ptr64) __ptr64 */

long __thiscall
CPropVariantPropertyList::SetProperty
          (CPropVariantPropertyList *this,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  undefined8 uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  HRESULT HVar5;
  CPropVariantPropertyPair *pCVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  
  iVar9 = (int)param_2;
  if (param_2 == (tagPROPVARIANT *)0x0) {
    return -0x7fffbffd;
  }
  uVar8 = 0;
  do {
    if (uVar8 < (ulonglong)this->field_0x8) {
      pCVar6 = ATL::
               CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
               ::GetAt((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
                        *)this,uVar8);
      if (*(DWORD *)&pCVar6->field_0x10 == param_1->pid) {
        lVar7 = *(longlong *)pCVar6->pad_0x0 - *(longlong *)&param_1->fmtid;
        if (lVar7 == 0) {
          lVar7 = pCVar6->field_0x8 - *(longlong *)(param_1->fmtid).Data4;
        }
        if (lVar7 == 0) {
          if (uVar8 == 0xffffffffffffffff) goto LAB_180057883;
LAB_1800578ad:
          pCVar6 = ATL::
                   CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
                   ::GetAt((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
                            *)this,uVar8);
          CPropVariantPropertyPair::Destroy(pCVar6);
          HVar5 = PropVariantCopy((PROPVARIANT *)&pCVar6->field_0x18,param_2);
          if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(HVar5);
          }
          uVar2 = (param_1->fmtid).Data2;
          uVar3 = (param_1->fmtid).Data3;
          uVar1 = *(undefined8 *)(param_1->fmtid).Data4;
          *(ulong *)(pCVar6->pad_0x0 + 0) = (param_1->fmtid).Data1;
          *(ushort *)(pCVar6->pad_0x0 + 4) = uVar2;
          *(ushort *)(pCVar6->pad_0x0 + 6) = uVar3;
          pCVar6->field_0x8 = uVar1;
          *(DWORD *)&pCVar6->field_0x10 = param_1->pid;
          return 0;
        }
      }
    }
    else {
LAB_180057883:
      uVar8 = this->field_0x8;
      bVar4 = ATL::
              CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
              ::SetCount((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
                          *)this,uVar8 + 1,iVar9);
      if (bVar4) goto LAB_1800578ad;
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
    uVar8 = uVar8 + 1;
  } while( true );
}

