// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap'::__l1::dtor$1
// Address: 180088182   Size: 12 bytes
// ==========================================================================
void `PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(param_2 + 0xb0));
  return;
}

// ==========================================================================
// `PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap'::__l1::dtor$8
// Address: 180088194   Size: 12 bytes
// ==========================================================================
void `PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap'::__l1::dtor_8
               (undefined8 param_1,longlong param_2)

{
  GdipUtil::SmartLockBits::~SmartLockBits((SmartLockBits *)(param_2 + 0x58));
  return;
}

