// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionItem
#include "../types.h"

// ==========================================================================
// AcquisitionItem::SetThumbnailFailed
// Address: 180007508   Size: 38 bytes
// Mangled: ?SetThumbnailFailed@AcquisitionItem@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl AcquisitionItem::SetThumbnailFailed(void) __ptr64 */

void __thiscall AcquisitionItem::SetThumbnailFailed(AcquisitionItem *this)

{
  if (this->field_0x28 != 0) {
    WTL::CFontT<1>::DeleteObject((CFontT<1> *)&this->field_0x28);
  }
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined1 *)((longlong)&this->field_0x30 + 4) = 1;
  return;
}

// ==========================================================================
// AcquisitionItem::~AcquisitionItem
// Address: 180007ac8   Size: 45 bytes
// Mangled: ??1AcquisitionItem@@QEAA@XZ
// ==========================================================================
/* public: __cdecl AcquisitionItem::~AcquisitionItem(void) __ptr64 */

void __thiscall AcquisitionItem::~AcquisitionItem(AcquisitionItem *this)

{
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x40);
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)&this->field_0x28);
  ATL::CStringData::Release((CStringData *)(this->field_0x8 + -0x18));
  return;
}

