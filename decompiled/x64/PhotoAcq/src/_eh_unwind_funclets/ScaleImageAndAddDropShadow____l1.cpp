// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ScaleImageAndAddDropShadow'::::l1
#include "../../types.h"

// ==========================================================================
// `ScaleImageAndAddDropShadow'::__l1::dtor$1
// Address: 180095a15   Size: 12 bytes
// ==========================================================================
void `ScaleImageAndAddDropShadow'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoWindowDC::~AutoWindowDC((AutoWindowDC *)(param_2 + 0x100));
  return;
}

// ==========================================================================
// `ScaleImageAndAddDropShadow'::__l1::dtor$2
// Address: 180095a27   Size: 12 bytes
// ==========================================================================
void `ScaleImageAndAddDropShadow'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `ScaleImageAndAddDropShadow'::__l1::dtor$3
// Address: 180095a39   Size: 12 bytes
// ==========================================================================
void `ScaleImageAndAddDropShadow'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>::
  ~AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>
            ((AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> *)(param_2 + 0xf0));
  return;
}

// ==========================================================================
// `ScaleImageAndAddDropShadow'::__l1::dtor$4
// Address: 180095a4b   Size: 12 bytes
// ==========================================================================
void `ScaleImageAndAddDropShadow'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>::
  ~AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>
            ((AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> *)(param_2 + 0xf8));
  return;
}

// ==========================================================================
// `ScaleImageAndAddDropShadow'::__l1::dtor$5
// Address: 180095a5d   Size: 12 bytes
// ==========================================================================
void `ScaleImageAndAddDropShadow'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  GdipUtil::GdiplusStartupWrapper::~GdiplusStartupWrapper((GdiplusStartupWrapper *)(param_2 + 0xa8))
  ;
  return;
}

// ==========================================================================
// `ScaleImageAndAddDropShadow'::__l1::dtor$6
// Address: 180095a6f   Size: 12 bytes
// ==========================================================================
void `ScaleImageAndAddDropShadow'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  AutoRestoreDC::~AutoRestoreDC((AutoRestoreDC *)(param_2 + 0xe0));
  return;
}

// ==========================================================================
// `ScaleImageAndAddDropShadow'::__l1::dtor$7
// Address: 180095a81   Size: 12 bytes
// ==========================================================================
void `ScaleImageAndAddDropShadow'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  AutoRestoreDC::~AutoRestoreDC((AutoRestoreDC *)(param_2 + 0xd0));
  return;
}

// ==========================================================================
// `ScaleImageAndAddDropShadow'::__l1::dtor$8
// Address: 180095a93   Size: 12 bytes
// ==========================================================================
void `ScaleImageAndAddDropShadow'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)(param_2 + 0x80));
  return;
}

