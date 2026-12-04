// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>::~PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
// Address: 180049bcc   Size: 88 bytes
// Mangled: ??1?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerProgressWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoAcquireFakeTaskDialogWindow<class PhotoPickerProgressWindow,class
   ATL::CWindow,class ATL::CWinTraits<46137344,0> >::~PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerProgressWindow,class ATL::CWindow,class ATL::CWinTraits<46137344,0> >(void) __ptr64 */

void __thiscall
PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
::
~PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
          (PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
           *this)

{
  BOOL BVar1;
  
  *(undefined ***)this->pad_0x0 =
       &PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
        ::_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  BVar1 = IsWindow((HWND)this->field_0x48);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x48);
  }
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x68);
  PhotoAcquireFakeTaskDialogMessageMap::~PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  return;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>::`vector_deleting_destructor'`adjustor{64}'
// Address: 180049cb0   Size: 9 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerProgressWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerProgressWindow,class ATL::CWindow,class ATL::CWinTraits<46137344,0> >::`vector
   deleting destructor'`adjustor{64}' (unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
::_vector_deleting_destructor__adjustor_64__
          (PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
           *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                       *)(this[-1].pad_0x0 + 0x30),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>::`scalar_deleting_destructor'
// Address: 180049cd0   Size: 52 bytes
// Mangled: ??_G?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerProgressWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerProgressWindow,class ATL::CWindow,class ATL::CWinTraits<46137344,0> >::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
::_scalar_deleting_destructor_
          (PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
           *this,uint param_1)

{
  ~PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
            (this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x88);
  }
  return this;
}

