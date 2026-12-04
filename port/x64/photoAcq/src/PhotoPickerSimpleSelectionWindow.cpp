// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerSimpleSelectionWindow
#include "../types.h"

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__PhotoPickerSimpleSelectionWindow
// Address: 18004d388   Size: 266 bytes
// Mangled: ??0PhotoPickerSimpleSelectionWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerSimpleSelectionWindow__PhotoPickerSimpleSelectionWindow(void) __ptr64
    */

PhotoPickerSimpleSelectionWindow * __thiscall
PhotoPickerSimpleSelectionWindow__PhotoPickerSimpleSelectionWindow
          (PhotoPickerSimpleSelectionWindow *self)

{
  code *pcVar1;
  int in_EDX;
  
  PhotoAcquireFakeTaskDialogMessageMap__PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)self);
  pcVar1 = DefWindowProcW_exref;
  self->field_0x48 = 0;
  self->field_0x68 = 0;
  self->field_0x80 = pcVar1;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl__PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__
  ;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  PhotoPickerAddTagsButton__PhotoPickerAddTagsButton((PhotoPickerAddTagsButton *)&self->field_0xa0);
  pcVar1 = DefWindowProcW_exref;
  self->field_0x4e0 = 0;
  *(undefined2 *)&self->field_0x4e8 = 0;
  *(undefined1 *)&self->field_0x4f0 = 1;
  self->field_0x498 = 0;
  self->field_0x4b8 = 0;
  self->field_0x4d0 = pcVar1;
  self->field_0x490 = &PhotoPickerEventThumbView___vftable_;
  self->field_0x4c0 = 0;
  *(undefined4 *)&self->field_0x4c8 = 0;
  self->field_0x4f8 = 0;
  *(undefined4 *)&self->field_0x500 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0x500 + 4) = 0xffffffff;
  self->field_0x508 = 0;
  UIBase__StackThumbnailPainter__StackThumbnailPainter
            ((StackThumbnailPainter *)&self->field_0x510,in_EDX);
  self->field_0x550 = 0;
  self->field_0x558 = 0;
  self->field_0x560 = 0;
  self->field_0x568 = 0;
  *(undefined1 *)&self->field_0x8 = 0;
  return self;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__dtor_PhotoPickerSimpleSelectionWindow
// Address: 18004d67c   Size: 99 bytes
// Mangled: ??1PhotoPickerSimpleSelectionWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerSimpleSelectionWindow__dtor_PhotoPickerSimpleSelectionWindow(void)
   __ptr64 */

void __thiscall
PhotoPickerSimpleSelectionWindow__dtor_PhotoPickerSimpleSelectionWindow
          (PhotoPickerSimpleSelectionWindow *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl__PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__
  ;
  if ((HGDIOBJ)self->field_0x550 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)self->field_0x550);
    self->field_0x550 = 0;
  }
  PhotoPickerEventThumbView__dtor_PhotoPickerEventThumbView
            ((PhotoPickerEventThumbView *)&self->field_0x490);
  PhotoPickerAddTagsButton__dtor_PhotoPickerAddTagsButton((PhotoPickerAddTagsButton *)&self->field_0xa0)
  ;
  PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__dtor_PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
            ((PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
              *)self);
  return;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 18004d830   Size: 9 bytes
// Mangled: ??_EPhotoPickerSimpleSelectionWindow@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerSimpleSelectionWindow::`vector deleting
   destructor'Gh_adjustor_64 (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerSimpleSelectionWindow___vector_deleting_destructor__adjustor_64__
          (PhotoPickerSimpleSelectionWindow *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoPickerSimpleSelectionWindow *)(self[-1].pad_0x518 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__GhidraQ_scalar_deleting_destructor
// Address: 18004d8f0   Size: 52 bytes
// Mangled: ??_GPhotoPickerSimpleSelectionWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerSimpleSelectionWindow::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerSimpleSelectionWindow___scalar_deleting_destructor_
          (PhotoPickerSimpleSelectionWindow *self,uint param_1)

{
  PhotoPickerSimpleSelectionWindow__dtor_PhotoPickerSimpleSelectionWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x570);
  }
  return self;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__GetIdealSize
// Address: 18004e394   Size: 286 bytes
// Mangled: ?GetIdealSize@PhotoPickerSimpleSelectionWindow@@AEAAXPEAUHDC__@@PEAUtagSIZE@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerSimpleSelectionWindow__GetIdealSize(struct HDC__ *
   __ptr64,struct tagSIZE * __ptr64) __ptr64 */

void __thiscall
PhotoPickerSimpleSelectionWindow__GetIdealSize
          (PhotoPickerSimpleSelectionWindow *self,HDC__ *param_1,tagSIZE *param_2)

{
  int iVar1;
  int iVar2;
  tagSIZE local_res8;
  tagSIZE local_res18;
  tagSIZE local_res20;
  tagSIZE local_38;
  Graphics local_30;
  
  iVar1 = GetDeviceCaps(param_1,0x58);
  iVar1 = MulDiv(500,iVar1,0x60);
  local_res18.cy = 0;
  local_res8.cy = 0;
  local_38.cx = 0;
  local_38.cy = 0;
  local_res20.cx = 0;
  local_res20.cy = 0;
  param_2->cx = iVar1;
  local_res8.cx =
       (iVar1 - (*(int *)((longlong)&self->field_0x568 + 4) * 2 + 0xaa)) -
       *(int *)&self->field_0x558;
  local_res18.cx = local_res8.cx;
  UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)&self->field_0x88,false,&local_res18);
  UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)&self->field_0x90,false,&local_res8);
  UIBase__GetEditIdealSize((CEditT__ATL_CWindow *)&self->field_0x98,&local_38);
  Gdiplus__Graphics__Graphics(&local_30,param_1);
  iVar1 = (int)local_30.field_0x8;
  GhidraSub((void *)&(local_30.field_0x8), 0, 4) = 0;
  if (iVar1 == 0) {
    UIControls__ButtonEx__Measure((ButtonEx *)&self->field_0xa8,&local_30,&local_res20);
  }
  GdipDeleteGraphics(local_30.pad_0x0);
  iVar2 = *(int *)((longlong)&self->field_0x560 + 4) + *(int *)&self->field_0x560 +
          *(int *)((longlong)&self->field_0x558 + 4) + local_res20.cy + local_38.cy + local_res8.cy
          + local_res18.cy;
  iVar1 = 0x78;
  if (0x78 < iVar2) {
    iVar1 = iVar2;
  }
  param_2->cy = iVar1;
  return;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__LayoutChildren
// Address: 18004eb44   Size: 955 bytes
// Mangled: ?LayoutChildren@PhotoPickerSimpleSelectionWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerSimpleSelectionWindow__LayoutChildren(void) __ptr64 */

void __thiscall
PhotoPickerSimpleSelectionWindow__LayoutChildren(PhotoPickerSimpleSelectionWindow *self)

{
  LONG LVar1;
  BOOL BVar2;
  int iVar3;
  tagSIZE *ptVar4;
  undefined1 auStackY_c8[32];
  HDWP local_88;
  tagSIZE local_80;
  tagSIZE local_78;
  tagSIZE local_70;
  Graphics local_68;
  tagSIZE local_58;
  tagSIZE local_50 [3];
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_c8;
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  BVar2 = GetClientRect((HWND)self->field_0x48,&local_38);
  if (BVar2 == 0) {
    Base__ThrowLastError();
  }
  BVar2 = IsRectEmpty(&local_38);
  if (BVar2 == 0) {
    local_38.left = local_38.left + *(int *)&self->field_0x558;
    local_88 = BeginDeferWindowPos(5);
    GhidraSub((void *)&(local_68.pad_0x0), 0, 4) = local_38.left;
    GhidraSub((void *)&(local_68.pad_0x0), 4, 4) = local_38.top;
    GhidraSub((void *)&(local_68.field_0x8), 0, 4) = local_38.right;
    GhidraSub((void *)&(local_68.field_0x8), 4, 4) = local_38.bottom;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)self->field_0x498,(HWND__ *)0x0,
               (local_38.right - *(int *)((longlong)&self->field_0x568 + 4)) + -0xaa,local_38.top,
               0xaa,0x78,0x14);
    local_80.cx = local_38.right + (-0x55 - *(int *)((longlong)&self->field_0x568 + 4)) * 2;
    local_38.right = local_80.cx;
    local_78.cx = local_80.cx - local_38.left;
    local_78.cy = 0;
    local_80.cx = local_80.cx - local_38.left;
    local_80.cy = 0;
    local_58.cx = 0;
    local_58.cy = 0;
    local_70.cx = 0;
    local_70.cy = 0;
    UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)&self->field_0x90,false,&local_78);
    ptVar4 = &local_80;
    UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)&self->field_0x88,false,ptVar4);
    iVar3 = (int)ptVar4;
    UIBase__GetEditIdealSize((CEditT__ATL_CWindow *)&self->field_0x98,&local_58);
    Gdiplus__Graphics__Graphics(&local_68,(HWND__ *)self->field_0x48,iVar3);
    iVar3 = (int)local_68.field_0x8;
    GhidraSub((void *)&(local_68.field_0x8), 0, 4) = 0;
    if (iVar3 == 0) {
      UIControls__ButtonEx__Measure((ButtonEx *)&self->field_0xa8,&local_68,&local_70);
    }
    GdipDeleteGraphics(CONCAT44(GhidraSub((void *)&(local_68.pad_0x0), 4, 4),GhidraSub((void *)&(local_68.pad_0x0), 0, 4)));
    LVar1 = local_58.cy;
    local_38.bottom =
         *(int *)((longlong)&self->field_0x558 + 4) + *(int *)&self->field_0x560 + local_70.cy +
         local_58.cy + local_80.cy + local_78.cy + *(int *)((longlong)&self->field_0x560 + 4) +
         local_38.top;
    iVar3 = local_38.top + local_78.cy;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)self->field_0x90,(HWND__ *)0x0,local_38.left,
               local_38.top,local_38.right - local_38.left,iVar3 - local_38.top,0x14);
    local_38.top = *(int *)((longlong)&self->field_0x560 + 4) + iVar3;
    iVar3 = local_80.cy + local_38.top;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)self->field_0x88,(HWND__ *)0x0,local_38.left,
               local_38.top,local_38.right - local_38.left,iVar3 - local_38.top,0x14);
    local_50[0].cx = 0;
    local_50[0].cy = 0;
    local_38.top = *(int *)((longlong)&self->field_0x558 + 4) + iVar3;
    UIBase__CheckBoxPainter__GetSystemCheckBoxSize((HWND__ *)self->field_0x48,local_50);
    local_38.left = local_38.left + *(int *)&self->field_0x568 + local_50[0].cx;
    iVar3 = LVar1 + local_38.top;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)self->field_0x98,(HWND__ *)0x0,local_38.left,
               local_38.top,local_38.right - local_38.left,iVar3 - local_38.top,0x14);
    iVar3 = *(int *)&self->field_0x560 + iVar3;
    local_38.top = iVar3;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)self->field_0xb0,(HWND__ *)0x0,local_38.left,
               iVar3,local_38.right - local_38.left,local_70.cy,0x14);
    UIBase__DeferWindowPos__End((DeferWindowPos *)&local_88);
  }
  return;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__OnCreate
// Address: 18004f230   Size: 1270 bytes
// Mangled: ?OnCreate@PhotoPickerSimpleSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoPickerSimpleSelectionWindow__OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerSimpleSelectionWindow__OnCreate
          (PhotoPickerSimpleSelectionWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__OnCustomSelectClicked
// Address: 18004f73c   Size: 140 bytes
// Mangled: ?OnCustomSelectClicked@PhotoPickerSimpleSelectionWindow@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerSimpleSelectionWindow__OnCustomSelectClicked(unsigned
   short,unsigned short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerSimpleSelectionWindow__OnCustomSelectClicked
          (PhotoPickerSimpleSelectionWindow *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  undefined8 *puVar1;
  
  EnableWindow((HWND)self->field_0x98,0);
  SendMessageW((HWND)self->field_0x98,0x1501,0,0x1800af9ac);
  EnableWindow((HWND)self->field_0xb0,0);
  ATL__CWindow__GetParent((CWindow *)&self->field_0x48);
  SendMessageW((HWND)*puVar1,0x902,0,1);
  return 0;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__OnSimpleSelectClicked
// Address: 18004f9bc   Size: 168 bytes
// Mangled: ?OnSimpleSelectClicked@PhotoPickerSimpleSelectionWindow@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerSimpleSelectionWindow__OnSimpleSelectClicked(unsigned
   short,unsigned short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerSimpleSelectionWindow__OnSimpleSelectClicked
          (PhotoPickerSimpleSelectionWindow *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  LPARAM *pLVar1;
  undefined8 *puVar2;
  HWND__ *local_res20;
  
  local_res20 = param_3;
  EnableWindow((HWND)self->field_0x98,1);
  pLVar1 = (LPARAM *)Base__ResourceString__ResourceString((ResourceString *)&local_res20,0x491);
  SendMessageW((HWND)self->field_0x98,0x1501,0,*pLVar1);
  ATL__CStringData__Release((CStringData *)(local_res20 + -6));
  EnableWindow((HWND)self->field_0xb0,1);
  ATL__CWindow__GetParent((CWindow *)&self->field_0x48);
  SendMessageW((HWND)*puVar2,0x902,0,0);
  return 0;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__OnSize
// Address: 18004fa6c   Size: 19 bytes
// Mangled: ?OnSize@PhotoPickerSimpleSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerSimpleSelectionWindow__OnSize(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerSimpleSelectionWindow__OnSize
          (PhotoPickerSimpleSelectionWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  LayoutChildren(self);
  return 0;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow__ProcessWindowMessage
// Address: 180050380   Size: 318 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerSimpleSelectionWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerSimpleSelectionWindow__ProcessWindowMessage(struct HWND__
   * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerSimpleSelectionWindow__ProcessWindowMessage
          (PhotoPickerSimpleSelectionWindow *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  short sVar1;
  int iVar2;
  __int64 _Var3;
  LRESULT LVar4;
  PhotoPickerSimpleSelectionWindow *this_00;
  HWND hWnd;
  undefined4 in_register_00000084;
  short sVar5;
  int *in_stack_ffffffffffffffd8;
  
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (PhotoPickerSimpleSelectionWindow *)(self[-1].pad_0x518 + 0x18);
  if (param_2 == 1) {
    _Var3 = OnCreate(this_00,(uint)param_1,CONCAT44(in_register_00000084,param_2),param_3,
                     in_stack_ffffffffffffffd8);
  }
  else {
    if (param_2 != 5) {
      if (param_2 != 2) {
        if (param_2 != 7) {
          if (param_2 != 0x111) {
LAB_180050483:
            iVar2 = PhotoAcquireFakeTaskDialogWindow__PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__ProcessWindowMessage
                              ((PhotoAcquireFakeTaskDialogWindow__PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
                                *)self,param_1,param_2,param_3,param_4,param_5,0);
            return (uint)(iVar2 != 0);
          }
          sVar5 = (short)param_3;
          sVar1 = (short)(param_3 >> 0x10);
          if ((sVar5 == 0x465) && (sVar1 == 0)) {
            _Var3 = OnSimpleSelectClicked
                              (this_00,(ushort)param_1,0x111,(HWND__ *)param_3,
                               in_stack_ffffffffffffffd8);
          }
          else {
            if ((sVar5 != 0x466) || (sVar1 != 0)) {
              if ((sVar5 == 0x468) && (sVar1 == 0)) {
                PhotoPickerAddTagsButton__Activate((PhotoPickerAddTagsButton *)&self->field_0x60);
                goto LAB_18005040c;
              }
              goto LAB_180050483;
            }
            _Var3 = OnCustomSelectClicked
                              ((PhotoPickerSimpleSelectionWindow *)(self[-1].pad_0x518 + 0x18),
                               (ushort)param_1,0x111,(HWND__ *)param_3,in_stack_ffffffffffffffd8);
          }
          goto LAB_1800503b2;
        }
        LVar4 = SendMessageW((HWND)self->field_0x48,0xf0,0,0);
        if ((int)LVar4 == 1) {
          hWnd = (HWND)self->field_0x48;
        }
        else {
          hWnd = (HWND)self->field_0x50;
        }
        SetFocus(hWnd);
      }
LAB_18005040c:
      *param_5 = 0;
      return 1;
    }
    _Var3 = OnSize(this_00,(uint)param_1,CONCAT44(in_register_00000084,param_2),param_3,
                   in_stack_ffffffffffffffd8);
  }
LAB_1800503b2:
  *param_5 = _Var3;
  return 1;
}

