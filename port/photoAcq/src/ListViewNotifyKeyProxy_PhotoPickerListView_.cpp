// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ListViewNotifyKeyProxy_PhotoPickerListView
#include "../compat.h"

// ==========================================================================
// ListViewNotifyKeyProxy_PhotoPickerListView__OnListViewSysChar
// Address: 10050510   Size: 5 bytes
// Mangled: ?OnListViewSysChar@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAG_NIJ@Z
// ==========================================================================
/* public: virtual bool __stdcall ListViewNotifyKeyProxy<class
   PhotoPickerListView>OnListViewSysChar(unsigned int,long) */

bool ListViewNotifyKeyProxy_PhotoPickerListView__OnListViewSysChar
               (ListViewNotifyKeyProxy_PhotoPickerListView *self,uint param_2,long param_3)

{
  return false;
}

// ==========================================================================
// ListViewNotifyKeyProxy_PhotoPickerListView__OnListViewChar
// Address: 10050520   Size: 32 bytes
// Mangled: ?OnListViewChar@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAG_NIJ@Z
// ==========================================================================
/* public: virtual bool __stdcall ListViewNotifyKeyProxy<class
   PhotoPickerListView>OnListViewChar(unsigned int,long) */

bool ListViewNotifyKeyProxy_PhotoPickerListView_OnListViewChar
               (ListViewNotifyKeyProxy_PhotoPickerListView *self,uint param_2,long param_3)

{
  bool bVar1;
  long unaff_EBP;
  
  if (*(uint *)(self + -4) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = PhotoPickerListView_OnListViewChar(*(uint *)(self + -4),unaff_EBP);
  }
  return bVar1;
}

// ==========================================================================
// ListViewNotifyKeyProxy_PhotoPickerListView__OnListViewKeyDown
// Address: 10050550   Size: 29 bytes
// Mangled: ?OnListViewKeyDown@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAG_NIJ@Z
// ==========================================================================
/* public: virtual bool __stdcall ListViewNotifyKeyProxy<class
   PhotoPickerListView>OnListViewKeyDown(unsigned int,long) */

bool ListViewNotifyKeyProxy_PhotoPickerListView__OnListViewKeyDown
               (ListViewNotifyKeyProxy_PhotoPickerListView *self,uint param_2,long param_3)

{
  return *(int *)(self + -4) != 0 && param_2 == 0x2e;
}

// ==========================================================================
// Release
// Address: 10050580   Size: 20 bytes
// Mangled: ?Release@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ListViewNotifyKeyProxy<class
   PhotoPickerListView>Release(void) */

ulong ListViewNotifyKeyProxy_PhotoPickerListView__Release
                (ListViewNotifyKeyProxy_PhotoPickerListView *self)

{
  ulong uVar1;
  
  uVar1 = Base_RefCountBase_BaseRelease((RefCountBase *)(self + -0xc));
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100505a0   Size: 19 bytes
// Mangled: ?AddRef@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ListViewNotifyKeyProxy<class
   PhotoPickerListView>AddRef(void) */

ulong ListViewNotifyKeyProxy_PhotoPickerListView__AddRef
                (ListViewNotifyKeyProxy_PhotoPickerListView *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self + -8);
  *(ulong *)(self + -8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ListViewNotifyKeyProxy_PhotoPickerListView__GhidraQ_scalar_deleting_destructor
// Address: 10050650   Size: 37 bytes
// Mangled: ??_G?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ListViewNotifyKeyProxy__GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
ListViewNotifyKeyProxy_PhotoPickerListView___scalar_deleting_destructor_
          (ListViewNotifyKeyProxy_PhotoPickerListView *self,uint param_1)

{
  *(undefined ***)self = &_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

