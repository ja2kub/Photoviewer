// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__InPlaceEdit
#include "../types.h"

// ==========================================================================
// UIControls__InPlaceEdit__IsActive
// Address: 180044754   Size: 30 bytes
// Mangled: ?IsActive@InPlaceEdit@UIControls@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl UIControls__InPlaceEdit__IsActive(void)const __ptr64 */

bool __thiscall UIControls__InPlaceEdit__IsActive(InPlaceEdit *self)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)self->field_0x8);
  return BVar1 != 0;
}

// ==========================================================================
// UIControls__InPlaceEdit__ProcessWindowMessage
// Address: 180046a80   Size: 608 bytes
// Mangled: ?ProcessWindowMessage@InPlaceEdit@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl UIControls__InPlaceEdit__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIControls__InPlaceEdit__ProcessWindowMessage
          (InPlaceEdit *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  BOOL BVar1;
  __int64 _Var2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x87) {
    *param_5 = 0x86;
    return 1;
  }
  uVar5 = 0x102;
  if ((param_2 == 0x102) || (uVar5 = 0x807a, param_2 == 0x807a)) {
    param_6 = 1;
    _Var2 = OnChar(self,uVar5,param_3,param_3,(int *)&param_6);
LAB_180046afa:
    *param_5 = _Var2;
LAB_180046bf3:
    if (param_6 != 0) {
      return 1;
    }
  }
  else {
    if ((param_2 == 0x100) || (param_2 == 0x807b)) {
      param_6 = 1;
      _Var2 = OnKeyDown(self,0x807a,param_3,param_3,(int *)&param_6);
      goto LAB_180046afa;
    }
    if (param_2 == 8) {
      param_6 = 1;
      if ((param_3 == 0) || (BVar1 = IsChild((HWND)self->field_0x8,(HWND)param_3), BVar1 == 0)) {
        End(self,2);
      }
      *param_5 = 0;
      goto LAB_180046bf3;
    }
    if (param_2 == 2) {
      UIBase__AutoDestroyWindow__Destroy((AutoDestroyWindow *)&self->field_0x128);
      InPlaceEditParentSubclasser__Detach((InPlaceEditParentSubclasser *)&self->field_0x130);
      if (self->field_0xa0 != 0) {
        ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__UnsubclassWindow
                  ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)
                   &self->field_0x98,1);
      }
      UIControlsPrivate__EndIMEComposition((HWND__ *)self->field_0x8,true);
      End(self,0);
      *param_5 = 0;
    }
    else if (param_2 == 0x319) {
      param_6 = 1;
      ATL__CWindow__GetParent((CWindow *)&self->field_0x8);
      PostMessageW((HWND)*puVar3,0x319,param_3,param_4);
      *param_5 = 1;
      goto LAB_180046bf3;
    }
  }
  if (param_2 == *(uint *)&self->field_0x90) {
    param_6 = 1;
    _Var2 = (*(*(code **)((char *)(self->vftable) + 0)))(self,param_2,param_3,param_4,&param_6);
    *param_5 = _Var2;
    if (param_6 != 0) {
      return 1;
    }
  }
  if (param_2 == 0x113) {
    param_6 = 1;
    if (param_3 == 1) {
      KillTimer((HWND)self->field_0x8,1);
      if ((HWND__ *)self->field_0x80 != (HWND__ *)0x0) {
        UIBase__TrackActivate((HWND__ *)self->field_0x8,(HWND__ *)self->field_0x80,0,false);
      }
    }
    else {
      param_6 = 0;
    }
    *param_5 = 0;
    return (uint)(param_6 != 0);
  }
  if ((param_2 != 0x4e) || (*(int *)(param_4 + 0x10) != -0x212)) {
    return 0;
  }
  if (*(longlong *)param_4 == self->field_0x78) {
    uVar4 = self->field_0x68;
  }
  else {
    if (*(longlong *)param_4 != self->field_0x80) goto LAB_180046cb8;
    uVar4 = self->field_0x70;
  }
  *(undefined8 *)(param_4 + 0x18) = uVar4;
LAB_180046cb8:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// UIControls__InPlaceEdit__InPlaceEdit
// Address: 180077094   Size: 406 bytes
// Mangled: ??0InPlaceEdit@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIControls__InPlaceEdit__InPlaceEdit(void) __ptr64 */

InPlaceEdit * __thiscall UIControls__InPlaceEdit__InPlaceEdit(InPlaceEdit *self)

{
  UINT UVar1;
  CAtlStringMgr *pCVar2;
  
  self->field_0x8 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->field_0x40 = DefWindowProcW_exref;
  self->vftable = (InPlaceEdit_vtbl *)&_vftable_;
  *(undefined1 *)&self->field_0x58 = 1;
  *(undefined4 *)((longlong)&self->field_0x58 + 4) = 0;
  self->field_0x60 = 0;
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x68,(IAtlStringMgr *)pCVar2);
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x70,(IAtlStringMgr *)pCVar2);
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0xa0 = 0;
  self->field_0xc0 = 0;
  self->field_0xc8 = 0;
  *(undefined4 *)&self->field_0xd0 = 0;
  self->field_0xd8 = DefWindowProcW_exref;
  self->field_0x98 = &SpecialKeyGetter___vftable_;
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0xe0,(IAtlStringMgr *)pCVar2);
  self->field_0xe8 = 0;
  self->field_0xf0 = 0;
  self->field_0xf8 = 0;
  self->field_0x100 = 0;
  *(undefined4 *)&self->field_0x108 = 0;
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x110,(IAtlStringMgr *)pCVar2);
  self->field_0x118 = 0;
  self->field_0x120 = 0;
  self->field_0x128 = 0;
  self->field_0x130 = &InPlaceEditParentSubclasser___vftable_;
  self->field_0x138 = 0;
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x140,(IAtlStringMgr *)pCVar2);
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  UVar1 = RegisterWindowMessageA("AC_ItemActivate");
  *(UINT *)&self->field_0x90 = UVar1;
  return self;
}

// ==========================================================================
// UIControls__InPlaceEdit__dtor_InPlaceEdit
// Address: 180077240   Size: 204 bytes
// Mangled: ??1InPlaceEdit@UIControls@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UIControls__InPlaceEdit__dtor_InPlaceEdit(void) __ptr64 */

void __thiscall UIControls__InPlaceEdit__dtor_InPlaceEdit(InPlaceEdit *self)

{
  BOOL BVar1;
  
  self->vftable = (InPlaceEdit_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x8);
  }
  InPlaceEditParentSubclasser__dtor_InPlaceEditParentSubclasser
            ((InPlaceEditParentSubclasser *)&self->field_0x130);
  UIBase__AutoDestroyWindow__Destroy((AutoDestroyWindow *)&self->field_0x128);
  Base__PtrRef__IMLangFontLink__Release((PtrRef__IMLangFontLink *)&self->field_0x120);
  ATL__CStringData__Release((CStringData *)(self->field_0x110 + -0x18));
  Base__PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&self->field_0xf0);
  Base__PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&self->field_0xe8);
  SpecialKeyGetter__dtor_SpecialKeyGetter((SpecialKeyGetter *)&self->field_0x98);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x88);
  ATL__CStringData__Release((CStringData *)(self->field_0x70 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x68 + -0x18));
  WTL__CBitmapT__1__dtor_CBitmapT__1((CBitmapT__1 *)&self->field_0x60);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// UIControls__InPlaceEdit__GhidraQ_vector_deleting_destructor
// Address: 180077370   Size: 52 bytes
// Mangled: ??_EInPlaceEdit@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls__InPlaceEdit::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls__InPlaceEdit___vector_deleting_destructor_(InPlaceEdit *self,uint param_1)

{
  InPlaceEdit__dtor_InPlaceEdit(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x148);
  }
  return self;
}

// ==========================================================================
// UIControls__InPlaceEdit__Begin
// Address: 1800773ec   Size: 219 bytes
// Mangled: ?Begin@InPlaceEdit@UIControls@@QEAA_NPEAUHWND__@@PEAUIInPlaceEditNotify@2@PEBXPEAUIInPlaceEditNotifyChange@2@2PEBGK44KAEBUtagRECT@@4AEBVFont@Gdiplus@@@Z
// ==========================================================================
/* public: bool __cdecl UIControls__InPlaceEdit__Begin(struct HWND__ * __ptr64,struct
   UIControls__IInPlaceEditNotify * __ptr64,void const * __ptr64,struct
   UIControls__IInPlaceEditNotifyChange * __ptr64,void const * __ptr64,unsigned short const *
   __ptr64,unsigned long,unsigned short const * __ptr64,unsigned short const * __ptr64,unsigned
   long,struct tagRECT const & __ptr64,unsigned short const * __ptr64,class Gdiplus__Font const &
   __ptr64) __ptr64 */

bool __thiscall
UIControls__InPlaceEdit__Begin
          (InPlaceEdit *self,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
          IInPlaceEditNotifyChange *param_4,void *param_5,ushort *param_6,ulong param_7,
          ushort *param_8,ushort *param_9,ulong param_10,tagRECT *param_11,ushort *param_12,
          Font *param_13)

{
  HFONT__ *ho;
  bool bVar1;
  HFONT__ *pHVar2;
  void *in_stack_ffffffffffffffb0;
  ulong in_stack_ffffffffffffffc0;
  ulong in_stack_ffffffffffffffd8;
  
  pHVar2 = GdipUtil__GetHFONTFromGdiplusFont(param_13);
  ho = (HFONT__ *)self->field_0x60;
  if ((ho != (HFONT__ *)0x0) && (ho != pHVar2)) {
    DeleteObject(ho);
  }
  self->field_0x60 = pHVar2;
  if (pHVar2 == (HFONT__ *)0x0) {
    bVar1 = false;
  }
  else {
    bVar1 = Begin(self,param_1,param_2,param_3,param_4,in_stack_ffffffffffffffb0,param_6,
                  in_stack_ffffffffffffffc0,param_8,param_9,in_stack_ffffffffffffffd8,param_11,
                  param_12,pHVar2);
  }
  return bVar1;
}

// ==========================================================================
// UIControls__InPlaceEdit__Begin
// Address: 1800774d0   Size: 218 bytes
// Mangled: ?Begin@InPlaceEdit@UIControls@@QEAA_NPEAUHWND__@@PEAUIInPlaceEditNotify@2@PEBXPEAUIInPlaceEditNotifyChange@2@2PEBGK44KAEBUtagRECT@@4PEAUHFONT__@@@Z
// ==========================================================================
/* public: bool __cdecl UIControls__InPlaceEdit__Begin(struct HWND__ * __ptr64,struct
   UIControls__IInPlaceEditNotify * __ptr64,void const * __ptr64,struct
   UIControls__IInPlaceEditNotifyChange * __ptr64,void const * __ptr64,unsigned short const *
   __ptr64,unsigned long,unsigned short const * __ptr64,unsigned short const * __ptr64,unsigned
   long,struct tagRECT const & __ptr64,unsigned short const * __ptr64,struct HFONT__ * __ptr64)
   __ptr64 */

bool __thiscall
UIControls__InPlaceEdit__Begin
          (InPlaceEdit *self,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
          IInPlaceEditNotifyChange *param_4,void *param_5,ushort *param_6,ulong param_7,
          ushort *param_8,ushort *param_9,ulong param_10,tagRECT *param_11,ushort *param_12,
          HFONT__ *param_13)

{
  bool bVar1;
  void *in_stack_ffffffffffffffb0;
  ulong in_stack_ffffffffffffffc0;
  
  Base__String__operator_assign((String *)&self->field_0xe0,param_8);
  Base__String__operator_assign((String *)&self->field_0x68,param_9);
  bVar1 = BeginInternal(self,param_1,param_2,param_3,param_4,in_stack_ffffffffffffffb0,param_6,
                        in_stack_ffffffffffffffc0,param_11,param_12,param_13);
  SendMessageW((HWND)self->field_0x8,0xc5,0x9ff,0);
  return bVar1;
}

// ==========================================================================
// UIControls__InPlaceEdit__BeginForPath
// Address: 1800775b4   Size: 354 bytes
// Mangled: ?BeginForPath@InPlaceEdit@UIControls@@QEAA_NPEAUHWND__@@PEAUIInPlaceEditNotify@2@PEBXPEAUIInPlaceEditNotifyChange@2@2PEBGKAEBUtagRECT@@4AEBVFont@Gdiplus@@@Z
// ==========================================================================
/* public: bool __cdecl UIControls__InPlaceEdit__BeginForPath(struct HWND__ * __ptr64,struct
   UIControls__IInPlaceEditNotify * __ptr64,void const * __ptr64,struct
   UIControls__IInPlaceEditNotifyChange * __ptr64,void const * __ptr64,unsigned short const *
   __ptr64,unsigned long,struct tagRECT const & __ptr64,unsigned short const * __ptr64,class
   Gdiplus__Font const & __ptr64) __ptr64 */

bool __thiscall
UIControls__InPlaceEdit__BeginForPath
          (InPlaceEdit *self,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
          IInPlaceEditNotifyChange *param_4,void *param_5,ushort *param_6,ulong param_7,
          tagRECT *param_8,ushort *param_9,Font *param_10)

{
  HFONT__ *ho;
  bool bVar1;
  HRESULT HVar2;
  int iVar3;
  HFONT__ *pHVar4;
  LRESULT LVar5;
  void *in_stack_ffffffffffffffa0;
  ulong in_stack_ffffffffffffffb0;
  
  pHVar4 = GdipUtil__GetHFONTFromGdiplusFont(param_10);
  ho = (HFONT__ *)self->field_0x60;
  if ((ho != (HFONT__ *)0x0) && (ho != pHVar4)) {
    DeleteObject(ho);
  }
  self->field_0x60 = pHVar4;
  if (pHVar4 == (HFONT__ *)0x0) {
    bVar1 = false;
  }
  else {
    bVar1 = BeginInternal(self,param_1,param_2,param_3,(IInPlaceEditNotifyChange *)0x0,
                          in_stack_ffffffffffffffa0,param_6,in_stack_ffffffffffffffb0,param_8,
                          param_9,pHVar4);
    if (bVar1) {
      param_4 = (IInPlaceEditNotifyChange *)0x0;
      HVar2 = SHGetDesktopFolder((IShellFolder **)&param_4);
      if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(HVar2);
      }
      iVar3 = SHLimitInputEdit(self->field_0x8,param_4);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      LVar5 = SendMessageW((HWND)self->field_0x8,0xd5,0,0);
      if (0x104 < LVar5) {
        SendMessageW((HWND)self->field_0x8,0xc5,0x104,0);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&param_4);
    }
  }
  return bVar1;
}

// ==========================================================================
// UIControls__InPlaceEdit__BeginInternal
// Address: 18007772c   Size: 858 bytes
// Mangled: ?BeginInternal@InPlaceEdit@UIControls@@AEAA_NPEAUHWND__@@PEAUIInPlaceEditNotify@2@PEBXPEAUIInPlaceEditNotifyChange@2@2PEBGKAEBUtagRECT@@4PEAUHFONT__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl UIControls__InPlaceEdit__BeginInternal(struct HWND__ * __ptr64,struct
   UIControls__IInPlaceEditNotify * __ptr64,void const * __ptr64,struct
   UIControls__IInPlaceEditNotifyChange * __ptr64,void const * __ptr64,unsigned short const *
   __ptr64,unsigned long,struct tagRECT const & __ptr64,unsigned short const * __ptr64,struct
   HFONT__ * __ptr64) __ptr64 */

bool __thiscall
UIControls__InPlaceEdit__BeginInternal
          (InPlaceEdit *self,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
          IInPlaceEditNotifyChange *param_4,void *param_5,ushort *param_6,ulong param_7,
          tagRECT *param_8,ushort *param_9,HFONT__ *param_10)

{
  BOOL BVar1;
  int iVar2;
  HWND pHVar3;
  HWND pHVar4;
  ulonglong uVar5;
  undefined1 auStackY_d8[32];
  ULONG_PTR in_stack_ffffffffffffff80;
  HWND local_78;
  HWND local_70;
  void *local_68;
  tagRECT local_60;
  tagRECT local_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_d8;
  local_68 = param_3;
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (((BVar1 == 0) && (param_6 != (ushort *)0x0)) && (param_10 != (HFONT__ *)0x0)) {
    local_60.left = 0;
    local_60.top = 0;
    local_60.right = 0;
    local_60.bottom = 0;
    BVar1 = GetClientRect(param_1,&local_60);
    if (BVar1 != 0) {
      InflateRect(&local_60,-10,-6);
      if (local_60.left < local_60.right) {
        if (local_60.top < local_60.bottom) {
          local_50.left = param_8->left;
          local_50.top = param_8->top;
          local_50.right = param_8->right;
          local_50.bottom = param_8->bottom;
          BVar1 = IntersectRect(&local_50,param_8,&local_60);
          if (BVar1 != 0) {
            pHVar3 = IsolationAwareCreateWindowExW
                               (0,L"Static",(LPCWSTR)param_9,0x4000000b,0,0,0,0,param_1,(HMENU)0x0,
                                (HINSTANCE)0x0,in_stack_ffffffffffffff80);
            local_70 = pHVar3;
            pHVar4 = IsolationAwareCreateWindowExW
                               (0,L"Edit",L"",0x44801184,0,0,0,0,param_1,(HMENU)0x0,(HINSTANCE)0x0,
                                in_stack_ffffffffffffff80);
            local_78 = pHVar4;
            if ((pHVar4 == (HWND)0x0) ||
               (iVar2 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0
                                        *)self,pHVar4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(-0x7fffbffb);
            }
            self->field_0x138 = self;
            IsolationAwareSetWindowSubclass
                      (param_1,pHVar4,(__uint64)&self->field_0x130,(__uint64)&self->field_0x130);
            local_70 = (HWND)0x0;
            UIBase__AutoDestroyWindow__Destroy((AutoDestroyWindow *)&self->field_0x128);
            self->field_0x128 = pHVar3;
            SendMessageW((HWND)self->field_0x8,0xd3,3,0);
            self->field_0x48 = GhidraSub((void *)&(local_50), 0, 8);
            self->field_0x50 = GhidraSub((void *)&(local_50), 8, 8);
            *(undefined4 *)((longlong)&self->field_0x58 + 4) = 0x104;
            SetWindowTextW((HWND)self->field_0x8,(LPCWSTR)param_6);
            SendMessageW((HWND)self->field_0x8,0xb1,0,-1);
            SetPos(self,param_6);
            SetFocus((HWND)self->field_0x8);
            SendMessageW((HWND)self->field_0x8,0xb7,0,0);
            *(undefined1 *)&self->field_0x58 = 0;
            local_78 = (HWND)0x0;
            uVar5 = SendMessageW((HWND)self->field_0x8,0xd9,1,0);
            SendMessageW((HWND)self->field_0x8,0xd8,1,uVar5 & 0xffffffff | 4);
            if (param_2 != (IInPlaceEditNotify *)0x0) {
              (*(code *)**(undefined8 **)param_2)(param_2);
            }
            if ((longlong *)self->field_0xe8 != (longlong *)0x0) {
              (**(code **)(*(longlong *)self->field_0xe8 + 8))();
            }
            self->field_0xe8 = param_2;
            if (param_4 != (IInPlaceEditNotifyChange *)0x0) {
              (*(code *)**(undefined8 **)param_4)(param_4);
            }
            if ((longlong *)self->field_0xf0 != (longlong *)0x0) {
              (**(code **)(*(longlong *)self->field_0xf0 + 8))();
            }
            self->field_0xf0 = param_4;
            self->field_0xf8 = local_68;
            self->field_0x100 = 0;
            UIBase__AutoDestroyWindow__Destroy((AutoDestroyWindow *)&local_78);
            UIBase__AutoDestroyWindow__Destroy((AutoDestroyWindow *)&local_70);
            return true;
          }
        }
      }
    }
  }
  return false;
}

// ==========================================================================
// UIControls__InPlaceEdit__ClearMembers
// Address: 180077a94   Size: 278 bytes
// Mangled: ?ClearMembers@InPlaceEdit@UIControls@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl UIControls__InPlaceEdit__ClearMembers(void) __ptr64 */

void __thiscall UIControls__InPlaceEdit__ClearMembers(InPlaceEdit *self)

{
  longlong *plVar1;
  BOOL BVar2;
  
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  *(undefined1 *)&self->field_0x58 = 1;
  *(undefined4 *)((longlong)&self->field_0x58 + 4) = 0;
  plVar1 = (longlong *)self->field_0x120;
  if (plVar1 != (longlong *)0x0) {
    if (self->field_0x118 != 0) {
      (**(code **)(*plVar1 + 0x48))();
      self->field_0x118 = 0;
    }
    Base__PtrRef__IMLangFontLink__Release((PtrRef__IMLangFontLink *)&self->field_0x120);
  }
  if (self->field_0x60 != 0) {
    WTL__CFontT__1__DeleteObject((CFontT__1 *)&self->field_0x60);
  }
  Base__String__operator_assign((String *)&self->field_0xe0,(ushort *)L"");
  ATL__CSimpleStringT__unsigned_short_0__Empty
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x68);
  if ((HWND)self->field_0x78 != (HWND)0x0) {
    BVar2 = IsWindow((HWND)self->field_0x78);
    if (BVar2 != 0) {
      DestroyWindow((HWND)self->field_0x78);
    }
  }
  self->field_0x78 = 0;
  if ((HWND)self->field_0x80 != (HWND)0x0) {
    BVar2 = IsWindow((HWND)self->field_0x80);
    if (BVar2 != 0) {
      DestroyWindow((HWND)self->field_0x80);
    }
  }
  self->field_0x80 = 0;
  Base__PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&self->field_0xe8);
  Base__PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&self->field_0xf0);
  self->field_0xf8 = 0;
  self->field_0x100 = 0;
  return;
}

// ==========================================================================
// UIControls__InPlaceEdit__DisplayIllegalCharacterWarning
// Address: 180077c4c   Size: 240 bytes
// Mangled: ?DisplayIllegalCharacterWarning@InPlaceEdit@UIControls@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIControls__InPlaceEdit__DisplayIllegalCharacterWarning(void) __ptr64 */

void __thiscall UIControls__InPlaceEdit__DisplayIllegalCharacterWarning(InPlaceEdit *self)

{
  undefined8 *puVar1;
  HWND__ *hWnd;
  undefined1 auStackY_58[32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_58;
  MessageBeep(0xffffffff);
  puVar1 = &self->field_0x8;
  if (self->field_0x78 == 0) {
    hWnd = UIBase__CreateTooltip((HWND__ *)*puVar1,0x43,0x120,0,(ushort *)0xffffffffffffffff);
    self->field_0x78 = hWnd;
    SendMessageW(hWnd,0x418,0,400);
  }
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  GetWindowRect((HWND)*puVar1,&local_28);
  SendMessageW((HWND)self->field_0x78,0x412,0,
               (longlong)
               (int)((local_28.right + local_28.left) / 2 & 0xffffU |
                    (uint)(ushort)local_28.bottom << 0x10));
  UIBase__TrackActivate((HWND__ *)*puVar1,(HWND__ *)self->field_0x78,0,true);
  return;
}

// ==========================================================================
// UIControls__InPlaceEdit__End
// Address: 180077d44   Size: 286 bytes
// Mangled: ?End@InPlaceEdit@UIControls@@QEAAXW4EEndInPlaceEditReason@2@@Z
// ==========================================================================
/* public: void __cdecl UIControls__InPlaceEdit__End(enum UIControls__EEndInPlaceEditReason) __ptr64
    */

void __thiscall UIControls__InPlaceEdit__End(InPlaceEdit *self,EEndInPlaceEditReason param_1)

{
  undefined8 *this_00;
  CAtlStringMgr *pCVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t *local_res18;
  undefined8 *local_res20;
  
  if (*(char *)&self->field_0x58 == '\0') {
    pCVar1 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res18,(IAtlStringMgr *)pCVar1);
    this_00 = &self->field_0x8;
    local_res20 = this_00;
    ATL__CWindow__GetWindowTextW
              ((CWindow *)this_00,(CSimpleStringT__unsigned_short_0 *)&local_res18);
    pwVar3 = local_res18;
    pwVar2 = wcspbrk(local_res18,(wchar_t *)self->field_0xe0);
    if ((pwVar2 != (wchar_t *)0x0) && ((int)((longlong)pwVar2 - (longlong)pwVar3 >> 1) != -1)) {
      if ((param_1 & 0xfffffffd) != 0) {
        DisplayIllegalCharacterWarning(self);
        ATL__CStringData__Release((CStringData *)(pwVar3 + -0xc));
        return;
      }
      param_1 = 0;
      Base__String__operator_assign((String *)&local_res18,(ushort *)L"");
      pwVar3 = local_res18;
    }
    *(undefined1 *)&self->field_0x58 = 1;
    UIControlsPrivate__EndIMEComposition((HWND__ *)*this_00,false);
    ShowWindow((HWND)*this_00,0);
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)&self->field_0x110,
               (CSimpleStringT__unsigned_short_0 *)&local_res18);
    *(EEndInPlaceEditReason *)&self->field_0x108 = param_1;
    DestroyWindow((HWND)*this_00);
    ATL__CStringData__Release((CStringData *)(pwVar3 + -0xc));
  }
  return;
}

// ==========================================================================
// UIControls__InPlaceEdit__NotifyInPlaceEditChange
// Address: 180077f74   Size: 54 bytes
// Mangled: ?NotifyInPlaceEditChange@InPlaceEdit@UIControls@@QEAAXPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl UIControls__InPlaceEdit__NotifyInPlaceEditChange(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall UIControls__InPlaceEdit__NotifyInPlaceEditChange(InPlaceEdit *self,ushort *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)self->field_0xf0;
  if ((plVar1 != (longlong *)0x0) && (param_1 != (ushort *)0x0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1,self->field_0x100,param_1);
  }
  return;
}

// ==========================================================================
// UIControls__InPlaceEdit__OnAutoCompleteItemActivate
// Address: 180077fc0   Size: 26 bytes
// Mangled: ?OnAutoCompleteItemActivate@InPlaceEdit@UIControls@@MEAA_JI_K_JAEAH@Z
// ==========================================================================
/* protected: virtual __int64 __cdecl UIControls__InPlaceEdit__OnAutoCompleteItemActivate(unsigned
   int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__InPlaceEdit__OnAutoCompleteItemActivate
          (InPlaceEdit *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  if (*(int *)&self->field_0x90 == 0) {
    *param_4 = 0;
    return 0;
  }
  return 1;
}

// ==========================================================================
// UIControls__InPlaceEdit__OnChar
// Address: 180077fe4   Size: 120 bytes
// Mangled: ?OnChar@InPlaceEdit@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__InPlaceEdit__OnChar(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__InPlaceEdit__OnChar
          (InPlaceEdit *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  
  if ((ushort)param_2 != 0) {
    iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                    *)&self->field_0xe0,(ushort)param_2,(int)param_2);
    if (iVar1 != -1) {
      DisplayIllegalCharacterWarning(self);
      return 0;
    }
    if ((HWND__ *)self->field_0x78 != (HWND__ *)0x0) {
      UIBase__TrackActivate((HWND__ *)self->field_0x8,(HWND__ *)self->field_0x78,0,false);
    }
  }
  if (param_1 == 0x102) {
    *param_4 = 0;
  }
  return 0;
}

// ==========================================================================
// UIControls__InPlaceEdit__OnFinalMessage
// Address: 180078120   Size: 138 bytes
// Mangled: ?OnFinalMessage@InPlaceEdit@UIControls@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl UIControls__InPlaceEdit__OnFinalMessage(struct HWND__ * __ptr64)
   __ptr64 */

void __thiscall UIControls__InPlaceEdit__OnFinalMessage(InPlaceEdit *self,HWND__ *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_res8;
  
  if (*(char *)&self->field_0x58 != '\0') {
    plVar1 = (longlong *)self->field_0xe8;
    local_res8 = plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)*plVar1)(plVar1);
    }
    uVar2 = self->field_0xf8;
    ClearMembers(self);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))
                (plVar1,uVar2,self->field_0x110,*(undefined4 *)&self->field_0x108);
    }
    Base__PtrRef__UIControls_IInPlaceEditNotify__Release
              ((PtrRef__UIControls_IInPlaceEditNotify *)&local_res8);
  }
  return;
}

// ==========================================================================
// UIControls__InPlaceEdit__OnKeyDown
// Address: 1800781b4   Size: 90 bytes
// Mangled: ?OnKeyDown@InPlaceEdit@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__InPlaceEdit__OnKeyDown(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__InPlaceEdit__OnKeyDown
          (InPlaceEdit *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  ushort uVar1;
  EEndInPlaceEditReason EVar2;
  
  if (param_2 == 9) {
    uVar1 = GetKeyState(0x10);
    EVar2 = (uVar1 >> 0xf) + 3;
  }
  else if (param_2 == 0xd) {
    EVar2 = 1;
  }
  else {
    if (param_2 != 0x1b) {
      *param_4 = 0;
      return 0;
    }
    EVar2 = 0;
  }
  End(self,EVar2);
  return 0;
}

// ==========================================================================
// UIControls__InPlaceEdit__SetPos
// Address: 180078364   Size: 933 bytes
// Mangled: ?SetPos@InPlaceEdit@UIControls@@QEAAXPEBG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIControls__InPlaceEdit__SetPos(unsigned short const * __ptr64) __ptr64 */

void __thiscall UIControls__InPlaceEdit__SetPos(InPlaceEdit *self,ushort *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  HDC pHVar4;
  HGDIOBJ h;
  uint uVar5;
  int iVar6;
  LONG LVar7;
  ulong format;
  longlong lVar8;
  int iVar9;
  undefined1 auStackY_e8[32];
  tagRECT local_a8;
  HDWP local_98;
  int local_90 [2];
  HDC local_88;
  HGDIOBJ local_80;
  tagRECT local_78;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_e8;
  iVar6 = *(int *)&self->field_0x48;
  iVar2 = *(int *)((longlong)&self->field_0x48 + 4);
  iVar9 = *(int *)&self->field_0x50;
  iVar1 = *(int *)((longlong)&self->field_0x50 + 4);
  local_a8.left = iVar6;
  local_a8.top = iVar2;
  local_a8.right = iVar9;
  local_a8.bottom = iVar1;
  if ((*(uint *)((longlong)&self->field_0x58 + 4) & 0x300) != 0x100) {
    pHVar4 = GetDC((HWND)self->field_0x8);
    local_88 = pHVar4;
    if (pHVar4 != (HDC)0x0) {
      h = (HGDIOBJ)SendMessageW((HWND)self->field_0x8,0x31,0,0);
      if (h == (HGDIOBJ)0x0) {
        local_80 = (HGDIOBJ)0x0;
      }
      else {
        local_80 = SelectObject(pHVar4,h);
      }
      local_98 = (HDWP)CONCAT44(GhidraSub((void *)&(local_98), 4, 4),0x20);
      if ((param_1 == (ushort *)0x0) || (*param_1 == 0)) {
        param_1 = (ushort *)&local_98;
      }
      uVar5 = *(uint *)((longlong)&self->field_0x58 + 4);
      if ((uVar5 & 0x10) == 0) {
        format = 0x2c20;
      }
      else {
        format = 0x2c10;
        uVar5 = uVar5 & 3;
        if (uVar5 != 0) {
          if (uVar5 == 1) {
            format = 0x2c11;
          }
          else if (uVar5 == 2) {
            format = 0x2c12;
          }
        }
      }
      local_78.left = iVar6;
      local_78.top = iVar2;
      local_78.right = iVar9;
      local_78.bottom = iVar1;
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (*(short *)((longlong)param_1 + lVar8 * 2) != 0);
      iVar2 = DrawTextW(pHVar4,(LPCWSTR)param_1,(int)lVar8,&local_78,format);
      pHVar4 = local_88;
      if (iVar2 == 0) {
        iVar9 = local_a8.right;
        iVar6 = local_a8.left;
LAB_1800785a8:
        LVar7 = local_a8.bottom;
        iVar2 = local_a8.top;
      }
      else {
        uVar5 = *(uint *)((longlong)&self->field_0x58 + 4);
        local_90[0] = local_78.bottom - local_78.top;
        iVar2 = iVar9 - iVar6;
        if ((uVar5 & 0x300) != 0x200) {
          iVar1 = local_78.right - local_78.left;
          if (iVar2 <= local_78.right - local_78.left) {
            iVar1 = iVar2;
          }
          iVar2 = iVar1;
        }
        if ((uVar5 & 0x10) != 0) {
          SetPos_CalculateHeightForMultiLine
                    ((InPlaceEdit *)(ulonglong)uVar5,format,&local_a8,local_88,param_1,(int)lVar8,
                     &local_78,local_90);
          uVar5 = *(uint *)((longlong)&self->field_0x58 + 4);
          iVar9 = local_a8.right;
          iVar6 = local_a8.left;
        }
        if (iVar2 < 0x1a) {
          iVar2 = 0x19;
        }
        uVar3 = uVar5 & 3;
        if (uVar3 == 0) {
          iVar9 = iVar6 + iVar2;
        }
        else if (uVar3 == 1) {
          iVar6 = (iVar9 + (iVar6 - iVar2)) / 2;
          iVar9 = iVar6 + iVar2;
        }
        else if (uVar3 == 2) {
          iVar6 = iVar9 - iVar2;
        }
        uVar5 = uVar5 & 0xc;
        if (uVar5 == 0) {
          LVar7 = local_a8.top + local_90[0];
          iVar2 = local_a8.top;
        }
        else if (uVar5 == 4) {
          iVar2 = ((local_a8.top - local_90[0]) + local_a8.bottom) / 2;
          LVar7 = iVar2 + local_90[0];
        }
        else {
          if (uVar5 != 8) goto LAB_1800785a8;
          LVar7 = local_a8.bottom;
          iVar2 = local_a8.bottom - local_90[0];
        }
      }
      if (local_80 != (HGDIOBJ)0x0) {
        SelectObject(pHVar4,local_80);
      }
      ReleaseDC((HWND)self->field_0x8,pHVar4);
      goto LAB_1800785ee;
    }
  }
  iVar9 = local_a8.right;
  iVar6 = local_a8.left;
  LVar7 = local_a8.bottom;
  iVar2 = local_a8.top;
LAB_1800785ee:
  local_98 = BeginDeferWindowPos(2);
  UIBase__DeferWindowPos__DeferWndPos
            ((DeferWindowPos *)&local_98,(HWND__ *)self->field_0x8,(HWND__ *)0x0,iVar6 + -5,
             iVar2 + -3,(iVar9 - iVar6) + 10,(LVar7 - iVar2) + 6,0x200);
  UIBase__DeferWindowPos__DeferWndPos
            ((DeferWindowPos *)&local_98,(HWND__ *)self->field_0x128,(HWND__ *)0x0,0,0,0,0,0x213);
  UIBase__DeferWindowPos__End((DeferWindowPos *)&local_98);
  uVar5 = GetWindowLongW((HWND)self->field_0x8,-0x10);
  if ((uVar5 >> 0x1c & 1) == 0) {
    ShowWindow((HWND)self->field_0x8,5);
  }
  local_60 = (iVar9 - iVar6) + 9;
  local_5c = (LVar7 - iVar2) + 3;
  local_68 = 3;
  local_64 = 3;
  SendMessageW((HWND)self->field_0x8,0xb4,0,(LPARAM)&local_68);
  UIBase__DeferWindowPos__End((DeferWindowPos *)&local_98);
  return;
}

// ==========================================================================
// UIControls__InPlaceEdit__SetPos_CalculateHeightForMultiLine
// Address: 180078710   Size: 264 bytes
// Mangled: ?SetPos_CalculateHeightForMultiLine@InPlaceEdit@UIControls@@AEAAXKAEBUtagRECT@@PEAUHDC__@@PEBGH0PEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl UIControls__InPlaceEdit__SetPos_CalculateHeightForMultiLine(unsigned
   long,struct tagRECT const & __ptr64,struct HDC__ * __ptr64,unsigned short const *
   __ptr64,int,struct tagRECT const & __ptr64,int * __ptr64) __ptr64 */

void __thiscall
UIControls__InPlaceEdit__SetPos_CalculateHeightForMultiLine
          (InPlaceEdit *self,ulong param_1,tagRECT *param_2,HDC__ *param_3,ushort *param_4,
          int param_5,tagRECT *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5[12];
  undefined1 auStackY_78[32];
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_78;
  local_48.left = param_2->left;
  local_48.top = param_2->top;
  local_48.right = param_2->right;
  local_48.bottom = param_2->bottom;
  iVar2 = param_2->bottom - param_2->top;
  iVar1 = DrawTextW(param_3,(LPCWSTR)param_4,param_5,&local_48,param_1 | 0x20);
  if (iVar1 != 0) {
    iVar1 = local_48.bottom - local_48.top;
    fVar3 = (float)_o_floorf((float)(iVar2 - iVar1) / (float)(iVar1 + 4) + 1.0);
    fVar4 = (float)_o_ceilf((float)(param_6->bottom - param_6->top) / (float)iVar1);
    GhidraArrFill((void *)&(auVar5), ZEXT812(0x3f800000), 12);
    if (fVar4 <= fVar3) {
      fVar3 = fVar4;
    }
    if (GhidraSub((void *)&(auVar5), 0, 4) <= fVar3) {
      GhidraSub((void *)&(auVar5), 4, 8) = GhidraSub((void *)&(auVar5), 4, 8);
      GhidraSub((void *)&(auVar5), 0, 4) = fVar3;
    }
    *param_7 = (int)GhidraSub((void *)&(auVar5), 0, 4) * iVar1 + (int)(GhidraSub((void *)&(auVar5), 0, 4) - 1.0) * 4;
  }
  iVar1 = *param_7;
  if (iVar2 <= *param_7) {
    iVar1 = iVar2;
  }
  *param_7 = iVar1;
  return;
}

