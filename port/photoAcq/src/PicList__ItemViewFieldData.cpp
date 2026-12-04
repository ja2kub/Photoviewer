// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ItemViewFieldData
#include "../compat.h"

// ==========================================================================
// PicList__ItemViewFieldData__operator=
// Address: 100769ca   Size: 74 bytes
// Mangled: ??4ItemViewFieldData@PicList@@QAEAAU01@ABUItemViewFieldDefinition@1@@Z
// ==========================================================================
/* public: struct ItemViewFieldData & __thiscall
   PicList_ItemViewFieldData_operator(struct ItemViewFieldDefinition const &) */

ItemViewFieldData * __thiscall__PicList_ItemViewFieldData_operator(ItemViewFieldData *self,ItemViewFieldDefinition *param_1)

{
  ushort *puVar1;
  
  *(undefined4 *)self->pad_0x0 = *(undefined4 *)param_1;
  *(undefined4 *)(self->pad_0x0 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)(param_1 + 0xc);
  puVar1 = *(ushort **)(param_1 + 8);
  if ((((uint)puVar1 & 0xffff0000) == 0) && (puVar1 != (ushort *)0x0)) {
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&self->field_0x8,DAT_100a509c,(uint)puVar1);
  }
  else {
    Base_String_operator((String *)&self->field_0x8,puVar1);
  }
  return self;
}

