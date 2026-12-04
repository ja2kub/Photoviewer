// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionItem
#include "../types.h"

// ==========================================================================
// AcquisitionItem__SetThumbnailFailed
// Address: 180007508   Size: 38 bytes
// Mangled: ?SetThumbnailFailed@AcquisitionItem@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl AcquisitionItem__SetThumbnailFailed(void) __ptr64 */

void __thiscall AcquisitionItem__SetThumbnailFailed(AcquisitionItem *self)

{
  if (self->field_0x28 != 0) {
    WTL__CFontT__1__DeleteObject((CFontT__1 *)&self->field_0x28);
  }
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined1 *)((longlong)&self->field_0x30 + 4) = 1;
  return;
}

// ==========================================================================
// AcquisitionItem__dtor_AcquisitionItem
// Address: 180007ac8   Size: 45 bytes
// Mangled: ??1AcquisitionItem@@QEAA@XZ
// ==========================================================================
/* public: __cdecl AcquisitionItem__dtor_AcquisitionItem(void) __ptr64 */

void __thiscall AcquisitionItem__dtor_AcquisitionItem(AcquisitionItem *self)

{
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x40);
  WTL__CBitmapT__1__dtor_CBitmapT__1((CBitmapT__1 *)&self->field_0x28);
  ATL__CStringData__Release((CStringData *)(self->field_0x8 + -0x18));
  return;
}

