// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::::l1
#include "../../types.h"

// ==========================================================================
// `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::dtor$0
// Address: 1800964c3   Size: 12 bytes
// ==========================================================================
void `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  SmartTheme::~SmartTheme((SmartTheme *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::dtor$1
// Address: 1800964d5   Size: 12 bytes
// ==========================================================================
void `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  WTL::CClientDC::~CClientDC((CClientDC *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::dtor$2
// Address: 1800964e7   Size: 12 bytes
// ==========================================================================
void `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  WTL::CDCT<1>::~CDCT<1>((CDCT<1> *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::dtor$3
// Address: 1800964f9   Size: 12 bytes
// ==========================================================================
void `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::dtor$4
// Address: 18009650b   Size: 12 bytes
// ==========================================================================
void `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  UIBase::AutoSelectObject::~AutoSelectObject((AutoSelectObject *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::catch$9
// Address: 18009651d   Size: 61 bytes
// ==========================================================================
undefined8
`UIBase::CheckBoxPainter::EnsureCheckBoxBitmaps'::__l1::catch_9
          (undefined8 param_1,longlong param_2,int param_3)

{
  ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
  SetCount(*(CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
             **)(param_2 + 0x60),0,param_3);
  Base::Exception::~Exception((Exception *)(param_2 + 0xd8));
  return 0;
}

