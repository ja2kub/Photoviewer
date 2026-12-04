// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ScaleImage'::::l1
#include "../../types.h"

// ==========================================================================
// `ScaleImage'::__l1::dtor$0
// Address: 180095997   Size: 12 bytes
// ==========================================================================
void `ScaleImage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoWindowDC::~AutoWindowDC((AutoWindowDC *)(param_2 + 0xd8));
  return;
}

// ==========================================================================
// `ScaleImage'::__l1::dtor$1
// Address: 1800959a9   Size: 12 bytes
// ==========================================================================
void `ScaleImage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `ScaleImage'::__l1::dtor$2
// Address: 1800959bb   Size: 12 bytes
// ==========================================================================
void `ScaleImage'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>::
  ~AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>
            ((AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> *)(param_2 + 0xc0));
  return;
}

// ==========================================================================
// `ScaleImage'::__l1::dtor$3
// Address: 1800959cd   Size: 12 bytes
// ==========================================================================
void `ScaleImage'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>::
  ~AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>
            ((AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> *)(param_2 + 200));
  return;
}

// ==========================================================================
// `ScaleImage'::__l1::dtor$4
// Address: 1800959df   Size: 12 bytes
// ==========================================================================
void `ScaleImage'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)(param_2 + 0xd0));
  return;
}

// ==========================================================================
// `ScaleImage'::__l1::dtor$5
// Address: 1800959f1   Size: 12 bytes
// ==========================================================================
void `ScaleImage'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  AutoRestoreDC::~AutoRestoreDC((AutoRestoreDC *)(param_2 + 0xb0));
  return;
}

// ==========================================================================
// `ScaleImage'::__l1::dtor$6
// Address: 180095a03   Size: 12 bytes
// ==========================================================================
void `ScaleImage'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  AutoRestoreDC::~AutoRestoreDC((AutoRestoreDC *)(param_2 + 0xa0));
  return;
}

