// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL__CWindow,ATL__CWinTraits<46137344,0>_>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL__CWindow,ATL__CWinTraits<46137344,0>_>::~PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL__CWindow,ATL__CWinTraits<46137344,0>_>
// Address: 180049bcc   Size: 88 bytes
// Mangled: ??1?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerProgressWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoAcquireFakeTaskDialogWindow<class PhotoPickerProgressWindow,class
   ATL__CWindow,class ATL__CWinTraits__46137344_0 >::~PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerProgressWindow,class ATL__CWindow,class ATL__CWinTraits__46137344_0 >(void) __ptr64 */

void __thiscall
PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__dtor_PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
          (PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
           *self)

{
  BOOL BVar1;
  
  *(undefined ***)self->pad_0x0 =
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__
  ;
  BVar1 = IsWindow((HWND)self->field_0x48);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x48);
  }
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x68);
  PhotoAcquireFakeTaskDialogMessageMap__dtor_PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)self);
  return;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL__CWindow,ATL__CWinTraits<46137344,0>_>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 180049cb0   Size: 9 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerProgressWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerProgressWindow,class ATL__CWindow,class ATL__CWinTraits__46137344_0 >::`vector
   deleting destructor'Gh_adjustor_64 (unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0___vector_deleting_destructor__adjustor_64__
          (PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
           *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
                       *)(self[-1].pad_0x0 + 0x30),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL__CWindow,ATL__CWinTraits<46137344,0>_>::GhidraQ_scalar_deleting_destructor
// Address: 180049cd0   Size: 52 bytes
// Mangled: ??_G?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerProgressWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerProgressWindow,class ATL__CWindow,class ATL__CWinTraits__46137344_0 >::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0___scalar_deleting_destructor_
          (PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
           *self,uint param_1)

{
  PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__dtor_PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x88);
  }
  return self;
}

