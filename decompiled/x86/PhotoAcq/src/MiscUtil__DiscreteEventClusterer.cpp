// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil::DiscreteEventClusterer
#include "../types.h"

// ==========================================================================
// MiscUtil::DiscreteEventClusterer::Cluster
// Address: 10071991   Size: 340 bytes
// Mangled: ?Cluster@DiscreteEventClusterer@MiscUtil@@QBEXPAUIEventClustererCallback@2@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x10071a8c) */
/* public: void __thiscall MiscUtil::DiscreteEventClusterer::Cluster(struct
   MiscUtil::IEventClustererCallback *)const  */

void __thiscall
MiscUtil::DiscreteEventClusterer::Cluster
          (DiscreteEventClusterer *this,IEventClustererCallback *param_1)

{
  code *pcVar1;
  uint uVar2;
  ItemData *pIVar3;
  void *pvVar4;
  int *piVar5;
  ItemData *pIVar6;
  void *pvVar7;
  int iVar8;
  ItemData *in_stack_ffffffc4;
  uint in_stack_ffffffc8;
  ItemData *local_24;
  ItemData *local_20;
  ItemData *local_1c;
  void *local_18;
  ItemData *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_8 = 0x1007199d;
  if (param_1 == (IEventClustererCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  pcVar1 = (code *)**(undefined4 **)param_1;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_stack_ffffffc4,in_stack_ffffffc8);
  pIVar3 = (ItemData *)(*pcVar1)();
  if (pIVar3 != (ItemData *)0x0) {
    local_24 = (ItemData *)0x0;
    local_18 = (void *)0x0;
    local_8 = 0;
    local_14 = pIVar3;
    Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>::Allocate
              ((PtrArray<MiscUtil::DiscreteEventClusterer::ItemData> *)&local_18,(uint)pIVar3);
    local_1c = (ItemData *)0x0;
    if (pIVar3 != (ItemData *)0x0) {
      pvVar4 = local_18;
      do {
        iVar8 = (int)pvVar4 + 4;
        pcVar1 = *(code **)(*(int *)param_1 + 4);
        pIVar6 = local_1c;
        pvVar7 = pvVar4;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_1c,(uint)pvVar4);
        (*pcVar1)(pIVar6,pvVar7,iVar8);
        local_1c = local_1c + 1;
        pvVar4 = (void *)((int)pvVar4 + 0xc);
      } while (local_1c < pIVar3);
      pIVar3 = local_14;
    }
    pvVar4 = local_18;
    if ((ItemData *)0x1 < pIVar3) {
      o_qsort(local_18,pIVar3,0xc,CompareItemData);
    }
    uVar2 = *(uint *)this;
    pcVar1 = *(code **)(*(int *)param_1 + 8);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_stack_ffffffc4,in_stack_ffffffc8);
    local_20 = (ItemData *)(*pcVar1)();
    if (local_14 != (ItemData *)0x0) {
      piVar5 = (int *)((int)pvVar4 - 4);
      do {
        if ((local_24 != (ItemData *)0x0) &&
           ((ulonglong)uVar2 * 600000000 <=
            CONCAT44((piVar5[3] - *piVar5) - (uint)((uint)piVar5[2] < (uint)piVar5[-1]),
                     piVar5[2] - piVar5[-1]))) {
          pcVar1 = *(code **)(*(int *)param_1 + 8);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(in_stack_ffffffc4,in_stack_ffffffc8);
          local_20 = (ItemData *)(*pcVar1)();
        }
        pcVar1 = *(code **)(*(int *)param_1 + 0xc);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_20,piVar5[1]);
        (*pcVar1)();
        piVar5 = piVar5 + 3;
        local_24 = local_24 + 1;
      } while (local_24 < local_14);
      pvVar4 = local_18;
    }
    if (pvVar4 != (void *)0x0) {
      BasePrivate::Delete(pvVar4);
    }
  }
  return;
}

// ==========================================================================
// MiscUtil::DiscreteEventClusterer::CompareItemData
// Address: 10071af0   Size: 27 bytes
// Mangled: ?CompareItemData@DiscreteEventClusterer@MiscUtil@@CAHPBX0@Z
// ==========================================================================
/* private: static int __cdecl MiscUtil::DiscreteEventClusterer::CompareItemData(void const *,void
   const *) */

int __cdecl MiscUtil::DiscreteEventClusterer::CompareItemData(void *param_1,void *param_2)

{
  LONG LVar1;
  
  LVar1 = CompareFileTime((FILETIME *)((int)param_1 + 4),(FILETIME *)((int)param_2 + 4));
  return LVar1;
}

