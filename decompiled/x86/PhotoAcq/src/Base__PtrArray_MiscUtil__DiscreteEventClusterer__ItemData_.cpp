// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>::~PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>
// Address: 10038a07   Size: 24 bytes
// Mangled: ??1?$PtrArray@UItemData@DiscreteEventClusterer@MiscUtil@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrArray<struct
   MiscUtil::DiscreteEventClusterer::ItemData>::~PtrArray<struct
   MiscUtil::DiscreteEventClusterer::ItemData>(void) */

void __thiscall
Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>::
~PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>
          (PtrArray<MiscUtil::DiscreteEventClusterer::ItemData> *this)

{
  if (*(int *)this != 0) {
    BasePrivate::Delete(*(void **)this);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>::Allocate
// Address: 10071b11   Size: 101 bytes
// Mangled: ?Allocate@?$PtrArray@UItemData@DiscreteEventClusterer@MiscUtil@@@Base@@QAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall Base::PtrArray<struct
   MiscUtil::DiscreteEventClusterer::ItemData>::Allocate(unsigned int) */

void __thiscall
Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>::Allocate
          (PtrArray<MiscUtil::DiscreteEventClusterer::ItemData> *this,uint param_1)

{
  ItemData *this_00;
  ItemData *pIVar1;
  
  pIVar1 = BasePrivate::New(-(uint)((int)((ulonglong)param_1 * 0xc >> 0x20) != 0) |
                            (uint)((ulonglong)param_1 * 0xc),true);
  this_00 = pIVar1;
  if (pIVar1 == (ItemData *)0x0) {
    pIVar1 = (ItemData *)0x0;
  }
  else {
    for (; param_1 != 0; param_1 = param_1 - 1) {
      MiscUtil::DiscreteEventClusterer::ItemData::ItemData(this_00);
      this_00 = (ItemData *)((int)&this_00->field_0x8 + 4);
    }
  }
  *(ItemData **)this = pIVar1;
  return;
}

