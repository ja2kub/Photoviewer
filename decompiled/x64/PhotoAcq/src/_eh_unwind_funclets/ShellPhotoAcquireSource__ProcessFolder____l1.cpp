// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhotoAcquireSource::ProcessFolder'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhotoAcquireSource::ProcessFolder'::__l1::dtor$0
// Address: 18009577d   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::ProcessFolder'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
  ::
  ~CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
            ((CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
              *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::ProcessFolder'::__l1::dtor$1
// Address: 18009578f   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::ProcessFolder'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  TransferPluginList::~TransferPluginList((TransferPluginList *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::ProcessFolder'::__l1::dtor$2
// Address: 1800957a1   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::ProcessFolder'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
  ~CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
            ((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)
             (param_2 + 0x30));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::ProcessFolder'::__l1::dtor$4
// Address: 1800957b3   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::ProcessFolder'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
              *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::ProcessFolder'::__l1::catch$8
// Address: 1800957c5   Size: 68 bytes
// ==========================================================================
undefined8
`ShellPhotoAcquireSource::ProcessFolder'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0x108) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return 0;
}

