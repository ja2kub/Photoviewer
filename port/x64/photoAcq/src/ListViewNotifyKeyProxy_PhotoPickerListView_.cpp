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
ListViewNotifyKeyProxy__PhotoPickerListView__OnListViewSysKeyUp
          (ListViewNotifyKeyProxy__PhotoPickerListView *self,__uint64 param_1,__int64 param_2)

{
  return false;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::GhidraQ_scalar_deleting_destructor
// Address: 180047ef0   Size: 43 bytes
// Mangled: ??_G?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ListViewNotifyKeyProxy__classPhotoPickerListView::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ListViewNotifyKeyProxy__PhotoPickerListView___scalar_deleting_destructor_
          (ListViewNotifyKeyProxy__PhotoPickerListView *self,uint param_1)

{
  *(undefined ***)self = &PicList__Colors___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ListViewNotifyKeyProxy<PhotoPickerListView>::AddRef
// Address: 180047f70   Size: 9 bytes
// Mangled: ?AddRef@?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ListViewNotifyKeyProxy<class
   PhotoPickerListView>::AddRef(void) __ptr64 */

ulong __thiscall
ListViewNotifyKeyProxy__PhotoPickerListView__AddRef
          (ListViewNotifyKeyProxy__PhotoPickerListView *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self + -0x10);
  *(ulong *)(self + -0x10) = iVar1 + 1U;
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
ListViewNotifyKeyProxy__PhotoPickerListView__OnListViewChar
          (ListViewNotifyKeyProxy__PhotoPickerListView *self,__uint64 param_1,__int64 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  longlong lStackX_8;
  __int64 _StackX_18;
  
  lVar1 = *(longlong *)(self + -8);
  if (lVar1 == 0) {
    return false;
  }
  _StackX_18 = param_2;
  ATL__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
            ((CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
              *)&lStackX_8,*(IUnknown **)(lVar1 + 5000));
  if ((lStackX_8 == 0) || (*(longlong *)(lVar1 + 0x50) == 0)) {
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&lStackX_8);
    return false;
  }
  bVar2 = UIControls__InPlaceEdit__IsActive((InPlaceEdit *)(*(longlong *)(lVar1 + 0x50) + 0x20));
  if (bVar2) {
    iVar3 = _o_iswprint(param_1 & 0xffff);
    if (iVar3 != 0) {
      lVar1 = *(longlong *)(lVar1 + 0x50);
      bVar2 = UIControls__InPlaceEdit__IsActive((InPlaceEdit *)(lVar1 + 0x20));
      if (bVar2) {
        GhidraSub((void *)&(_StackX_18), 0, 4) = (uint)(ushort)param_1;
        SendMessageW(*(HWND *)(lVar1 + 0x28),0xc2,1,(LPARAM)&_StackX_18);
      }
    }
  }
  else {
    if ((*(char *)(lVar1 + 0x160) == '\0') || (*(char *)(lVar1 + 0x161) == '\0')) {
      _StackX_18 = CONCAT44(GhidraSub((void *)&(_StackX_18), 4, 4),0xffffffff);
      bVar2 = PicList__ListView__GetFocusedItem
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
        GhidraSub((void *)&(_StackX_18), 0, 4) = (uint)(ushort)param_1;
        Base__String__operator_assign
                  ((String *)(*(longlong *)(lVar1 + 0x50) + 0x18),(ushort *)&_StackX_18);
      }
      PicList__ListView__DoHeaderInPlaceEdit((ListView *)(lVar1 + 0x58),uVar4,4);
    }
  }
LAB_180048e9b:
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&lStackX_8);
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
ListViewNotifyKeyProxy__PhotoPickerListView__OnListViewKeyDown
          (ListViewNotifyKeyProxy__PhotoPickerListView *self,__uint64 param_1,__int64 param_2)

{
  if (*(longlong *)(self + -8) == 0) {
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
ListViewNotifyKeyProxy__PhotoPickerListView__Release
          (ListViewNotifyKeyProxy__PhotoPickerListView *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)(self + -0x18));
  return uVar1;
}

