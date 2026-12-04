// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accLocation'::::l1
#include "../../types.h"

// ==========================================================================
// `UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accLocation'::__l1::dtor$1
// Address: 180088b88   Size: 12 bytes
// ==========================================================================
void `UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accLocation'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL::CComVariant::~CComVariant((CComVariant *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accLocation'::__l1::catch$5
// Address: 180088b9a   Size: 46 bytes
// ==========================================================================
undefined8
`UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accLocation'::__l1::catch_5
          (undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined8 *)(param_2 + 0xb0) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0x80004005;
  return 0;
}

