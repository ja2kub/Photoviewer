// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__ItemViewFieldData
#include "../types.h"

// ==========================================================================
// PicList__ItemViewFieldData__ItemViewFieldData
// Address: 180078850   Size: 83 bytes
// Mangled: ??0ItemViewFieldData@PicList@@QEAA@AEBUItemViewFieldDefinition@1@@Z
// ==========================================================================
/* public: __cdecl PicList__ItemViewFieldData__ItemViewFieldData(struct
   PicList__ItemViewFieldDefinition const & __ptr64) __ptr64 */

ItemViewFieldData * __thiscall
PicList__ItemViewFieldData__ItemViewFieldData
          (ItemViewFieldData *self,ItemViewFieldDefinition *param_1)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x8,(IAtlStringMgr *)pCVar1);
  operator_assign(self,param_1);
  return self;
}

// ==========================================================================
// PicList__ItemViewFieldData__operator_assign
// Address: 180078ab0   Size: 76 bytes
// Mangled: ??4ItemViewFieldData@PicList@@QEAAAEAU01@AEBUItemViewFieldDefinition@1@@Z
// ==========================================================================
/* public: struct PicList__ItemViewFieldData & __ptr64 __cdecl
   PicList__ItemViewFieldData__operator_assign(struct PicList__ItemViewFieldDefinition const & __ptr64)
   __ptr64 */

ItemViewFieldData * __thiscall
PicList__ItemViewFieldData__operator_assign(ItemViewFieldData *self,ItemViewFieldDefinition *param_1)

{
  ushort *puVar1;
  
  *(undefined4 *)self->pad_0x0 = *(undefined4 *)param_1;
  *(undefined4 *)(self->pad_0x0 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)(param_1 + 0x10);
  puVar1 = *(ushort **)(param_1 + 8);
  if ((longlong)puVar1 - 1U < 0xffff) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&self->field_0x8,DAT_1800cebc0,(uint)puVar1);
  }
  else {
    Base__String__operator_assign((String *)&self->field_0x8,puVar1);
  }
  return self;
}

