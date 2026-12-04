// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ListViewNotifyKeyProxy<PhotoPickerListView>
#include "../types.h"

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewSysKeyUp
// Address: 180021d60   Size: 3 bytes
// Mangled: ?OnListViewSysKeyUp@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UEAA_N_K_J@Z
// ==========================================================================
/* public: virtual bool __cdecl ListViewNotifyKeyProxy<class
   PhotoPickerListView>::OnListViewSysKeyUp(unsigned __int64,__int64) __ptr64 */

bool __thiscall
ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewSysKeyUp
          (ListViewNotifyKeyProxy<PhotoPickerListView> *this,__uint64 param_1,__int64 param_2)

{
  return false;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::`scalar_deleting_destructor'
// Address: 180047ef0   Size: 43 bytes
// Mangled: ??_G?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ListViewNotifyKeyProxy<class PhotoPickerListView>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ListViewNotifyKeyProxy<PhotoPickerListView>::_scalar_deleting_destructor_
          (ListViewNotifyKeyProxy<PhotoPickerListView> *this,uint param_1)

{
  *(undefined ***)this = &PicList::Colors::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::AddRef
// Address: 180047f70   Size: 9 bytes
// Mangled: ?AddRef@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ListViewNotifyKeyProxy<class
   PhotoPickerListView>::AddRef(void) __ptr64 */

ulong __thiscall
ListViewNotifyKeyProxy<PhotoPickerListView>::AddRef
          (ListViewNotifyKeyProxy<PhotoPickerListView> *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + -0x10);
  *(ulong *)(this + -0x10) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewChar
// Address: 180048d50   Size: 16 bytes
// Mangled: ?OnListViewChar@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UEAA_N_K_J@Z
// ==========================================================================
/* public: virtual bool __cdecl ListViewNotifyKeyProxy<class
   PhotoPickerListView>::OnListViewChar(unsigned __int64,__int64) __ptr64 */

bool __thiscall
ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewChar
          (ListViewNotifyKeyProxy<PhotoPickerListView> *this,__uint64 param_1,__int64 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  longlong lStackX_8;
  __int64 _StackX_18;
  
  lVar1 = *(longlong *)(this + -8);
  if (lVar1 == 0) {
    return false;
  }
  _StackX_18 = param_2;
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&lStackX_8,*(IUnknown **)(lVar1 + 5000));
  if ((lStackX_8 == 0) || (*(longlong *)(lVar1 + 0x50) == 0)) {
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&lStackX_8);
    return false;
  }
  bVar2 = UIControls::InPlaceEdit::IsActive((InPlaceEdit *)(*(longlong *)(lVar1 + 0x50) + 0x20));
  if (bVar2) {
    iVar3 = _o_iswprint(param_1 & 0xffff);
    if (iVar3 != 0) {
      lVar1 = *(longlong *)(lVar1 + 0x50);
      bVar2 = UIControls::InPlaceEdit::IsActive((InPlaceEdit *)(lVar1 + 0x20));
      if (bVar2) {
        _StackX_18._0_4_ = (uint)(ushort)param_1;
        SendMessageW(*(HWND *)(lVar1 + 0x28),0xc2,1,(LPARAM)&_StackX_18);
      }
    }
  }
  else {
    if ((*(char *)(lVar1 + 0x160) == '\0') || (*(char *)(lVar1 + 0x161) == '\0')) {
      _StackX_18 = CONCAT44(_StackX_18._4_4_,0xffffffff);
      bVar2 = PicList::ListView::GetFocusedItem
                        ((ListView *)(lVar1 + 0x58),(GroupedDataSetPosition *)&_StackX_18);
      if (!bVar2) goto LAB_180048e9b;
      uVar4 = (uint)_StackX_18 >> 0x12;
    }
    else {
      uVar4 = *(ulong *)(lVar1 + 0x164);
    }
    if (uVar4 != 0x3fff) {
      iVar3 = _o_iswgraph(param_1 & 0xffff);
      if (iVar3 != 0) {
        _StackX_18._0_4_ = (uint)(ushort)param_1;
        Base::String::operator=
                  ((String *)(*(longlong *)(lVar1 + 0x50) + 0x18),(ushort *)&_StackX_18);
      }
      PicList::ListView::DoHeaderInPlaceEdit((ListView *)(lVar1 + 0x58),uVar4,4);
    }
  }
LAB_180048e9b:
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&lStackX_8);
  return true;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewKeyDown
// Address: 180048ee0   Size: 18 bytes
// Mangled: ?OnListViewKeyDown@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UEAA_N_K_J@Z
// ==========================================================================
/* public: virtual bool __cdecl ListViewNotifyKeyProxy<class
   PhotoPickerListView>::OnListViewKeyDown(unsigned __int64,__int64) __ptr64 */

bool __thiscall
ListViewNotifyKeyProxy<PhotoPickerListView>::OnListViewKeyDown
          (ListViewNotifyKeyProxy<PhotoPickerListView> *this,__uint64 param_1,__int64 param_2)

{
  if (*(longlong *)(this + -8) == 0) {
    return false;
  }
  return param_1 == 0x2e;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::Release
// Address: 180049590   Size: 9 bytes
// Mangled: ?Release@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ListViewNotifyKeyProxy<class
   PhotoPickerListView>::Release(void) __ptr64 */

ulong __thiscall
ListViewNotifyKeyProxy<PhotoPickerListView>::Release
          (ListViewNotifyKeyProxy<PhotoPickerListView> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)(this + -0x18));
  return uVar1;
}

