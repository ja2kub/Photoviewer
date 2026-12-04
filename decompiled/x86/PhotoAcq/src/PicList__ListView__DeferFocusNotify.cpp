// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ListView::DeferFocusNotify
#include "../types.h"

// ==========================================================================
// PicList::ListView::DeferFocusNotify::~DeferFocusNotify
// Address: 100774ce   Size: 25 bytes
// Mangled: ??1DeferFocusNotify@ListView@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList::ListView::DeferFocusNotify::~DeferFocusNotify(void) */

void __thiscall PicList::ListView::DeferFocusNotify::~DeferFocusNotify(DeferFocusNotify *this)

{
  undefined8 *puVar1;
  GroupedDataSetPosition *pGVar2;
  ListView *this_00;
  bool bVar3;
  ListView *extraout_ECX;
  ListView *extraout_ECX_00;
  ListView *pLVar4;
  ulong uVar5;
  
  this_00 = *(ListView **)this;
  puVar1 = &this_00->field_0xc8;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  if ((*(int *)puVar1 != 0) || (*(char *)((int)&this_00->field_0xc8 + 4) == '\0')) {
    return;
  }
  if (*(int *)&this_00->field_0xc8 == 0) {
    *(undefined1 *)((int)&this_00->field_0xc8 + 4) = 0;
    uVar5 = 0xffffffff;
    pLVar4 = this_00;
    if ((*(char *)((int)&this_00->field_0x90 + 4) != '\0') &&
       (*(char *)((int)&this_00->field_0x90 + 5) == '\0')) {
      pGVar2 = (GroupedDataSetPosition *)((int)&this_00->field_0x98 + 4);
      bVar3 = DataStructs::GroupedDataSet::IsValidPosition
                        (*(GroupedDataSet **)&this_00->field_0x60,pGVar2);
      pLVar4 = extraout_ECX;
      if (bVar3) {
        uVar5 = GetClientIndex(this_00,pGVar2);
        pLVar4 = extraout_ECX_00;
      }
    }
    Base::AdviseImpl<PicList::IListViewNotify>::Broadcast2Ret<void,unsigned_long,unsigned_long>
              ((AdviseImpl<PicList::IListViewNotify> *)((int)&this_00->field_0x70 + 4),
               (_func_void_ulong_ulong *)pLVar4,uVar5,*(ulong *)((int)&this_00->field_0xc0 + 4));
  }
  else {
    *(undefined1 *)((int)&this_00->field_0xc8 + 4) = 1;
  }
  return;
}

