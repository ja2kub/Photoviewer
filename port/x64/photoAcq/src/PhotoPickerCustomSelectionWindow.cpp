// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerCustomSelectionWindow
#include "../types.h"

// ==========================================================================
// PhotoPickerCustomSelectionWindow__PhotoPickerCustomSelectionWindow
// Address: 18004b0c8   Size: 491 bytes
// Mangled: ??0PhotoPickerCustomSelectionWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerCustomSelectionWindow__PhotoPickerCustomSelectionWindow(void) __ptr64
    */

PhotoPickerCustomSelectionWindow * __thiscall
PhotoPickerCustomSelectionWindow__PhotoPickerCustomSelectionWindow
          (PhotoPickerCustomSelectionWindow *self)

{
  code *pcVar1;
  uint in_EDX;
  uint in_stack_fffffffffffffff0;
  
  PhotoAcquireFakeTaskDialogMessageMap__PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)self);
  pcVar1 = DefWindowProcW_exref;
  self->field_0x48 = 0;
  self->field_0x68 = 0;
  self->field_0x80 = pcVar1;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  self->vftable =
       (PhotoPickerCustomSelectionWindow_vtbl *)
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl__PhotoPickerCustomSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__
  ;
  self->field_0x88 = &_vftable_;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = &PhotoPickerListView___vftable_;
  ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
            ((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
              *)&self->field_0xa8,in_EDX,0.75,0.25,2.25,in_stack_fffffffffffffff0);
  self->field_0xf0 = 0;
  PicList__ListView__ListView((ListView *)&self->field_0xf8);
  self->field_0x1430 = 0;
  *(undefined1 *)&self->field_0x1438 = 0;
  self->field_0x1440 = 0;
  self->field_0x1448 = 0;
  self->field_0x1450 = 0;
  self->field_0x1458 = 0;
  self->field_0x1460 = 0;
  UIControls__ButtonEx__ButtonEx((ButtonEx *)&self->field_0x1468);
  UIControls__ButtonEx__ButtonEx((ButtonEx *)&self->field_0x1688);
  pcVar1 = DefWindowProcW_exref;
  self->field_0x18a8 = 0;
  self->field_0x18b0 = 0;
  self->field_0x18c0 = 0;
  self->field_0x18e0 = 0;
  self->field_0x18f8 = pcVar1;
  self->field_0x18b8 = &PhotoPickerTrackBar___vftable_;
  pcVar1 = DefWindowProcW_exref;
  self->field_0x18e8 = 0;
  *(undefined4 *)&self->field_0x18f0 = 0;
  self->field_0x1908 = 0;
  self->field_0x1928 = 0;
  self->field_0x1940 = pcVar1;
  self->field_0x1930 = 0;
  *(undefined4 *)&self->field_0x1938 = 0;
  self->field_0x1900 = &PhotoPickerNoEraseBkgndControlSubclass___vftable_;
  self->field_0x1950 = 0;
  self->field_0x1970 = 0;
  self->field_0x1988 = pcVar1;
  self->field_0x1978 = 0;
  *(undefined4 *)&self->field_0x1980 = 0;
  self->field_0x1948 = &PhotoPickerNoEraseBkgndControlSubclass___vftable_;
  *(undefined4 *)((longlong)&self->field_0x1990 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x1998 = 0xffffffff;
  *(undefined4 *)&self->field_0x1990 = 0;
  *(undefined4 *)((longlong)&self->field_0x1998 + 4) = 0;
  self->field_0x19a0 = 0;
  self->field_0x19a8 = 0;
  self->field_0x19b0 = 0;
  self->field_0x19b8 = 0;
  *(undefined2 *)&self->field_0x19c0 = 0;
  *(undefined1 *)&self->field_0x8 = 0;
  return self;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__dtor_PhotoPickerCustomSelectionWindow
// Address: 18004b2d8   Size: 180 bytes
// Mangled: ??1PhotoPickerCustomSelectionWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerCustomSelectionWindow__dtor_PhotoPickerCustomSelectionWindow(void)
   __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow__dtor_PhotoPickerCustomSelectionWindow
          (PhotoPickerCustomSelectionWindow *self)

{
  self->vftable =
       (PhotoPickerCustomSelectionWindow_vtbl *)
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl__PhotoPickerCustomSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__
  ;
  self->field_0x88 = &_vftable_;
  BasePrivate__Delete((void *)self->field_0x19a0);
  PhotoPickerNoEraseBkgndControlSubclass__dtor_PhotoPickerNoEraseBkgndControlSubclass
            ((PhotoPickerNoEraseBkgndControlSubclass *)&self->field_0x1948);
  PhotoPickerNoEraseBkgndControlSubclass__dtor_PhotoPickerNoEraseBkgndControlSubclass
            ((PhotoPickerNoEraseBkgndControlSubclass *)&self->field_0x1900);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x18e0);
  UIControls__ButtonEx__dtor_ButtonEx((ButtonEx *)&self->field_0x1688);
  UIControls__ButtonEx__dtor_ButtonEx((ButtonEx *)&self->field_0x1468);
  PhotoPickerListView__dtor_PhotoPickerListView((PhotoPickerListView *)&self->field_0xa0);
  if ((HGDIOBJ)self->field_0x90 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)self->field_0x90);
    self->field_0x90 = 0;
  }
  PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__dtor_PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
            ((PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
              *)self);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 18004b3a0   Size: 9 bytes
// Mangled: ??_EPhotoPickerCustomSelectionWindow@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerCustomSelectionWindow::`vector deleting
   destructor'Gh_adjustor_64 (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerCustomSelectionWindow___vector_deleting_destructor__adjustor_64__
          (PhotoPickerCustomSelectionWindow *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((PhotoPickerCustomSelectionWindow *)&self[-1].field_0x1988,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__GhidraQ_vector_deleting_destructor
// Address: 18004b3b0   Size: 52 bytes
// Mangled: ??_EPhotoPickerCustomSelectionWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerCustomSelectionWindow::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerCustomSelectionWindow___vector_deleting_destructor_
          (PhotoPickerCustomSelectionWindow *self,uint param_1)

{
  PhotoPickerCustomSelectionWindow__dtor_PhotoPickerCustomSelectionWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x19c8);
  }
  return self;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__LayoutChildren
// Address: 18004b470   Size: 1427 bytes
// Mangled: ?LayoutChildren@PhotoPickerCustomSelectionWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerCustomSelectionWindow__LayoutChildren(void) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow__LayoutChildren(PhotoPickerCustomSelectionWindow *self)

{
  code *pcVar1;
  LONG LVar2;
  LONG LVar3;
  LONG LVar4;
  LONG LVar5;
  BOOL BVar6;
  int iVar7;
  int iVar8;
  PhotoPickerCustomSelectionWindow *this_00;
  int iVar9;
  int in_R8D;
  int iVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  bool bVar14;
  undefined1 auStackY_118[32];
  bool local_d8;
  bool local_d7;
  tagSIZE local_d0;
  PhotoPickerCustomSelectionWindow_vtbl *local_c8 [2];
  int local_b8;
  longlong local_a8;
  tagSIZE local_a0;
  tagSIZE local_98;
  longlong local_90;
  Graphics local_88;
  GdiException local_78;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_118;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  BVar6 = GetClientRect((HWND)self->field_0x48,&local_58);
  iVar10 = 0;
  if (BVar6 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  BVar6 = IsRectEmpty(&local_58);
  if (BVar6 != 0) {
    return;
  }
  local_58.right = local_58.right - *(int *)((longlong)&self->field_0x19a8 + 4);
  local_58.left = local_58.left + *(int *)&self->field_0x19a8;
  ATL__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
            ((CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
              *)&local_a8,(IUnknown *)self->field_0x98);
  ATL__CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5__CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
            ((CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
              *)&local_90,(IUnknown *)self->field_0x98);
  Gdiplus__Graphics__Graphics(&local_88,(HWND__ *)self->field_0x48,in_R8D);
  iVar7 = (int)local_88.field_0x8;
  GhidraSub((void *)&(local_88.field_0x8), 0, 4) = 0;
  if (iVar7 != 0) {
    Base__GdiException__GdiException(&local_78,iVar7);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_78,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  bVar12 = false;
  local_d8 = false;
  local_d7 = false;
  local_c8[0] = BeginDeferWindowPos(7);
  LVar4 = local_58.top;
  LVar3 = local_58.left;
  if (local_a8 != 0) {
    LVar5 = local_58.right;
    local_d0.cx = local_58.right - local_58.left;
    local_d0.cy = 0;
    UIBase__GetStaticTextIdealSize((CStaticT__ATL_CWindow *)&self->field_0x1458,false,&local_d0);
    LVar2 = local_d0.cy;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)local_c8,(HWND__ *)self->field_0x1458,(HWND__ *)0x0,LVar3,LVar4,
               LVar5 - LVar3,local_d0.cy,0x14);
    local_58.top = local_58.top + *(int *)((longlong)&self->field_0x19b0 + 4) + LVar2;
  }
  LVar2 = local_58.top;
  LVar4 = local_58.left;
  LVar5 = local_58.right;
  local_d0.cx = local_58.right - local_58.left;
  local_d0.cy = 0;
  UIBase__GetSysLinkIdealSize((CLinkCtrlT__ATL_CWindow *)&self->field_0x1460,&local_d0);
  LVar3 = local_d0.cy;
  UIBase__DeferWindowPos__DeferWndPos
            ((DeferWindowPos *)local_c8,(HWND__ *)self->field_0x1460,(HWND__ *)0x0,LVar4,LVar2,
             LVar5 - LVar4,local_d0.cy,0x14);
  local_58.top = local_58.top + *(int *)((longlong)&self->field_0x19b0 + 4) + LVar3;
  local_d0.cx = local_58.right - local_58.left;
  local_d0.cy = 0;
  UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)&self->field_0x18a8,false,&local_d0);
  UIBase__DeferWindowPos__DeferWndPos
            ((DeferWindowPos *)local_c8,(HWND__ *)self->field_0x18a8,(HWND__ *)0x0,local_58.left,
             local_58.top,local_d0.cx,local_d0.cy,0x14);
  LVar3 = local_58.left;
  local_58.top = local_58.top + *(int *)&self->field_0x19b8 + local_d0.cy;
  cVar13 = false;
  bVar11 = false;
  bVar14 = false;
  if (local_a8 == 0) goto LAB_18004b8f9;
  LVar2 = local_58.right;
  LVar5 = local_58.bottom;
  GhidraSub((void *)&(local_78.pad_0x0), 4, 4) = local_58.top;
  GhidraSub((void *)&(local_78.pad_0x0), 0, 4) = local_58.left;
  GhidraSub((void *)&(local_78.pad_0x0), 8, 4) = local_58.right;
  GhidraSub((void *)&(local_78.pad_0x0), 12, 4) = local_58.bottom;
  local_a0.cx = 0;
  local_a0.cy = 0;
  UIControls__ButtonEx__Measure((ButtonEx *)&self->field_0x1688,&local_88,&local_a0);
  local_98.cx = 0;
  local_98.cy = 0;
  UIControls__ButtonEx__Measure((ButtonEx *)&self->field_0x1468,&local_88,&local_98);
  LVar4 = local_a0.cy;
  iVar10 = 0;
  if (-1 < GhidraCast<longlong>(local_a0)) {
    iVar10 = local_a0.cy;
  }
  local_b8 = LVar3;
  if (local_90 == 0) {
    iVar7 = GhidraSub((void *)&(local_78.pad_0x0), 8, 4);
LAB_18004b865:
    iVar8 = local_a0.cx;
    iVar9 = local_98.cx;
    if (local_98.cx < iVar8) {
      iVar9 = iVar8;
    }
    if (iVar9 <= iVar7 - local_b8) {
      UIBase__DeferWindowPos__DeferWndPos
                ((DeferWindowPos *)local_c8,(HWND__ *)self->field_0x1690,(HWND__ *)0x0,local_b8,
                 LVar5 - LVar4,iVar8,LVar4,0x14);
      UIBase__DeferWindowPos__DeferWndPos
                ((DeferWindowPos *)local_c8,(HWND__ *)self->field_0x1470,(HWND__ *)0x0,local_b8,
                 LVar5 - LVar4,local_98.cx,LVar4,0x14);
      cVar13 = *(char *)&self->field_0x19c0;
      bVar11 = local_d8;
      bVar14 = *(char *)&self->field_0x19c0 == '\0';
      goto LAB_18004b8f9;
    }
  }
  else {
    if (LVar2 - LVar3 < 0x69) {
      cVar13 = false;
      bVar14 = false;
      bVar11 = false;
      goto LAB_18004b8f9;
    }
    iVar9 = LVar2 + -0x69;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)local_c8,(HWND__ *)self->field_0x18c0,(HWND__ *)0x0,iVar9,
               (((LVar5 - iVar10) - local_a0.cy) + LVar5) / 2,0x69,local_a0.cy,0x14);
    bVar12 = true;
    SendMessageW((HWND)self->field_0x18c0,0x41b,(longlong)(LVar4 + -4),0);
    GhidraSub((void *)&(local_78.pad_0x0), 0, 8) = 0;
    UIBase__GetStaticTextIdealSize
              ((CStaticT__ATL_CWindow *)&self->field_0x18b0,true,(tagSIZE *)&local_78);
    iVar7 = GhidraSub((void *)&(local_78.pad_0x0), 0, 4);
    if (iVar7 <= iVar9 - local_b8) {
      UIBase__DeferWindowPos__DeferWndPos
                ((DeferWindowPos *)local_c8,(HWND__ *)self->field_0x18b0,(HWND__ *)0x0,iVar9 - iVar7
                 ,(LVar5 + ((LVar5 - iVar10) - GhidraSub((void *)&(local_78.pad_0x0), 4, 4))) / 2,iVar7,
                 GhidraSub((void *)&(local_78.pad_0x0), 4, 4),0x14);
      local_d8 = true;
      iVar7 = iVar9 - iVar7;
      goto LAB_18004b865;
    }
    local_d8 = local_d7;
  }
  cVar13 = local_d7;
  bVar11 = local_d8;
  bVar14 = local_d7;
LAB_18004b8f9:
  iVar10 = local_58.bottom - (*(int *)((longlong)&self->field_0x19b8 + 4) + iVar10);
  local_58.bottom = iVar10;
  UIBase__DeferWindowPos__DeferWndPos
            ((DeferWindowPos *)local_c8,(HWND__ *)self->field_0x100,(HWND__ *)0x0,local_58.left,
             local_58.top,local_58.right - local_58.left,iVar10 - local_58.top,0x14);
  this_00 = (PhotoPickerCustomSelectionWindow *)local_c8;
  UIBase__DeferWindowPos__End((DeferWindowPos *)this_00);
  if (local_a8 != 0) {
    if (local_90 != 0) {
      ShowAndEnableControl(this_00,(HWND__ *)self->field_0x18b0,bVar11);
      ShowAndEnableControl(this_00,(HWND__ *)self->field_0x18c0,bVar12);
    }
    ShowAndEnableControl(this_00,(HWND__ *)self->field_0x1690,bVar14);
    ShowAndEnableControl(this_00,(HWND__ *)self->field_0x1470,(bool)cVar13);
  }
  InvalidateRect((HWND)self->field_0x48,(RECT *)0x0,1);
  GdipDeleteGraphics(local_88.pad_0x0);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_90);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_a8);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__OnContextMenu
// Address: 18004ba0c   Size: 56 bytes
// Mangled: ?OnContextMenu@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow__OnContextMenu(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow__OnContextMenu
          (PhotoPickerCustomSelectionWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  tagPOINT local_res18 [2];
  
  local_res18[0].y = (int)(short)((ulonglong)param_3 >> 0x10);
  local_res18[0].x = (int)(short)param_3;
  PhotoPickerListView__ShowContextMenu((PhotoPickerListView *)&self->field_0xa0,local_res18);
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__OnCreate
// Address: 18004ba4c   Size: 2038 bytes
// Mangled: ?OnCreate@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow__OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow__OnCreate
          (PhotoPickerCustomSelectionWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  LPCWSTR pWVar3;
  BOOL BVar4;
  int iVar5;
  HFONT pHVar6;
  HWND__ *pHVar7;
  CAtlStringMgr *pCVar8;
  CSimpleStringT__unsigned_short_0 *pCVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  bool bVar12;
  undefined1 auStackY_138[32];
  uint uVar13;
  uint in_stack_fffffffffffffef0;
  EImagePlacement in_stack_ffffffffffffff00;
  EHoverStyle in_stack_ffffffffffffff08;
  LPCWSTR local_d8;
  BSTR local_d0;
  undefined4 local_c8 [2];
  undefined2 local_c0;
  undefined2 uStack_be;
  undefined4 uStack_bc;
  longlong local_b8;
  longlong local_b0;
  CClientDC local_a8 [2];
  LOGFONTW local_88;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_138;
  PhotoAcquireFakeTaskDialogMessageMap__RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)self);
  ATL__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
            ((CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
              *)&local_b8,(IUnknown *)self->field_0x98);
  memset(&local_88,0,0x5c);
  BVar4 = SystemParametersInfoW(0x1f,0x5c,&local_88,0);
  if (BVar4 == 0) {
    Base__ThrowLastError();
  }
  puVar11 = &self->field_0x90;
  pHVar6 = CreateFontIndirectW(&local_88);
  GdiUtil__AutoGDIObject__HFONT_ptr64_0_GdiUtil_DeleteObjectReleaser__Attach
            ((AutoGDIObject__HFONT_ptr64_0_GdiUtil_DeleteObjectReleaser *)puVar11,pHVar6);
  if (*puVar11 == 0) {
    Base__ThrowLastError();
  }
  WTL__CClientDC__CClientDC(local_a8,(HWND__ *)self->field_0x48);
  if (local_a8[0].pad_0x0 == (undefined8)0x0) {
    Base__ThrowLastError();
  }
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x58);
  iVar5 = MulDiv(0xe,iVar5,0x60);
  *(int *)((longlong)&self->field_0x19a8 + 4) = iVar5;
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x58);
  iVar5 = MulDiv(5,iVar5,0x60);
  *(int *)&self->field_0x19b0 = iVar5;
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x5a);
  iVar5 = MulDiv(0xf,iVar5,0x60);
  *(int *)((longlong)&self->field_0x19b0 + 4) = iVar5;
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x5a);
  iVar5 = MulDiv(6,iVar5,0x60);
  *(int *)&self->field_0x19b8 = iVar5;
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x5a);
  iVar5 = MulDiv(1,iVar5,0x60);
  *(int *)((longlong)&self->field_0x19b8 + 4) = iVar5;
  if (local_b8 != 0) {
    pHVar7 = WTL__CStaticT__ATL_CWindow__Create
                       ((CStaticT__ATL_CWindow *)&self->field_0x1458,self->field_0x48,0);
    if (pHVar7 == (HWND__ *)0x0) {
      Base__ThrowLastError();
    }
    SendMessageW((HWND)self->field_0x1458,0x30,*puVar11,1);
  }
  puVar1 = &self->field_0x1460;
  pHVar7 = WTL__CLinkCtrlT__ATL_CWindow__Create
                     ((CLinkCtrlT__ATL_CWindow *)puVar1,self->field_0x48,0);
  if (pHVar7 == (HWND__ *)0x0) {
    Base__ThrowLastError();
  }
  iVar5 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow
                    ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)
                     &self->field_0x1948,(HWND__ *)*puVar1);
  if (iVar5 == 0) {
    Base__ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*puVar11,1);
  local_d0 = (BSTR)0x0;
  pCVar8 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_d8,(IAtlStringMgr *)pCVar8);
  iVar5 = (**(code **)(*(longlong *)self->field_0x98 + 0x28))
                    ((longlong *)self->field_0x98,&local_d0);
  if (iVar5 < 0) {
    pCVar9 = (CSimpleStringT__unsigned_short_0 *)
             Base__ResourceString__ResourceString((ResourceString *)&local_c0,0x4a2);
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)&local_d8,pCVar9);
    ATL__CStringData__Release
              ((CStringData *)(CONCAT44(uStack_bc,CONCAT22(uStack_be,local_c0)) + -0x18));
  }
  else {
    Base__String__operator_assign((String *)&local_d8,(ushort *)local_d0);
  }
  pWVar3 = local_d8;
  BVar4 = SetWindowTextW((HWND)*puVar1,local_d8);
  if (BVar4 == 0) {
    Base__ThrowLastError();
  }
  ATL__CStringData__Release((CStringData *)(pWVar3 + -0xc));
  SysFreeString(local_d0);
  puVar1 = &self->field_0x18a8;
  uVar13 = 0x54010003;
  pHVar7 = WTL__CButtonT__ATL_CWindow__Create((CButtonT__ATL_CWindow *)puVar1,self->field_0x48,0);
  if (pHVar7 == (HWND__ *)0x0) {
    Base__ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*puVar11,1);
  puVar10 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_d8,0x5a1);
  BVar4 = SetWindowTextW((HWND)*puVar1,(LPCWSTR)*puVar10);
  ATL__CStringData__Release((CStringData *)(local_d8 + -0xc));
  if (BVar4 == 0) {
    Base__ThrowLastError();
  }
  puVar1 = &self->field_0xa0;
  PhotoPickerListView__Create((PhotoPickerListView *)puVar1,(HWND__ *)self->field_0x48);
  PhotoPickerListView__RefreshData((PhotoPickerListView *)puVar1);
  PhotoPickerListView__RefreshSelectionState((PhotoPickerListView *)puVar1);
  PhotoPickerListView__GetSelectionSet((PhotoPickerListView *)puVar1,(IntSet *)&self->field_0x1990);
  Base__AdviseImpl__PicList_IListViewNotify__HrAdvise
            ((AdviseImpl__PicList_IListViewNotify *)&self->field_0x1c8,
             (IListViewNotify *)&self->field_0x88);
  SetWindowLongW((HWND)self->field_0x100,-0xc,0x496);
  if (local_b8 != 0) {
    UpdateSubHeaderText(self);
    UIControls__ButtonEx__CreateButton
              ((ButtonEx *)&self->field_0x1468,(HWND__ *)self->field_0x48,0,0x46f,uVar13,
               in_stack_fffffffffffffef0,0x473,in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
               *(int *)&self->field_0x19b0,0x59f);
    UIControls__ButtonEx__CreateButton
              ((ButtonEx *)&self->field_0x1688,(HWND__ *)self->field_0x48,0,0x470,uVar13,
               in_stack_fffffffffffffef0,0x474,in_stack_ffffffffffffff00,in_stack_ffffffffffffff08,
               *(int *)&self->field_0x19b0,0x5a0);
    ATL__CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5__CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
              ((CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
                *)&local_d8,(IUnknown *)self->field_0x98);
{
}
    bVar12 = *(int *)(self->field_0x1a0 + 0x90) != 1;
    if (bVar12) {
      PhotoPickerListView__ExpandCollapseAll((PhotoPickerListView *)puVar1,false);
    }
    else {
      PhotoPickerListView__ExpandCollapseAll((PhotoPickerListView *)puVar1,true);
    }
    *(bool *)&self->field_0x19c0 = !bVar12;
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_d8);
  }
  WTL__CClientDC__dtor_CClientDC(local_a8);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_b8);
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__OnExpandCollapse
// Address: 18004c260   Size: 392 bytes
// Mangled: ?OnExpandCollapse@PhotoPickerCustomSelectionWindow@@UEAAX_N@Z
// ==========================================================================
/* public: virtual void __cdecl PhotoPickerCustomSelectionWindow__OnExpandCollapse(bool) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow__OnExpandCollapse
          (PhotoPickerCustomSelectionWindow *self,bool param_1)

{
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__OnHScroll
// Address: 18004c3f0   Size: 448 bytes
// Mangled: ?OnHScroll@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow__OnHScroll(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow__OnHScroll
          (PhotoPickerCustomSelectionWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  undefined8 *this_00;
  ushort uVar1;
  int *piVar2;
  int iVar3;
  ulonglong uVar4;
  FreezeRedraw local_res8 [8];
  SaveValue__bool local_48 [2];
  IntSet local_28;
  
  piVar2 = param_4;
  *param_4 = 0;
  if (param_3 == self->field_0x18c0) {
    ATL__CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5__CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
              ((CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
                *)&param_4,(IUnknown *)self->field_0x98);
    if (param_4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffe);
    }
    *piVar2 = 1;
    uVar1 = (ushort)param_2;
    if ((ushort)(uVar1 - 4) < 2) {
      uVar4 = param_2 >> 0x10 & 0xffff;
    }
    else {
      if (((8 < uVar1) || ((0x10bU >> ((uint)param_2 & 0x1f) & 1) == 0)) && (uVar1 != 2)) {
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&param_4);
        return 0;
      }
      uVar4 = SendMessageW((HWND)self->field_0x18c0,0x400,0,0);
    }
    iVar3 = (**(code **)(*(longlong *)param_4 + 0x30))(param_4,uVar4);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    GhidraArrFill((void *)&(local_48[0].pad_0x0), (undefined8)((longlong)&self->field_0x19c0 + 1), 8);
    GhidraSub((void *)&(local_48[0].field_0x8), 0, 1) = *(undefined1 *)local_48[0].pad_0x0;
    *(undefined1 *)local_48[0].pad_0x0 = 1;
    UIBase__FreezeRedraw__FreezeRedraw(local_res8,(HWND__ *)self->field_0x100);
    GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0xffffffff00000000, 8);
    local_28.field_0x8 = 0xffffffff;
    local_28.field_0x10 = (void *)0x0;
    this_00 = &self->field_0xa0;
    PhotoPickerListView__GetSelectionSet((PhotoPickerListView *)this_00,&local_28);
    PhotoPickerListView__RefreshData((PhotoPickerListView *)this_00);
    PhotoPickerListView__SetSelectionSet((PhotoPickerListView *)this_00,&local_28);
    if (*(char *)&self->field_0x19c0 == '\0') {
      PhotoPickerListView__ExpandCollapseAll((PhotoPickerListView *)this_00,false);
    }
    UpdateSubHeaderText(self);
    UpdateTrackingTooltip(self);
    BasePrivate__Delete(local_28.field_0x10);
    UIBase__FreezeRedraw__Thaw(local_res8,true);
    Base__SaveValue__bool__dtor_SaveValue__bool(local_48);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&param_4);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__OnShowWindow
// Address: 18004c6e0   Size: 26 bytes
// Mangled: ?OnShowWindow@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow__OnShowWindow(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow__OnShowWindow
          (PhotoPickerCustomSelectionWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  if (param_2 != 0) {
    UpdateControlsForSelectionChange(self,(IntSet *)0x0);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__OnSize
// Address: 18004c704   Size: 19 bytes
// Mangled: ?OnSize@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow__OnSize(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow__OnSize
          (PhotoPickerCustomSelectionWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  LayoutChildren(self);
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__OnTTNGetDispInfo
// Address: 18004c720   Size: 248 bytes
// Mangled: ?OnTTNGetDispInfo@PhotoPickerCustomSelectionWindow@@AEAA_JHPEAUtagNMHDR@@AEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow__OnTTNGetDispInfo(int,struct tagNMHDR *
   __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow__OnTTNGetDispInfo
          (PhotoPickerCustomSelectionWindow *self,int param_1,tagNMHDR *param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ulonglong uVar4;
  longlong *local_res8;
  BSTR local_res20;
  
  if (*(longlong *)param_2 == self->field_0x1450) {
    local_res20 = (BSTR)param_3;
    ATL__CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5__CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
              ((CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
                *)&local_res8,(IUnknown *)self->field_0x98);
    if (local_res8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffe);
    }
    local_res20 = (BSTR)0x0;
    pcVar1 = *(code **)(*local_res8 + 0x28);
    uVar4 = SendMessageW((HWND)self->field_0x18c0,0x400,0,0);
    iVar2 = (*pcVar1)(local_res8,uVar4 & 0xffffffff,&local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    lVar3 = StringCchCopyW((ushort *)(param_2 + 0x20),0x50,(ushort *)local_res20);
    if (((lVar3 + 0x80000000U & 0x80000000) == 0) && (lVar3 != -0x7ff8ff86)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar3);
    }
    SysFreeString(local_res20);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__OnThemeChanged
// Address: 18004c830   Size: 34 bytes
// Mangled: ?OnThemeChanged@PhotoPickerCustomSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerCustomSelectionWindow__OnThemeChanged(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerCustomSelectionWindow__OnThemeChanged
          (PhotoPickerCustomSelectionWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  PhotoPickerListView__RefreshViews((PhotoPickerListView *)&self->field_0xa0);
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__ProcessWindowMessage
// Address: 18004c860   Size: 829 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerCustomSelectionWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerCustomSelectionWindow__ProcessWindowMessage(struct HWND__
   * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerCustomSelectionWindow__ProcessWindowMessage
          (PhotoPickerCustomSelectionWindow *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  undefined8 *this_00;
  short sVar1;
  int iVar2;
  __int64 _Var3;
  HWND pHVar4;
  LRESULT LVar5;
  bool bVar6;
  HWND__ *pHVar7;
  uint uVar8;
  undefined4 in_register_00000084;
  __uint64 _Var9;
  int *piVar10;
  int *in_stack_ffffffffffffff98;
  int local_48 [4];
  
  _Var9 = CONCAT44(in_register_00000084,param_2);
  local_48[0] = 1;
  if (param_6 != 0) {
    return 0;
  }
  this_00 = &self[-1].field_0x1988;
  if (param_2 != 1) {
    if (param_2 == 2) {
      *param_5 = 0;
      return 1;
    }
    uVar8 = (uint)param_1;
    pHVar7 = param_1;
    piVar10 = (int *)param_3;
    if (param_2 == 5) {
      local_48[0] = 1;
      _Var3 = OnSize((PhotoPickerCustomSelectionWindow *)this_00,uVar8,_Var9,param_3,
                     in_stack_ffffffffffffff98);
      goto LAB_18004c905;
    }
    if (param_2 == 0x18) {
      local_48[0] = 1;
      _Var9 = param_3;
      _Var3 = OnShowWindow((PhotoPickerCustomSelectionWindow *)this_00,uVar8,param_3,param_3,
                           in_stack_ffffffffffffff98);
      goto LAB_18004c905;
    }
    if (param_2 == 7) {
      local_48[0] = 1;
      SetFocus((HWND)self->field_0xc0);
      *param_5 = 0;
      goto LAB_18004c92a;
    }
    if (param_2 != 0x7b) goto LAB_18004c93d;
    local_48[0] = 1;
    _Var3 = OnContextMenu((PhotoPickerCustomSelectionWindow *)this_00,uVar8,_Var9,param_4,
                          in_stack_ffffffffffffff98);
    goto LAB_18004c972;
  }
  pHVar7 = (HWND__ *)0x1;
  _Var9 = param_3;
  piVar10 = (int *)param_4;
  _Var3 = OnCreate((PhotoPickerCustomSelectionWindow *)this_00,1,param_3,param_4,local_48);
LAB_18004c905:
  *param_5 = _Var3;
LAB_18004c92a:
  if (local_48[0] == 0) {
LAB_18004c93d:
    uVar8 = (uint)pHVar7;
    if (param_2 == 0x31a) {
      local_48[0] = 1;
      _Var3 = OnThemeChanged((PhotoPickerCustomSelectionWindow *)this_00,uVar8,_Var9,
                             (__int64)piVar10,local_48);
LAB_18004c972:
      *param_5 = _Var3;
LAB_18004cb02:
      if (local_48[0] != 0) goto LAB_18004cb7c;
    }
    else {
      if (param_2 == 0x114) {
        local_48[0] = 1;
        _Var3 = OnHScroll((PhotoPickerCustomSelectionWindow *)this_00,uVar8,param_3,param_4,local_48
                         );
        goto LAB_18004c972;
      }
      if (param_2 != 0x4e) {
        if (param_2 != 0x111) goto LAB_18004cb07;
        sVar1 = (short)param_3;
        if (sVar1 == 0x473) {
          bVar6 = false;
        }
        else {
          if (sVar1 != 0x474) {
            if ((sVar1 == 0x4b2) && ((short)(param_3 >> 0x10) == 0)) {
              local_48[0] = 1;
              LVar5 = SendMessageW((HWND)self->field_0x1868,0xf0,0,0);
              PicList__ListView__HrSelectAll((ListView *)&self->field_0xb8,(uint)((int)LVar5 == 1));
              goto LAB_18004caff;
            }
            goto LAB_18004cb07;
          }
          bVar6 = true;
        }
        local_48[0] = 1;
        PhotoPickerListView__ExpandCollapseAll((PhotoPickerListView *)&self->field_0x60,bVar6);
LAB_18004caff:
        *param_5 = 0;
        goto LAB_18004cb02;
      }
      if (*(int *)(param_4 + 0x10) == -0x212) {
        local_48[0] = 1;
        _Var3 = OnTTNGetDispInfo((PhotoPickerCustomSelectionWindow *)this_00,uVar8,
                                 (tagNMHDR *)param_4,piVar10);
        *param_5 = _Var3;
        if (local_48[0] != 0) goto LAB_18004cb7c;
      }
      if (*(int *)(param_4 + 0x10) == -0x209) {
        local_48[0] = 1;
        if ((*(longlong *)param_4 == self->field_0x1408) &&
           (pHVar4 = GetFocus(), (HWND)self->field_0x1880 == pHVar4)) {
          TrackTooltip((PhotoPickerCustomSelectionWindow *)&self[-1].field_0x1988,false);
        }
        *param_5 = 0;
        if (local_48[0] != 0) goto LAB_18004cb7c;
      }
      if (*(int *)(param_4 + 0x10) == -0x20a) {
        local_48[0] = 1;
        if ((*(longlong *)param_4 == self->field_0x1408) &&
           (pHVar4 = GetFocus(), (HWND)self->field_0x1880 == pHVar4)) {
          TrackTooltip((PhotoPickerCustomSelectionWindow *)&self[-1].field_0x1988,true);
        }
        *param_5 = 0;
        if (local_48[0] != 0) goto LAB_18004cb7c;
      }
      if (*(longlong *)(param_4 + 8) == 0x4af) {
        if (*(int *)(param_4 + 0x10) == -7) {
          local_48[0] = 1;
          TrackTooltip((PhotoPickerCustomSelectionWindow *)&self[-1].field_0x1988,true);
          *param_5 = 0;
          if (local_48[0] != 0) goto LAB_18004cb7c;
        }
        if ((*(longlong *)(param_4 + 8) == 0x4af) && (*(int *)(param_4 + 0x10) == -8)) {
          local_48[0] = 1;
          TrackTooltip((PhotoPickerCustomSelectionWindow *)&self[-1].field_0x1988,false);
          goto LAB_18004caff;
        }
      }
    }
LAB_18004cb07:
    iVar2 = PhotoAcquireFakeTaskDialogWindow__PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__ProcessWindowMessage
                      ((PhotoAcquireFakeTaskDialogWindow__PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
                        *)self,param_1,param_2,param_3,param_4,param_5,0);
    uVar8 = (uint)(iVar2 != 0);
  }
  else {
LAB_18004cb7c:
    uVar8 = 1;
  }
  return uVar8;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__ShowAndEnableControl
// Address: 18004cca0   Size: 122 bytes
// Mangled: ?ShowAndEnableControl@PhotoPickerCustomSelectionWindow@@AEAAXPEAUHWND__@@_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerCustomSelectionWindow__ShowAndEnableControl(struct HWND__ *
   __ptr64,bool) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow__ShowAndEnableControl
          (PhotoPickerCustomSelectionWindow *self,HWND__ *param_1,bool param_2)

{
  byte bVar1;
  LONG LVar2;
  
  LVar2 = GetWindowLongW(param_1,-0x10);
  bVar1 = (byte)((uint)LVar2 >> 0x18);
  if ((bool)(~(bVar1 >> 3) & 1) != param_2) {
    EnableWindow(param_1,(uint)param_2);
  }
  if ((bool)(bVar1 >> 4 & 1) != param_2) {
    ShowWindow(param_1,-(uint)param_2 & 5);
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__TrackTooltip
// Address: 18004cd24   Size: 71 bytes
// Mangled: ?TrackTooltip@PhotoPickerCustomSelectionWindow@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerCustomSelectionWindow__TrackTooltip(bool) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow__TrackTooltip(PhotoPickerCustomSelectionWindow *self,bool param_1)

{
  if (self->field_0x1450 != 0) {
    if (param_1) {
      UpdateTrackingTooltip(self);
    }
    UIBase__TrackActivate
              ((HWND__ *)self->field_0x18c0,(HWND__ *)self->field_0x1450,
               (__uint64)self->field_0x18c0,param_1);
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__UpdateControlsForSelectionChange
// Address: 18004cd74   Size: 234 bytes
// Mangled: ?UpdateControlsForSelectionChange@PhotoPickerCustomSelectionWindow@@AEAAXPEAVIntSet@DataStructs@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerCustomSelectionWindow__UpdateControlsForSelectionChange(class
   DataStructs__IntSet * __ptr64) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow__UpdateControlsForSelectionChange
          (PhotoPickerCustomSelectionWindow *self,IntSet *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int local_res8 [4];
  IntSet local_28;
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0xffffffff00000000, 8);
  local_28.field_0x8 = 0xffffffff;
  local_28.field_0x10 = (void *)0x0;
  PhotoPickerListView__GetSelectionSet((PhotoPickerListView *)&self->field_0xa0,&local_28);
  local_res8[0] = 0;
  (**(code **)(*(longlong *)self->field_0x98 + 200))((longlong *)self->field_0x98,local_res8);
  iVar1 = DataStructs__IntSet__MemberCount(&local_28);
  SendMessageW((HWND)self->field_0x18a8,0xf1,(ulonglong)(iVar1 == local_res8[0]),0);
  ATL__CWindow__GetParent((CWindow *)&self->field_0x48);
  SendMessageW((HWND)*puVar2,0x904,0,(ulonglong)((int)local_28.field_0x8 != -1));
  if (param_1 != (IntSet *)0x0) {
    DataStructs__IntSet__operator_assign(param_1,&local_28);
  }
  BasePrivate__Delete(local_28.field_0x10);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__UpdateSubHeaderText
// Address: 18004ce68   Size: 452 bytes
// Mangled: ?UpdateSubHeaderText@PhotoPickerCustomSelectionWindow@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerCustomSelectionWindow__UpdateSubHeaderText(void) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow__UpdateSubHeaderText(PhotoPickerCustomSelectionWindow *self)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  ulong uVar4;
  CAtlStringMgr *pCVar5;
  CSimpleStringT__unsigned_short_0 *pCVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  longlong local_res8;
  longlong local_res10;
  LPCWSTR local_res18 [2];
  
  BVar3 = IsWindow((HWND)self->field_0x1458);
  if (BVar3 != 0) {
    uVar8 = 0;
    uVar7 = 0;
    uVar1 = *(uint *)(self->field_0x1a0 + 0x90);
    uVar9 = 0;
    if (uVar1 != 0) {
      do {
        uVar4 = PicList__ListView__NumSelectedItemsInGroup((ListView *)&self->field_0xf8,uVar9);
        uVar8 = uVar8 + uVar4;
        uVar2 = uVar7 + 1;
        if (uVar4 == 0) {
          uVar2 = uVar7;
        }
        uVar7 = uVar2;
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    pCVar5 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res10,(IAtlStringMgr *)pCVar5);
    if (uVar8 == 1) {
      pCVar6 = (CSimpleStringT__unsigned_short_0 *)
               Base__ResourceString__ResourceString((ResourceString *)&local_res8,0x4b7);
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&local_res10,pCVar6);
    }
    else {
      pCVar6 = (CSimpleStringT__unsigned_short_0 *)
               Base__ResourceStringFormat__ResourceStringFormat
                         ((ResourceStringFormat *)&local_res8,0x4b8,(ulonglong)uVar8);
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&local_res10,pCVar6);
    }
    ATL__CStringData__Release((CStringData *)(local_res8 + -0x18));
    pCVar5 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar5);
    if (uVar7 == 1) {
      pCVar6 = (CSimpleStringT__unsigned_short_0 *)
               Base__ResourceString__ResourceString((ResourceString *)local_res18,0x4b9);
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&local_res8,pCVar6);
    }
    else {
      pCVar6 = (CSimpleStringT__unsigned_short_0 *)
               Base__ResourceStringFormat__ResourceStringFormat
                         ((ResourceStringFormat *)local_res18,0x4ba,(ulonglong)uVar7);
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&local_res8,pCVar6);
    }
    ATL__CStringData__Release((CStringData *)(local_res18[0] + -0xc));
    pCVar5 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)local_res18,(IAtlStringMgr *)pCVar5);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                    *)local_res18,0x4bb,local_res10,local_res8);
    BVar3 = SetWindowTextW((HWND)self->field_0x1458,local_res18[0]);
    if (BVar3 == 0) {
      Base__ThrowLastError();
    }
    ATL__CStringData__Release((CStringData *)(local_res18[0] + -0xc));
    ATL__CStringData__Release((CStringData *)(local_res8 + -0x18));
    ATL__CStringData__Release((CStringData *)(local_res10 + -0x18));
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow__UpdateTrackingTooltip
// Address: 18004d034   Size: 266 bytes
// Mangled: ?UpdateTrackingTooltip@PhotoPickerCustomSelectionWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerCustomSelectionWindow__UpdateTrackingTooltip(void) __ptr64 */

void __thiscall
PhotoPickerCustomSelectionWindow__UpdateTrackingTooltip(PhotoPickerCustomSelectionWindow *self)

{
  HWND hWnd;
  BOOL BVar1;
  int iVar2;
  HWND pHVar3;
  undefined1 auStack_58[32];
  tagPOINT local_38;
  undefined8 uStack_30;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if (self->field_0x1450 != 0) {
    hWnd = (HWND)self->field_0x18c0;
    pHVar3 = GetFocus();
    if (hWnd == pHVar3) {
      local_28.left = 0;
      local_28.top = 0;
      local_28.right = 0;
      local_28.bottom = 0;
      BVar1 = GetWindowRect(hWnd,&local_28);
      if (BVar1 != 0) {
        local_38.x = 0;
        local_38.y = 0;
        uStack_30 = 0;
        SendMessageW((HWND)self->field_0x18c0,0x419,0,(LPARAM)&local_38);
        iVar2 = MapWindowPoints((HWND)self->field_0x18c0,(HWND)0x0,&local_38,2);
        if (iVar2 != 0) {
          SendMessageW((HWND)self->field_0x1450,0x412,0,
                       (longlong)
                       (int)((local_28.top + -1) * 0x10000 |
                            ((int)uStack_30 + local_38.x) / 2 & 0xffffU));
        }
      }
    }
  }
  return;
}

