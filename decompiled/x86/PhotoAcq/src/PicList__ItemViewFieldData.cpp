// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ItemViewFieldData
#include "../types.h"

// ==========================================================================
// PicList::ItemViewFieldData::operator=
// Address: 100769ca   Size: 74 bytes
// Mangled: ??4ItemViewFieldData@PicList@@QAEAAU01@ABUItemViewFieldDefinition@1@@Z
// ==========================================================================
/* public: struct PicList::ItemViewFieldData & __thiscall
   PicList::ItemViewFieldData::operator=(struct PicList::ItemViewFieldDefinition const &) */

ItemViewFieldData * __thiscall
PicList::ItemViewFieldData::operator=(ItemViewFieldData *this,ItemViewFieldDefinition *param_1)

{
  ushort *puVar1;
  
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1;
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)(param_1 + 0xc);
  puVar1 = *(ushort **)(param_1 + 8);
  if ((((uint)puVar1 & 0xffff0000) == 0) && (puVar1 != (ushort *)0x0)) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&this->field_0x8,DAT_100a509c,(uint)puVar1);
  }
  else {
    Base::String::operator=((String *)&this->field_0x8,puVar1);
  }
  return this;
}

