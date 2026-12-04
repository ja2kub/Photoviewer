// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ItemViewFieldData
#include "../types.h"

// ==========================================================================
// PicList::ItemViewFieldData::ItemViewFieldData
// Address: 180078850   Size: 83 bytes
// Mangled: ??0ItemViewFieldData@PicList@@QEAA@AEBUItemViewFieldDefinition@1@@Z
// ==========================================================================
/* public: __cdecl PicList::ItemViewFieldData::ItemViewFieldData(struct
   PicList::ItemViewFieldDefinition const & __ptr64) __ptr64 */

ItemViewFieldData * __thiscall
PicList::ItemViewFieldData::ItemViewFieldData
          (ItemViewFieldData *this,ItemViewFieldDefinition *param_1)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x8,(IAtlStringMgr *)pCVar1);
  operator=(this,param_1);
  return this;
}

// ==========================================================================
// PicList::ItemViewFieldData::operator=
// Address: 180078ab0   Size: 76 bytes
// Mangled: ??4ItemViewFieldData@PicList@@QEAAAEAU01@AEBUItemViewFieldDefinition@1@@Z
// ==========================================================================
/* public: struct PicList::ItemViewFieldData & __ptr64 __cdecl
   PicList::ItemViewFieldData::operator=(struct PicList::ItemViewFieldDefinition const & __ptr64)
   __ptr64 */

ItemViewFieldData * __thiscall
PicList::ItemViewFieldData::operator=(ItemViewFieldData *this,ItemViewFieldDefinition *param_1)

{
  ushort *puVar1;
  
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1;
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)(param_1 + 0x10);
  puVar1 = *(ushort **)(param_1 + 8);
  if ((longlong)puVar1 - 1U < 0xffff) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&this->field_0x8,DAT_1800cebc0,(uint)puVar1);
  }
  else {
    Base::String::operator=((String *)&this->field_0x8,puVar1);
  }
  return this;
}

