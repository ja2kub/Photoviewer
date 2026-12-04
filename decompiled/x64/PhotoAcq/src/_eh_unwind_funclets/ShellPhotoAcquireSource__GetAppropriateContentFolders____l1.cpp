// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhotoAcquireSource::GetAppropriateContentFolders'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor$0
// Address: 1800954fd   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor$1
// Address: 18009550f   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0xa0));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor$4
// Address: 180095521   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::
  ~CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)(param_2 + 0xd0));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor$10
// Address: 180095533   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor_10
               (undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x220));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor$12
// Address: 180095545   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor_12
               (undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor$15
// Address: 180095557   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor_15
               (undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor$16
// Address: 180095569   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::dtor_16
               (undefined8 param_1,longlong param_2)

{
  CGetBuffer<Base::String>::~CGetBuffer<Base::String>((CGetBuffer<Base::String> *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::catch$68
// Address: 18009557b   Size: 58 bytes
// ==========================================================================
undefined8
`ShellPhotoAcquireSource::GetAppropriateContentFolders'::__l1::catch_68
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_2 + 0x108);
  Base::Exception::~Exception((Exception *)(param_2 + 0x100));
  return 0;
}

