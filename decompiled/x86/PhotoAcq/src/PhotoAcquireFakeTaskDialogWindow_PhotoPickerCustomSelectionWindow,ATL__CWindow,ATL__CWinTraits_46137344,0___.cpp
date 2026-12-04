// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>::ProcessWindowMessage
// Address: 100518a0   Size: 69 bytes
// Mangled: ?ProcessWindowMessage@?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerCustomSelectionWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerCustomSelectionWindow,class ATL::CWindow,class ATL::CWinTraits<46137344,0>
   >::ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
::ProcessWindowMessage
          (PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
           *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,ulong param_6)

{
  uint uVar1;
  int iVar2;
  PhotoAcquireFakeTaskDialogMessageMap *this_00;
  
  if (param_6 == 0) {
    this_00 = (PhotoAcquireFakeTaskDialogMessageMap *)(this + -0x24);
    if (param_2 == 1) {
      PhotoAcquireFakeTaskDialogMessageMap::RefreshColors(this_00);
      *param_5 = 0;
      uVar1 = 1;
    }
    else {
      iVar2 = PhotoAcquireFakeTaskDialogMessageMap::ProcessWindowMessage
                        (this_00,(HWND__ *)this_00,param_2,param_3,param_4,param_5,(ulong)this_00);
      uVar1 = (uint)(iVar2 != 0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>::`scalar_deleting_destructor'
// Address: 10051970   Size: 36 bytes
// Mangled: ??_G?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerCustomSelectionWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerCustomSelectionWindow,class ATL::CWindow,class ATL::CWinTraits<46137344,0> >::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
::_scalar_deleting_destructor_
          (PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
           *this,uint param_1)

{
  PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
  ::
  ~PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
            ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
              *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x48);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>::`vector_deleting_destructor'`adjustor{36}'
// Address: 100519a0   Size: 8 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerCustomSelectionWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerCustomSelectionWindow,class ATL::CWindow,class ATL::CWinTraits<46137344,0> >::`vector
   deleting destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
::_vector_deleting_destructor__adjustor_36__
          (PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
           *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -0x24,param_1);
  return pvVar1;
}

