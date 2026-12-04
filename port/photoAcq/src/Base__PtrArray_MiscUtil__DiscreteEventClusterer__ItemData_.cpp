// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrArray_MiscUtil_DiscreteEventClusterer_ItemData
#include "../compat.h"

// ==========================================================================
// Base__PtrArray_MiscUtil_DiscreteEventClusterer_ItemData__dtor_PtrArray_MiscUtil_DiscreteEventClusterer_ItemData
// Address: 10038a07   Size: 24 bytes
// Mangled: ??1?$PtrArray@UItemData@DiscreteEventClusterer@MiscUtil@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrArray<struct
   ItemData>dtor_PtrArray<struct
   ItemData>(void) */

void __thiscall__Base__PtrArray_MiscUtil_DiscreteEventClusterer_ItemData__dtor_PtrArray_MiscUtil_DiscreteEventClusterer_ItemData(PtrArray_MiscUtil_DiscreteEventClusterer_ItemData *self)

{
  if (*(int *)self != 0) {
    BasePrivate__Delete(*(void **)self);
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// Allocate
// Address: 10071b11   Size: 101 bytes
// Mangled: ?Allocate@?$PtrArray@UItemData@DiscreteEventClusterer@MiscUtil@@@Base@@QAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall Base__PtrArray<struct
   ItemData>Allocate(unsigned int) */

void __thiscall
Base__PtrArray_MiscUtil_DiscreteEventClusterer_ItemData__Allocate
          (PtrArray_MiscUtil_DiscreteEventClusterer_ItemData *self,uint param_1)

{
  ItemData *this_00;
  ItemData *pIVar1;
  
  pIVar1 = BasePrivate__New(-(uint)((int)((ulonglong)param_1 * 0xc >> 0x20) != 0) |
                            (uint)((ulonglong)param_1 * 0xc),true);
  this_00 = pIVar1;
  if (pIVar1 == (ItemData *)0x0) {
    pIVar1 = (ItemData *)0x0;
  }
  else {
    for (; param_1 != 0; param_1 = param_1 - 1) {
      MiscUtil_DiscreteEventClusterer_ItemData_ItemData(this_00);
      this_00 = (ItemData *)((int)&this_00->field_0x8 + 4);
    }
  }
  *(ItemData **)self = pIVar1;
  return;
}

