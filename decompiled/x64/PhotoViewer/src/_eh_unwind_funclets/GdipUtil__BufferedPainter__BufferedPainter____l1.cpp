// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`GdipUtil::BufferedPainter::BufferedPainter'::::l1
#include "../../types.h"

// ==========================================================================
// `GdipUtil::BufferedPainter::BufferedPainter'::__l1::dtor$0
// Address: 180084e20   Size: 12 bytes
// ==========================================================================
void `GdipUtil::BufferedPainter::BufferedPainter'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  GdipUtil::BufferedPainterBase::~BufferedPainterBase(*(BufferedPainterBase **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `GdipUtil::BufferedPainter::BufferedPainter'::__l1::dtor$1
// Address: 180084e40   Size: 16 bytes
// ==========================================================================
void `GdipUtil::BufferedPainter::BufferedPainter'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)
             (*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}

// ==========================================================================
// `GdipUtil::BufferedPainter::BufferedPainter'::__l1::catch$4
// Address: 180084e80   Size: 87 bytes
// ==========================================================================
undefined8
`GdipUtil::BufferedPainter::BufferedPainter'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  uVar2 = 1;
  if (lVar1 == -0x7ff8fff2) {
    uVar2 = 3;
  }
  *(undefined4 *)(*(longlong *)(param_2 + 0x40) + 0x20) = uVar2;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

