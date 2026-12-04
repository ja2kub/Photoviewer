// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SimpleSlideshowDisplay
#include "../types.h"

// ==========================================================================
// SimpleSlideshowDisplay__SimpleSlideshowDisplay
// Address: 180052c84   Size: 288 bytes
// Mangled: ??0SimpleSlideshowDisplay@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SimpleSlideshowDisplay__SimpleSlideshowDisplay(void) __ptr64 */

SimpleSlideshowDisplay * __thiscall
SimpleSlideshowDisplay__SimpleSlideshowDisplay(SimpleSlideshowDisplay *self)

{
  code *pcVar1;
  
  *(undefined ***)self->pad_0x0 = &ISlideshowDisplay___vftable_;
  self->field_0x8 = &ICanvasView___vftable_;
  *(undefined1 *)&self->field_0x18 = 0;
  self->field_0x10 = &_vftable__for__IEaselPhodeoDisplayState__;
  self->field_0x20 =
       &_vftable__for__IModularWindowHwnd__;
  *(undefined4 *)&self->field_0x70 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  pcVar1 = DefWindowProcW_exref;
  *(undefined1 *)&self->field_0xa0 = 0;
  self->field_0x30 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  self->field_0x68 = pcVar1;
  GdipUtil__GdiplusStartupWrapper__GdiplusStartupWrapper((GdiplusStartupWrapper *)&self->field_0xa8)
  ;
  self->field_0xb0 = 0;
  self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  *(undefined4 *)&self->field_0xd8 = 10;
  self->field_0xe0 = 0;
  self->field_0xe8 = 0;
  self->field_0xf0 = 0;
  self->field_0xf8 = 0;
  *(undefined4 *)&self->field_0x100 = 0;
  *(undefined4 *)((longlong)&self->field_0x100 + 4) = 5000;
  *(undefined1 *)&self->field_0x108 = 0;
  *(undefined4 *)((longlong)&self->field_0x108 + 4) = 2;
  self->field_0x110 = 0;
  *(undefined2 *)&self->field_0x118 = 0;
  *(undefined1 *)((longlong)&self->field_0x118 + 2) = 1;
  self->field_0x120 = 0;
  self->field_0x128 = 0;
  return self;
}

// ==========================================================================
// SimpleSlideshowDisplay__ProcessWindowMessage
// Address: 180053f30   Size: 107 bytes
// Mangled: ?ProcessWindowMessage@SimpleSlideshowDisplay@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl SimpleSlideshowDisplay__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
SimpleSlideshowDisplay__ProcessWindowMessage
          (SimpleSlideshowDisplay *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_6 == 0) && (param_2 == 0x113)) {
    if (((*(int *)((longlong)&self->field_0xe0 + 4) == 0) && (*(char *)&self->field_0xe0 == '\0'))
       && (uVar2 = *(int *)&self->field_0xd8 + 100, *(uint *)&self->field_0xd8 = uVar2,
          *(uint *)((longlong)&self->field_0xd8 + 4) <= uVar2)) {
      lVar1 = self[-1].field_0x108;
      *(undefined4 *)&self->field_0xd8 = 0;
      (**(code **)(lVar1 + 0x58))();
    }
    *param_5 = 0;
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay__dtor_SimpleSlideshowDisplay
// Address: 180054918   Size: 147 bytes
// Mangled: ??1SimpleSlideshowDisplay@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl SimpleSlideshowDisplay__dtor_SimpleSlideshowDisplay(void) __ptr64 */

void __thiscall SimpleSlideshowDisplay__dtor_SimpleSlideshowDisplay(SimpleSlideshowDisplay *self)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)self->field_0x30);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x30);
  }
  Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&self->field_0x128);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x120);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x110);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xe0);
  ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87__RemoveAll((CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87
               *)&self->field_0xb0);
  GdiplusShutdown(self->field_0xa8);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x50);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x70);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay__AddListener
// Address: 180054a60   Size: 72 bytes
// Mangled: ?AddListener@SimpleSlideshowDisplay@@UEAAJPEAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__AddListener(class IDisplayControlEventSink *
   __ptr64) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__AddListener(SimpleSlideshowDisplay *self,IDisplayControlEventSink *param_1)

{
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__Find((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                   *)&self->field_0xb0,param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__AddTail((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
             *)&self->field_0xb0,param_1);
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay__CreateEventWindow
// Address: 180054b78   Size: 127 bytes
// Mangled: ?CreateEventWindow@SimpleSlideshowDisplay@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SimpleSlideshowDisplay__CreateEventWindow(void) __ptr64 */

void __thiscall SimpleSlideshowDisplay__CreateEventWindow(SimpleSlideshowDisplay *self)

{
  undefined8 in_RDX;
  undefined1 auStack_78[32];
  undefined4 local_58;
  undefined4 local_50;
  undefined8 local_48;
  ushort local_40;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  local_28 = 0;
  uStack_20 = 0;
  if (DAT_1800ac550 == 0) {
    DAT_1800ac550 = 0;
  }
  local_40 = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW
                       // (0,in_RDX,&Gh_h725e7eae____l2__wc,&self->field_0x68);
  local_48 = 0;
  local_50 = 0;
  local_58 = 0x56000000;
  ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
            ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)&self->field_0x28,
             in_RDX,&local_28,0);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay__CreateNavigationBar
// Address: 180054c00   Size: 18 bytes
// Mangled: ?CreateNavigationBar@SimpleSlideshowDisplay@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__CreateNavigationBar(void) __ptr64 */

long __thiscall SimpleSlideshowDisplay__CreateNavigationBar(SimpleSlideshowDisplay *self)

{
  return (-(uint)(*(char *)&self->field_0x18 != '\0') & 0x7fffbffc) + 0x80004005;
}

// ==========================================================================
// SimpleSlideshowDisplay__DeleteCurrentPhodeo
// Address: 180054c20   Size: 16 bytes
// Mangled: ?DeleteCurrentPhodeo@SimpleSlideshowDisplay@@UEAAJ_N@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__DeleteCurrentPhodeo(bool) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__DeleteCurrentPhodeo(SimpleSlideshowDisplay *self,bool param_1)

{
  return (-(uint)(*(char *)&self->field_0x18 != '\0') & 0xfffffffc) + 0x80004005;
}

// ==========================================================================
// SimpleSlideshowDisplay__GetCurrentPhodeo
// Address: 180054d40   Size: 70 bytes
// Mangled: ?GetCurrentPhodeo@SimpleSlideshowDisplay@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__GetCurrentPhodeo(class IEaselPhodeo *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__GetCurrentPhodeo(SimpleSlideshowDisplay *self,IEaselPhodeo **param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x18 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else if (param_1 == (IEaselPhodeo **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x110 + 0x30))
                      ((longlong *)self->field_0x110,param_1);
    iVar2 = 0;
    if (iVar1 < 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay__GetCustomStateHandler
// Address: 180054d90   Size: 33 bytes
// Mangled: ?GetCustomStateHandler@SimpleSlideshowDisplay@@UEAAJPEAPEAVISlideshowCustomStateHandler@@@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__GetCustomStateHandler(class
   ISlideshowCustomStateHandler * __ptr64 * __ptr64) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__GetCustomStateHandler
          (SimpleSlideshowDisplay *self,ISlideshowCustomStateHandler **param_1)

{
  if (param_1 == (ISlideshowCustomStateHandler **)0x0) {
    return -0x7fffbffd;
  }
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = (ISlideshowCustomStateHandler *)0x0;
  return 1;
}

// ==========================================================================
// SimpleSlideshowDisplay__GetFirstNonVideo
// Address: 180054dbc   Size: 391 bytes
// Mangled: ?GetFirstNonVideo@SimpleSlideshowDisplay@@AEAAXPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x000180054ea0) */
/* WARNING: Removing unreachable block (ram,0x000180054eb0) */
/* WARNING: Removing unreachable block (ram,0x000180054eb6) */
/* WARNING: Removing unreachable block (ram,0x000180054ec0) */
/* WARNING: Removing unreachable block (ram,0x000180054eda) */
/* WARNING: Removing unreachable block (ram,0x000180054ee9) */
/* WARNING: Removing unreachable block (ram,0x000180054ef7) */
/* WARNING: Removing unreachable block (ram,0x000180054efd) */
/* WARNING: Removing unreachable block (ram,0x000180054f03) */
/* WARNING: Removing unreachable block (ram,0x000180054f0d) */
/* WARNING: Removing unreachable block (ram,0x000180054f27) */
/* WARNING: Removing unreachable block (ram,0x000180054f36) */
/* WARNING: Removing unreachable block (ram,0x000180054f45) */
/* private: void __cdecl SimpleSlideshowDisplay__GetFirstNonVideo(class IEaselPhodeo * __ptr64 *
   __ptr64) __ptr64 */

void __thiscall
SimpleSlideshowDisplay__GetFirstNonVideo(SimpleSlideshowDisplay *self,IEaselPhodeo **param_1)

{
  undefined8 *puVar1;
  int iVar2;
  IUnknown **in_R8;
  IUnknown *local_res10;
  IUnknown *local_28;
  undefined8 local_20;
  
  *param_1 = (IEaselPhodeo *)0x0;
  puVar1 = (undefined8 *)self->field_0x110;
  local_28 = (IUnknown *)0x0;
  ((undefined1 *)&(local_20))[0] = 0;
  local_res10 = (IUnknown *)0x0;
  if (puVar1 != (undefined8 *)0x0) {
    in_R8 = &local_res10;
    (**(code **)*puVar1)(puVar1,&_GUID_c7c9a638_bd05_4434_847a_75b813a31767);
  }
  if (local_res10 != (IUnknown *)0x0) {
    if (local_28 != local_res10) {
      ATL__AtlComPtrAssign(&local_28,local_res10);
    }
    (*local_28->lpVtbl[1].QueryInterface)(local_28,(IID *)local_20,in_R8);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  if (local_28 != (IUnknown *)0x0) {
    (*local_28->lpVtbl[1].AddRef)(local_28);
  }
  iVar2 = (**(code **)(*(longlong *)self->field_0x110 + 0x28))();
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fff0001);
}

// ==========================================================================
// SimpleSlideshowDisplay__GetFirstNonVideoFromCurrentPhodeo
// Address: 180054f64   Size: 190 bytes
// Mangled: ?GetFirstNonVideoFromCurrentPhodeo@SimpleSlideshowDisplay@@AEAAXIPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SimpleSlideshowDisplay__GetFirstNonVideoFromCurrentPhodeo(unsigned
   int,class IEaselPhodeo * __ptr64 * __ptr64) __ptr64 */

void __thiscall
SimpleSlideshowDisplay__GetFirstNonVideoFromCurrentPhodeo
          (SimpleSlideshowDisplay *self,uint param_1,IEaselPhodeo **param_2)

{
  IEaselPhodeo *pIVar1;
  bool bVar2;
  int iVar3;
  SimpleSlideshowDisplay *this_00;
  IEaselPhodeo *local_res8;
  
  *param_2 = (IEaselPhodeo *)0x0;
  local_res8 = (IEaselPhodeo *)0x0;
  this_00 = (SimpleSlideshowDisplay *)self->field_0x110;
  iVar3 = (**(code **)(*(longlong *)this_00->pad_0x0 + 0x30))(this_00,&local_res8);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  while( true ) {
    bVar2 = IsVideo(this_00,local_res8);
    pIVar1 = local_res8;
    if (!bVar2) break;
    if (param_1 == 0) goto LAB_180055014;
    param_1 = param_1 - 1;
    if (local_res8 != (IEaselPhodeo *)0x0) {
      ATL__AtlComPtrAssign((IUnknown **)&local_res8,(IUnknown *)0x0);
    }
    this_00 = (SimpleSlideshowDisplay *)self->field_0x110;
    iVar3 = (**(code **)(*(longlong *)this_00->pad_0x0 + 0x48))(this_00,&local_res8);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
  }
  if (param_1 != 0) {
    local_res8 = (IEaselPhodeo *)0x0;
    *param_2 = pIVar1;
  }
LAB_180055014:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res8);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay__GetSize
// Address: 180055040   Size: 16 bytes
// Mangled: ?GetSize@SimpleSlideshowDisplay@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__GetSize(struct tagSIZE * __ptr64) __ptr64 */

long __thiscall SimpleSlideshowDisplay__GetSize(SimpleSlideshowDisplay *self,tagSIZE *param_1)

{
  return (-(uint)(*(char *)&self->field_0x10 != '\0') & 0xfffffffc) + 0x80004005;
}

// ==========================================================================
// SimpleSlideshowDisplay__Initialize
// Address: 180055060   Size: 20 bytes
// Mangled: ?Initialize@SimpleSlideshowDisplay@@UEAAJPEAVIListManager@@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__Initialize(class IListManager *
   __ptr64,struct IUnknown * __ptr64) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__Initialize
          (SimpleSlideshowDisplay *self,IListManager *param_1,IUnknown *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  IUnknown *pIStackX_8;
  
  if ((param_1 == (IListManager *)0x0) || (param_2 == (IUnknown *)0x0)) {
    return -0x7fffbffd;
  }
  puVar1 = &self->field_0x110;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,puVar1);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*(longlong *)*puVar1 + 0x40))((longlong *)*puVar1,1);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*(longlong *)*puVar1 + 0x18))
                        ((longlong *)*puVar1,
                         -(ulonglong)(self != (SimpleSlideshowDisplay *)0x0) &
                         (ulonglong)&self->field_0x20);
      if (-1 < iVar2) {
        *(undefined1 *)((longlong)&self->field_0x118 + 1) = 1;
        ATL__CComQIPtr__IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e__CComQIPtr__IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e
                  ((CComQIPtr__IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e
                    *)&pIStackX_8,param_2);
        if (pIStackX_8 == (IUnknown *)0x0) {
          iVar2 = -0x7fffbffb;
        }
        else {
          if ((IUnknown *)self->field_0xe0 != pIStackX_8) {
            ATL__AtlComPtrAssign((IUnknown **)&self->field_0xe0,pIStackX_8);
          }
          *(undefined1 *)&self->field_0x18 = 1;
          iVar2 = 0;
        }
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&pIStackX_8);
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay__InitializeInternal
// Address: 18005507c   Size: 207 bytes
// Mangled: ?InitializeInternal@SimpleSlideshowDisplay@@QEAAJPEAVIListManager@@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SimpleSlideshowDisplay__InitializeInternal(class IListManager *
   __ptr64,struct IUnknown * __ptr64) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__InitializeInternal
          (SimpleSlideshowDisplay *self,IListManager *param_1,IUnknown *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  IUnknown *local_res8;
  
  puVar1 = &self->field_0x110;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,puVar1);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*(longlong *)*puVar1 + 0x40))((longlong *)*puVar1,1);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*(longlong *)*puVar1 + 0x18))
                        ((longlong *)*puVar1,
                         -(ulonglong)(self != (SimpleSlideshowDisplay *)0x0) &
                         (ulonglong)&self->field_0x20);
      if (-1 < iVar2) {
        *(undefined1 *)((longlong)&self->field_0x118 + 1) = 1;
        ATL__CComQIPtr__IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e__CComQIPtr__IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e
                  ((CComQIPtr__IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e
                    *)&local_res8,param_2);
        if (local_res8 == (IUnknown *)0x0) {
          iVar2 = -0x7fffbffb;
        }
        else {
          if ((IUnknown *)self->field_0xe0 != local_res8) {
            ATL__AtlComPtrAssign((IUnknown **)&self->field_0xe0,local_res8);
          }
          *(undefined1 *)&self->field_0x18 = 1;
          iVar2 = 0;
        }
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res8);
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay__IsCurrentPhodeoDeletable
// Address: 180055160   Size: 18 bytes
// Mangled: ?IsCurrentPhodeoDeletable@SimpleSlideshowDisplay@@UEAAJPEA_N@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__IsCurrentPhodeoDeletable(bool * __ptr64)
   __ptr64 */

long __thiscall
SimpleSlideshowDisplay__IsCurrentPhodeoDeletable(SimpleSlideshowDisplay *self,bool *param_1)

{
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = false;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay__IsFirstPhodeo
// Address: 180055180   Size: 141 bytes
// Mangled: ?IsFirstPhodeo@SimpleSlideshowDisplay@@UEAAJPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__IsFirstPhodeo(bool * __ptr64) __ptr64 */

long __thiscall SimpleSlideshowDisplay__IsFirstPhodeo(SimpleSlideshowDisplay *self,bool *param_1)

{
  long lVar1;
  int iVar2;
  longlong local_res8;
  
  if (*(char *)&self->field_0x18 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_1 = false;
    if (*(char *)((longlong)&self->field_0x118 + 2) == '\0') {
      local_res8 = 0;
      iVar2 = (**(code **)(*(longlong *)self->field_0x110 + 0x30))
                        ((longlong *)self->field_0x110,&local_res8);
      if (iVar2 < 0) {
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res8);
        return iVar2;
      }
      if (self->field_0x120 == local_res8) {
        *param_1 = true;
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay__IsLastPhodeo
// Address: 180055220   Size: 146 bytes
// Mangled: ?IsLastPhodeo@SimpleSlideshowDisplay@@UEAAJPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__IsLastPhodeo(bool * __ptr64) __ptr64 */

long __thiscall SimpleSlideshowDisplay__IsLastPhodeo(SimpleSlideshowDisplay *self,bool *param_1)

{
  long lVar1;
  int iVar2;
  longlong local_res8;
  
  if (*(char *)&self->field_0x18 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_1 = false;
    if (*(char *)((longlong)&self->field_0x118 + 2) == '\0') {
      local_res8 = 0;
      iVar2 = (**(code **)(*(longlong *)self->field_0x110 + 0x38))
                        ((longlong *)self->field_0x110,1,&local_res8);
      if (iVar2 < 0) {
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res8);
        return iVar2;
      }
      if (self->field_0x120 == local_res8) {
        *param_1 = true;
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay__IsPaused
// Address: 1800552c0   Size: 23 bytes
// Mangled: ?IsPaused@SimpleSlideshowDisplay@@UEAAJPEA_N@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__IsPaused(bool * __ptr64) __ptr64 */

long __thiscall SimpleSlideshowDisplay__IsPaused(SimpleSlideshowDisplay *self,bool *param_1)

{
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = *(bool *)&self->field_0x108;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay__IsScreenResolutionInitialized
// Address: 1800552e0   Size: 29 bytes
// Mangled: ?IsScreenResolutionInitialized@SimpleSlideshowDisplay@@UEAAJPEA_N@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__IsScreenResolutionInitialized(bool *
   __ptr64) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__IsScreenResolutionInitialized(SimpleSlideshowDisplay *self,bool *param_1)

{
  if (param_1 == (bool *)0x0) {
    return -0x7fffbffd;
  }
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = true;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay__IsVideo
// Address: 180055308   Size: 80 bytes
// Mangled: ?IsVideo@SimpleSlideshowDisplay@@AEAA_NPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl SimpleSlideshowDisplay__IsVideo(class IEaselPhodeo * __ptr64) __ptr64 */

bool __thiscall SimpleSlideshowDisplay__IsVideo(SimpleSlideshowDisplay *self,IEaselPhodeo *param_1)

{
  bool bVar1;
  longlong local_res8 [4];
  
  local_res8[0] = 0;
  if (param_1 != (IEaselPhodeo *)0x0) {
    (*(code *)**(undefined8 **)param_1)
              (param_1,&_GUID_ad182f93_d0d5_4295_af74_3e94e36f8c1a,local_res8);
  }
  bVar1 = local_res8[0] != 0;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res8);
  return bVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay__IsVideo
// Address: 180055360   Size: 104 bytes
// Mangled: ?IsVideo@SimpleSlideshowDisplay@@UEAAJPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__IsVideo(bool * __ptr64) __ptr64 */

long __thiscall SimpleSlideshowDisplay__IsVideo(SimpleSlideshowDisplay *self,bool *param_1)

{
  bool bVar1;
  int iVar2;
  IEaselPhodeo *local_res8;
  
  if (*(char *)&self->field_0x18 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else if (param_1 == (bool *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_res8 = (IEaselPhodeo *)0x0;
    iVar2 = (**(code **)(*(longlong *)self->pad_0x0 + 0x40))(self,&local_res8);
    if (-1 < iVar2) {
      bVar1 = IsVideo(self,local_res8);
      *param_1 = bVar1;
      iVar2 = 0;
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  return iVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay__LoadBitmapW
// Address: 1800553d0   Size: 318 bytes
// Mangled: ?LoadBitmapW@SimpleSlideshowDisplay@@AEAAXPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SimpleSlideshowDisplay__LoadBitmapW(class IEaselPhodeo * __ptr64) __ptr64
    */

void __thiscall
SimpleSlideshowDisplay__LoadBitmapW(SimpleSlideshowDisplay *self,IEaselPhodeo *param_1)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  Bitmap *pBVar5;
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar6;
  CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *this_01;
  undefined8 local_res10;
  IStream *local_res18;
  
  local_res18 = (IStream *)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,&local_res18);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  this_00 = &self->field_0x128;
  puVar1 = (undefined8 *)*this_00;
  if (puVar1 != (undefined8 *)0x0) {
    *this_00 = 0;
    (**(code **)*puVar1)();
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)this_00,(Bitmap *)0x0);
  }
  *this_00 = 0;
  local_res10 = (undefined8)0x0;
  lVar3 = CodecUtil__GetFirstFrame(local_res18,(IWICBitmapSource **)local_res10);
  if (-1 < lVar3) {
    lVar4 = CodecUtil__CreateGdiplusBitmapFromWICBitmapSource
                      ((IWICBitmapSource *)local_res10,(Bitmap **)this_00);
    lVar3 = 0;
    if (lVar4 < 0) {
      lVar3 = lVar4;
    }
  }
  this_01 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
             *)local_res10;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)this_01);
  if (lVar3 < 0) {
    pBVar5 = GdipUtil__GdiplusBitmapFromResourceEx
                       ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,(ushort *)0x2b25,
                        (ushort *)param_1);
    this_01 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
               *)this_00;
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)this_00,pBVar5);
    if (*this_00 == 0) {
      NotifyDisplayStateChanged(self,3,-0x7ff8fff2);
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
  }
  local_res10 = (undefined8)self->field_0xb0;
  while (local_res10 != (undefined8)0x0) {
    pCVar6 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt(this_01,(__POSITION *)local_res10);
    this_01 = *(CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                **)pCVar6;
    (**(code **)(*(longlong *)this_01->pad_0x0 + 0x18))(this_01,0);
    ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext(this_01,(__POSITION **)local_res10);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res18);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay__NavigateNext
// Address: 180055530   Size: 283 bytes
// Mangled: ?NavigateNext@SimpleSlideshowDisplay@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__NavigateNext(void) __ptr64 */

long __thiscall SimpleSlideshowDisplay__NavigateNext(SimpleSlideshowDisplay *self)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  SimpleSlideshowDisplay *this_00;
  CComPtrBase__IProgressDialog local_res10 [8];
  
  if (*(char *)&self->field_0x18 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_res10[0] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[1] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[2] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[3] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[4] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[5] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[6] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[7] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    do {
      if (local_res10 != (CComPtrBase__IProgressDialog  [8])0x0) {
        ATL__AtlComPtrAssign((IUnknown **)local_res10,(IUnknown *)0x0);
      }
      this_00 = (SimpleSlideshowDisplay *)self->field_0x110;
      iVar3 = (*(code *)(*(IUnknown **)this_00->pad_0x0)[7].lpVtbl)(this_00,1,local_res10);
      if (((-1 < iVar3) && (*(char *)((longlong)&self->field_0x118 + 2) == '\0')) &&
         ((CComPtrBase__IProgressDialog  [8])self->field_0x120 == local_res10)) {
LAB_180055641:
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog(local_res10);
        return 1;
      }
      if (local_res10 != (CComPtrBase__IProgressDialog  [8])0x0) {
        this_00 = (SimpleSlideshowDisplay *)local_res10;
        ATL__AtlComPtrAssign((IUnknown **)this_00,(IUnknown *)0x0);
      }
      if (-1 < iVar3) {
        this_00 = (SimpleSlideshowDisplay *)self->field_0x110;
        iVar3 = (**(code **)(*(longlong *)this_00->pad_0x0 + 0x48))(this_00,local_res10);
      }
      if (iVar3 != 0) {
        NotifyDisplayStateChanged(self,3,-0x7fffbffc);
        goto LAB_180055641;
      }
      bVar1 = IsVideo(this_00,(IEaselPhodeo *)local_res10);
    } while (bVar1);
    LoadBitmapW(self,(IEaselPhodeo *)local_res10);
    *(undefined4 *)&self->field_0x100 = 0;
    TriggerRepaint(self);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog(local_res10);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay__NavigatePrevious
// Address: 180055670   Size: 278 bytes
// Mangled: ?NavigatePrevious@SimpleSlideshowDisplay@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__NavigatePrevious(void) __ptr64 */

long __thiscall SimpleSlideshowDisplay__NavigatePrevious(SimpleSlideshowDisplay *self)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  CComPtrBase__IProgressDialog this_00 [8];
  CComPtrBase__IProgressDialog local_res10 [8];
  
  if (*(char *)&self->field_0x18 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_res10[0] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[1] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[2] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[3] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[4] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[5] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[6] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    local_res10[7] = GhidraCast<CComPtrBase__IProgressDialog>(0x0);
    do {
      if (local_res10 != (CComPtrBase__IProgressDialog  [8])0x0) {
        ATL__AtlComPtrAssign((IUnknown **)local_res10,(IUnknown *)0x0);
      }
      // this_00 = (CComPtrBase__IProgressDialog  [8])self->field_0x110;
      iVar3 = (*(code *)(*(IUnknown **)this_00)[6].lpVtbl)();
      if (((-1 < iVar3) && (*(char *)((longlong)&self->field_0x118 + 2) == '\0')) &&
         (this_00 = local_res10, (CComPtrBase__IProgressDialog  [8])self->field_0x120 == local_res10
         )) {
LAB_18005577c:
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog(local_res10);
        return 1;
      }
      if (local_res10 != (CComPtrBase__IProgressDialog  [8])0x0) {
        // this_00 = (CComPtrBase__IProgressDialog  [8])local_res10;
        ATL__AtlComPtrAssign((IUnknown **)this_00,(IUnknown *)0x0);
      }
      if (-1 < iVar3) {
        // this_00 = (CComPtrBase__IProgressDialog  [8])self->field_0x110;
        iVar3 = (**(code **)(*(longlong *)this_00 + 0x50))(this_00,local_res10);
      }
      if (iVar3 != 0) {
        NotifyDisplayStateChanged(self,3,-0x7fffbffc);
        goto LAB_18005577c;
      }
      bVar1 = IsVideo((SimpleSlideshowDisplay *)this_00,(IEaselPhodeo *)local_res10);
    } while (bVar1);
    LoadBitmapW(self,(IEaselPhodeo *)local_res10);
    *(undefined4 *)&self->field_0x100 = 0;
    TriggerRepaint(self);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog(local_res10);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay__NotifyDisplayStateChanged
// Address: 18005586c   Size: 147 bytes
// Mangled: ?NotifyDisplayStateChanged@SimpleSlideshowDisplay@@AEAAXW4EnumDisplayState@@J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SimpleSlideshowDisplay__NotifyDisplayStateChanged(enum
   EnumDisplayState,long) __ptr64 */

void __thiscall
SimpleSlideshowDisplay__NotifyDisplayStateChanged
          (SimpleSlideshowDisplay *self,EnumDisplayState param_1,long param_2)

{
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar1;
  undefined8 *puVar2;
  __POSITION *local_res8;
  undefined8 local_28;
  ulonglong uStack_20;
  undefined8 local_18;
  
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  puVar2 = &local_28;
  if (param_2 < 0) {
    local_28 = 10;
    uStack_20 = (ulonglong)(uint)param_2;
    puVar2 = (undefined8 *)0x0;
  }
  *(EnumDisplayState *)((longlong)&self->field_0x108 + 4) = param_1;
  local_res8 = (__POSITION *)self->field_0xb0;
  while (local_res8 != (__POSITION *)0x0) {
    pCVar1 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                      *)self,local_res8);
    self = *(SimpleSlideshowDisplay **)pCVar1;
    (**(code **)(*(longlong *)self->pad_0x0 + 0x20))(self,param_1,puVar2);
    ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
               *)self,&local_res8);
  }
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay__OnExternalSelectionChanged
// Address: 180055910   Size: 156 bytes
// Mangled: ?OnExternalSelectionChanged@SimpleSlideshowDisplay@@UEAAJPEAVIListIterator@@@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__OnExternalSelectionChanged(class
   IListIterator * __ptr64) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__OnExternalSelectionChanged
          (SimpleSlideshowDisplay *self,IListIterator *param_1)

{
  undefined8 *this_00;
  IEaselPhodeo *pIVar1;
  UINT_PTR UVar2;
  IEaselPhodeo *local_res18;
  
  if (*(int *)((longlong)&self->field_0xe8 + 4) == 2) {
    local_res18 = (IEaselPhodeo *)0x0;
    this_00 = &self[-1].field_0x110;
    GetFirstNonVideo((SimpleSlideshowDisplay *)this_00,&local_res18);
    pIVar1 = local_res18;
    if (local_res18 != (IEaselPhodeo *)0x0) {
      NotifyDisplayStateChanged((SimpleSlideshowDisplay *)this_00,0,0);
      LoadBitmapW((SimpleSlideshowDisplay *)this_00,pIVar1);
      TriggerRepaint((SimpleSlideshowDisplay *)this_00);
      UVar2 = SetTimer((HWND)self->field_0x10,1,100,(TIMERPROC)0x0);
      self->field_0xd8 = UVar2;
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
  }
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay__Paint
// Address: 1800559d0   Size: 139 bytes
// Mangled: ?Paint@SimpleSlideshowDisplay@@UEAAJPEAVIPaintContext@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__Paint(class IPaintContext * __ptr64) __ptr64
    */

long __thiscall SimpleSlideshowDisplay__Paint(SimpleSlideshowDisplay *self,IPaintContext *param_1)

{
  int iVar1;
  longlong *local_res10;
  HDC__ *local_res18 [2];
  
  local_res10 = (longlong *)0x0;
  if (param_1 != (IPaintContext *)0x0) {
    (*(code *)**(undefined8 **)param_1)
              (param_1,&_GUID_da5058bd_961f_4382_98d6_f4000b019d9a,&local_res10);
  }
  if (local_res10 == (longlong *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_res18[0] = (HDC__ *)0x0;
    iVar1 = (**(code **)(*local_res10 + 0x18))(local_res10,local_res18);
    if (-1 < iVar1) {
      PaintBitmap((SimpleSlideshowDisplay *)&self[-1].field_0x128,local_res18[0]);
      iVar1 = 0;
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  return iVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay__PaintBitmap
// Address: 180055a64   Size: 808 bytes
// Mangled: ?PaintBitmap@SimpleSlideshowDisplay@@AEAAXPEAUHDC__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SimpleSlideshowDisplay__PaintBitmap(struct HDC__ * __ptr64) __ptr64 */

void __thiscall SimpleSlideshowDisplay__PaintBitmap(SimpleSlideshowDisplay *self,HDC__ *param_1)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  HBRUSH hbr;
  int iVar7;
  undefined1 auStackY_178[32];
  int iVar8;
  Unit in_stack_fffffffffffffec8;
  _func_int_void_ptr *in_stack_fffffffffffffed8;
  void *in_stack_fffffffffffffee0;
  int local_118 [2];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  int local_100;
  Graphics *local_f8;
  SolidBrush local_f0;
  SolidBrush local_d8;
  tagRECT local_c0;
  BufferedPainter local_a8;
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  int local_44;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_178;
  local_c0.left = 0;
  local_c0.top = 0;
  local_c0.right = 0;
  local_c0.bottom = 0;
  GetClientRect((HWND)self->field_0xe8,&local_c0);
  if (self->field_0x128 == 0) {
    hbr = GetStockObject(4);
    FillRect(param_1,&local_c0,hbr);
    return;
  }
  GdipUtil__BufferedPainter__BufferedPainter(&local_a8,param_1,&local_c0);
  if ((int)local_a8.field_0x20 != 0) goto LAB_180055d33;
  local_f8 = local_a8.field_0x28;
  local_118[0] = 0xff000000;
  Gdiplus__SolidBrush__SolidBrush(&local_d8,(Color *)local_118);
  // iVar2 = GdipFillRectangle(*(undefined8 *)(local_a8.field_0x28)->pad_0x0,local_d8.field_0x8);
  if (iVar2 != 0) {
    // *(int *)&(local_a8.field_0x28)->field_0x8 = iVar2;
  }
  uVar3 = Gdiplus__Image__GetWidth((Image *)self->field_0x128);
  uVar4 = Gdiplus__Image__GetHeight((Image *)self->field_0x128);
  local_48 = 0;
  local_44 = local_c0.bottom - local_c0.top;
  local_118[0] = 0;
  iVar2 = local_c0.right - local_c0.left;
  if ((((iVar2 < (int)uVar3) || (local_44 < (int)uVar4)) || (iVar2 < (int)(uVar3 * 3))) ||
     (iVar6 = uVar4 * 3, local_44 < iVar6)) {
    if ((float)(int)uVar4 / (float)local_44 < (float)(int)uVar3 / (float)iVar2) {
      iVar6 = (int)(iVar2 * uVar4) / (int)uVar3;
      iVar8 = -iVar6;
      goto LAB_180055bed;
    }
    iVar6 = (int)(local_44 * uVar3) / (int)uVar4;
    local_48 = (iVar2 - iVar6) / 2;
  }
  else {
    local_48 = (int)(iVar2 + uVar3 * -3) / 2;
    iVar8 = uVar4 * -3;
    iVar2 = uVar3 * 3;
LAB_180055bed:
    local_118[0] = (local_44 + iVar8) / 2;
    local_44 = iVar6;
    iVar6 = iVar2;
  }
  local_110 = 0xffffffff;
  Gdiplus__SolidBrush__SolidBrush(&local_f0,(Color *)&local_110);
  iVar2 = iVar6;
  iVar8 = local_44;
  Gdiplus__Graphics__FillRectangle(local_f8,(Brush *)&local_f0,local_48,local_118[0],iVar6,local_44)
  ;
  local_50 = CONCAT44(local_118[0],iVar6 + local_48);
  local_44 = local_44 + local_118[0];
  local_58 = CONCAT44(local_118[0],local_48);
  DVar5 = GetLayout(param_1);
  uVar1 = local_50;
  if ((DVar5 & 1) != 0) {
    local_110 = (undefined4)local_58;
    uStack_10c = GhidraSub((void *)&(local_58), 4, 4);
    local_50 = local_58;
    local_58 = uVar1;
    local_48 = (int)uVar1;
  }
  local_108 = 0;
  local_100 = GdipCreateImageAttributes(&local_108);
  iVar7 = 0;
  iVar6 = GdipSetImageAttributesWrapMode(local_108,3,0xff000000);
  if (iVar6 != 0) {
    local_100 = iVar6;
  }
  Gdiplus__Graphics__DrawImage
            (local_f8,(Image *)self->field_0x128,(Point *)&local_58,iVar7,iVar2,iVar8,uVar3,uVar4,
             in_stack_fffffffffffffec8,(ImageAttributes *)&local_108,in_stack_fffffffffffffed8,
             in_stack_fffffffffffffee0);
  GdipDisposeImageAttributes(local_108);
  GdipDeleteBrush(local_f0.field_0x8);
  GdipDeleteBrush(local_d8.field_0x8);
LAB_180055d33:
  GdipUtil__BufferedPainter__dtor_BufferedPainter(&local_a8);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay__Pause
// Address: 180055da0   Size: 22 bytes
// Mangled: ?Pause@SimpleSlideshowDisplay@@UEAAJ_N@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__Pause(bool) __ptr64 */

long __thiscall SimpleSlideshowDisplay__Pause(SimpleSlideshowDisplay *self,bool param_1)

{
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  *(undefined1 *)&self->field_0x108 = 1;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay__Play
// Address: 180055dc0   Size: 481 bytes
// Mangled: ?Play@SimpleSlideshowDisplay@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__Play(void) __ptr64 */

long __thiscall SimpleSlideshowDisplay__Play(SimpleSlideshowDisplay *self)

{
  undefined8 *puVar1;
  IEaselPhodeo *pIVar2;
  int iVar3;
  BOOL BVar4;
  UINT_PTR UVar5;
  int local_res8 [4];
  IEaselPhodeo *local_res18;
  longlong *local_res20;
  
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  *(undefined1 *)&self->field_0x108 = 0;
  puVar1 = (undefined8 *)self->field_0xe0;
  local_res20 = (longlong *)0x0;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,&_GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2);
  }
  if (local_res20 != (longlong *)0x0) {
    puVar1 = &self->field_0xe8;
    iVar3 = (**(code **)(*local_res20 + 0x18))(local_res20,puVar1);
    if (iVar3 < 0) goto LAB_180055fab;
    BVar4 = IsWindow((HWND)*puVar1);
    if ((BVar4 != 0) &&
       ((SetForegroundWindow((HWND)*puVar1), self->field_0x30 != 0 ||
        (CreateEventWindow(self), self->field_0x30 != 0)))) {
      if (self->field_0xf8 == 0) {
        local_res8[0] = 0;
        iVar3 = (**(code **)(*(longlong *)self->field_0x110 + 0x28))
                          ((longlong *)self->field_0x110,local_res8);
        if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar3);
        }
        if (local_res8[0] == 0) {
          if (iVar3 != 1) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(-0x7fffbffb);
          }
        }
        else {
          local_res18 = (IEaselPhodeo *)0x0;
          GetFirstNonVideo(self,&local_res18);
          pIVar2 = local_res18;
          if (local_res18 != (IEaselPhodeo *)0x0) {
            NotifyDisplayStateChanged(self,0,0);
            LoadBitmapW(self,pIVar2);
            UVar5 = SetTimer((HWND)self->field_0x30,1,100,(TIMERPROC)0x0);
            self->field_0xf8 = UVar5;
          }
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_res18);
        }
      }
      (**(code **)(*(longlong *)self->field_0xe0 + 0x20))
                ((longlong *)self->field_0xe0,
                 -(ulonglong)(self != (SimpleSlideshowDisplay *)0x0) & (ulonglong)&self->field_0x8);
      if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
        WPP__PrivateTraceEvent
                  ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,1,
                   *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res20);
      return 0;
    }
  }
  iVar3 = -0x7fffbffb;
LAB_180055fab:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  return iVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay__PrintClient
// Address: 180055fd0   Size: 139 bytes
// Mangled: ?PrintClient@SimpleSlideshowDisplay@@UEAAJPEAVIPrintContext@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__PrintClient(class IPrintContext * __ptr64)
   __ptr64 */

long __thiscall
SimpleSlideshowDisplay__PrintClient(SimpleSlideshowDisplay *self,IPrintContext *param_1)

{
  int iVar1;
  longlong *local_res10;
  HDC__ *local_res18 [2];
  
  local_res10 = (longlong *)0x0;
  if (param_1 != (IPrintContext *)0x0) {
    (*(code *)**(undefined8 **)param_1)
              (param_1,&_GUID_5a847b22_4932_4ec8_98e2_75e5d3a821df,&local_res10);
  }
  if (local_res10 == (longlong *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_res18[0] = (HDC__ *)0x0;
    iVar1 = (**(code **)(*local_res10 + 0x18))(local_res10,local_res18);
    if (-1 < iVar1) {
      PaintBitmap((SimpleSlideshowDisplay *)&self[-1].field_0x128,local_res18[0]);
      iVar1 = 0;
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  return iVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay__RemoveListener
// Address: 1800560c0   Size: 60 bytes
// Mangled: ?RemoveListener@SimpleSlideshowDisplay@@UEAAJPEAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__RemoveListener(class
   IDisplayControlEventSink * __ptr64) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__RemoveListener
          (SimpleSlideshowDisplay *self,IDisplayControlEventSink *param_1)

{
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__Find((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                   *)&self->field_0xb0,param_1,in_R8);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__RemoveAt((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
              *)&self->field_0xb0,p_Var1);
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay__SetLoop
// Address: 180056110   Size: 21 bytes
// Mangled: ?SetLoop@SimpleSlideshowDisplay@@UEAAJ_N@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__SetLoop(bool) __ptr64 */

long __thiscall SimpleSlideshowDisplay__SetLoop(SimpleSlideshowDisplay *self,bool param_1)

{
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  *(bool *)((longlong)&self->field_0x118 + 2) = param_1;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay__SetScreensaverHwnd
// Address: 180056130   Size: 22 bytes
// Mangled: ?SetScreensaverHwnd@SimpleSlideshowDisplay@@UEAAJPEAUHWND__@@_N@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__SetScreensaverHwnd(struct HWND__ *
   __ptr64,bool) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__SetScreensaverHwnd
          (SimpleSlideshowDisplay *self,HWND__ *param_1,bool param_2)

{
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  self->field_0xf0 = param_1;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay__SetShuffle
// Address: 180056150   Size: 156 bytes
// Mangled: ?SetShuffle@SimpleSlideshowDisplay@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__SetShuffle(bool) __ptr64 */

long __thiscall SimpleSlideshowDisplay__SetShuffle(SimpleSlideshowDisplay *self,bool param_1)

{
  long lVar1;
  IEaselPhodeo *local_res8 [4];
  
  if (*(char *)&self->field_0x18 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(bool *)&self->field_0x118 = param_1;
    (**(code **)(*(longlong *)self->field_0x110 + 0x78))();
    if (*(int *)((longlong)&self->field_0x108 + 4) == 0) {
      NotifyDisplayStateChanged(self,2,0);
      local_res8[0] = (IEaselPhodeo *)0x0;
      GetFirstNonVideo(self,local_res8);
      NotifyDisplayStateChanged(self,0,0);
      LoadBitmapW(self,local_res8[0]);
      *(undefined4 *)&self->field_0x100 = 0;
      TriggerRepaint(self);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)local_res8);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay__SetSpeed
// Address: 180056200   Size: 55 bytes
// Mangled: ?SetSpeed@SimpleSlideshowDisplay@@UEAAJW4EnumSlideshowSpeed@@@Z
// ==========================================================================
/* public: virtual long __cdecl SimpleSlideshowDisplay__SetSpeed(enum EnumSlideshowSpeed) __ptr64 */

long __thiscall
SimpleSlideshowDisplay__SetSpeed(SimpleSlideshowDisplay *self,EnumSlideshowSpeed param_1)

{
  undefined4 uVar1;
  
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == 0) {
    *(undefined4 *)((longlong)&self->field_0x100 + 4) = 10000;
  }
  else {
    uVar1 = 3000;
    if (param_1 != 2) {
      uVar1 = 5000;
    }
    *(undefined4 *)((longlong)&self->field_0x100 + 4) = uVar1;
  }
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay__Start
// Address: 180056240   Size: 52 bytes
// Mangled: ?Start@SimpleSlideshowDisplay@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__Start(void) __ptr64 */

long __thiscall SimpleSlideshowDisplay__Start(SimpleSlideshowDisplay *self)

{
  long lVar1;
  
  if (*(char *)&self->field_0x18 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    (**(code **)(*(longlong *)self->field_0x110 + 0x78))
              ((longlong *)self->field_0x110,*(undefined1 *)&self->field_0x118);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay__Stop
// Address: 180056280   Size: 54 bytes
// Mangled: ?Stop@SimpleSlideshowDisplay@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__Stop(class IEaselPhodeo * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall SimpleSlideshowDisplay__Stop(SimpleSlideshowDisplay *self,IEaselPhodeo **param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x18 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x110 + 0x78))((longlong *)self->field_0x110,0);
    iVar2 = 0;
    if (iVar1 < 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay__Terminate
// Address: 1800562c0   Size: 94 bytes
// Mangled: ?Terminate@SimpleSlideshowDisplay@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SimpleSlideshowDisplay__Terminate(void) __ptr64 */

long __thiscall SimpleSlideshowDisplay__Terminate(SimpleSlideshowDisplay *self)

{
  longlong *plVar1;
  
  if (*(char *)((longlong)&self->field_0x118 + 1) != '\0') {
    (**(code **)(*(longlong *)self->field_0x110 + 0x20))
              ((longlong *)self->field_0x110,
               -(ulonglong)(self != (SimpleSlideshowDisplay *)0x0) & (ulonglong)&self->field_0x20);
    *(undefined1 *)((longlong)&self->field_0x118 + 1) = 0;
  }
  plVar1 = (longlong *)self->field_0xe0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,0);
  }
  return 0;
}

