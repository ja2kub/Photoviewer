// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPropVariantPropertyList
#include "../types.h"

// ==========================================================================
// CPropVariantPropertyList::GetProperty
// Address: 1005af8e   Size: 125 bytes
// Mangled: ?GetProperty@CPropVariantPropertyList@@QAEJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall CPropVariantPropertyList::GetProperty(struct _tagpropertykey const
   &,struct tagPROPVARIANT *) */

long __thiscall
CPropVariantPropertyList::GetProperty
          (CPropVariantPropertyList *this,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  long lVar1;
  CPropVariantPropertyPair *pCVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 == (tagPROPVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    lVar1 = -0x7ff8fb70;
    for (uVar4 = 0; uVar4 < *(uint *)(this + 4); uVar4 = uVar4 + 1) {
      pCVar2 = ATL::
               CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
               ::GetAt((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
                        *)this,uVar4);
      if (*(DWORD *)(pCVar2 + 0x10) == param_1->pid) {
        iVar3 = 0;
        while (*(int *)(pCVar2 + iVar3 * 4) == *(int *)((param_1->fmtid).Data4 + iVar3 * 4 + -8)) {
          iVar3 = iVar3 + 1;
          if (iVar3 == 4) {
            lVar1 = PropVariantCopy(param_2,(PROPVARIANT *)(pCVar2 + 0x18));
            goto LAB_1005b01b;
          }
        }
      }
    }
  }
LAB_1005b01b:
  return lVar1;
}

// ==========================================================================
// CPropVariantPropertyList::SetProperty
// Address: 1005b02e   Size: 189 bytes
// Mangled: ?SetProperty@CPropVariantPropertyList@@QAEJABU_tagpropertykey@@PBUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall CPropVariantPropertyList::SetProperty(struct _tagpropertykey const
   &,struct tagPROPVARIANT const *) */

long __thiscall
CPropVariantPropertyList::SetProperty
          (CPropVariantPropertyList *this,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  bool bVar1;
  long lVar2;
  CPropVariantPropertyPair *pCVar3;
  HRESULT HVar4;
  CPropVariantPropertyList *extraout_ECX;
  CPropVariantPropertyList *pCVar5;
  CPropVariantPropertyList *extraout_ECX_00;
  int iVar6;
  uint uVar7;
  
  if (param_2 == (tagPROPVARIANT *)0x0) {
    lVar2 = FUN_1005b103();
    return lVar2;
  }
  uVar7 = 0;
  pCVar5 = this;
  do {
    if (uVar7 < *(uint *)(this + 4)) {
      pCVar3 = ATL::
               CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
               ::GetAt((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
                        *)this,uVar7);
      pCVar5 = extraout_ECX;
      if (*(DWORD *)(pCVar3 + 0x10) == param_1->pid) {
        pCVar5 = (CPropVariantPropertyList *)0x0;
        do {
          if (*(int *)(pCVar3 + (int)pCVar5 * 4) !=
              *(int *)((param_1->fmtid).Data4 + (int)pCVar5 * 4 + -8)) goto LAB_1005b0a4;
          pCVar5 = pCVar5 + 1;
        } while (pCVar5 != (CPropVariantPropertyList *)&DAT_00000004);
        if (uVar7 == 0xffffffff) goto LAB_1005b086;
LAB_1005b0a7:
        pCVar3 = ATL::
                 CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
                 ::GetAt((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
                          *)this,uVar7);
        PropVariantClear((PROPVARIANT *)(pCVar3 + 0x18));
        *(undefined4 *)pCVar3 = 0;
        *(undefined4 *)(pCVar3 + 4) = 0;
        *(undefined4 *)(pCVar3 + 8) = 0;
        *(undefined4 *)(pCVar3 + 0xc) = 0;
        *(undefined4 *)(pCVar3 + 0x10) = 0;
        HVar4 = PropVariantCopy((PROPVARIANT *)(pCVar3 + 0x18),param_2);
        if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(HVar4);
        }
        for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(ulong *)pCVar3 = (param_1->fmtid).Data1;
          param_1 = (_tagpropertykey *)&(param_1->fmtid).Data2;
          pCVar3 = pCVar3 + 4;
        }
        lVar2 = FUN_1005b103();
        return lVar2;
      }
    }
    else {
LAB_1005b086:
      uVar7 = *(uint *)(this + 4);
      bVar1 = ATL::
              CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
              ::SetCount((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
                          *)this,uVar7 + 1,(int)pCVar5);
      if (bVar1) goto LAB_1005b0a7;
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pCVar5 = extraout_ECX_00;
    }
LAB_1005b0a4:
    uVar7 = uVar7 + 1;
  } while( true );
}

