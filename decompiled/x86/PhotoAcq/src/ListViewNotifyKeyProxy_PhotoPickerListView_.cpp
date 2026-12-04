// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ListViewNotifyKeyProxy<PhotoPickerListView>
#include "../types.h"

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewSysChar
// Address: 10050510   Size: 5 bytes
// Mangled: ?OnListViewSysChar@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAG_NIJ@Z
// ==========================================================================
/* public: virtual bool __stdcall ListViewNotifyKeyProxy<class
   PhotoPickerListView>::OnListViewSysChar(unsigned int,long) */

bool ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewSysChar
               (ListViewNotifyKeyProxy<PhotoPickerListView> *this,uint param_2,long param_3)

{
  return false;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewChar
// Address: 10050520   Size: 32 bytes
// Mangled: ?OnListViewChar@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAG_NIJ@Z
// ==========================================================================
/* public: virtual bool __stdcall ListViewNotifyKeyProxy<class
   PhotoPickerListView>::OnListViewChar(unsigned int,long) */

bool ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewChar
               (ListViewNotifyKeyProxy<PhotoPickerListView> *this,uint param_2,long param_3)

{
  bool bVar1;
  long unaff_EBP;
  
  if (*(uint *)(this + -4) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = PhotoPickerListView::OnListViewChar(*(uint *)(this + -4),unaff_EBP);
  }
  return bVar1;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewKeyDown
// Address: 10050550   Size: 29 bytes
// Mangled: ?OnListViewKeyDown@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAG_NIJ@Z
// ==========================================================================
/* public: virtual bool __stdcall ListViewNotifyKeyProxy<class
   PhotoPickerListView>::OnListViewKeyDown(unsigned int,long) */

bool ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewKeyDown
               (ListViewNotifyKeyProxy<PhotoPickerListView> *this,uint param_2,long param_3)

{
  return *(int *)(this + -4) != 0 && param_2 == 0x2e;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::Release
// Address: 10050580   Size: 20 bytes
// Mangled: ?Release@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ListViewNotifyKeyProxy<class
   PhotoPickerListView>::Release(void) */

ulong ListViewNotifyKeyProxy<PhotoPickerListView>::Release
                (ListViewNotifyKeyProxy<PhotoPickerListView> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)(this + -0xc));
  return uVar1;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::AddRef
// Address: 100505a0   Size: 19 bytes
// Mangled: ?AddRef@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ListViewNotifyKeyProxy<class
   PhotoPickerListView>::AddRef(void) */

ulong ListViewNotifyKeyProxy<PhotoPickerListView>::AddRef
                (ListViewNotifyKeyProxy<PhotoPickerListView> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + -8);
  *(ulong *)(this + -8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::`scalar_deleting_destructor'
// Address: 10050650   Size: 37 bytes
// Mangled: ??_G?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ListViewNotifyKeyProxy<class PhotoPickerListView>::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
ListViewNotifyKeyProxy<PhotoPickerListView>::_scalar_deleting_destructor_
          (ListViewNotifyKeyProxy<PhotoPickerListView> *this,uint param_1)

{
  *(undefined ***)this = &Base::RefCountBase::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

