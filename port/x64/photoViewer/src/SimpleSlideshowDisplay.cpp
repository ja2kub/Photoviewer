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
  self->field_0x10 = &PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
  self->field_0x20 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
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
      (**(code **)(lVar1 + 0x58))((void *)((char *)self - 0x28));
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
                   *)&self->field_0xb0,param_1,(__POSITION *)0x0);
  if (p_Var1 != (__POSITION *)0x0) {
    return -0x7fffbffb;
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
  RECT rcZero = { 0, 0, 0, 0 };
  local_40 = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW
                       (0,0,&Gh_h725e7eae____l2__wc,&self->field_0x68, 0);
  ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
            ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)&self->field_0x28,
             0,&rcZero,nullptr,0x56000000,0,nullptr,local_40);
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
  IUnknown *pFreeze = (IUnknown *)0x0;
  uint count = 0;
  
  *param_1 = (IEaselPhodeo *)0x0;
  puVar1 = (undefined8 *)self->field_0x110;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,&_GUID_c7c9a638_bd05_4434_847a_75b813a31767,&pFreeze);
  }
  if (pFreeze != (IUnknown *)0x0) {
    (**(code **)(*(longlong *)pFreeze + 0x18))(pFreeze);
  }
  iVar2 = (**(code **)(*(longlong *)self->field_0x110 + 0x28))((void *)(self->field_0x110),&count);
  if (iVar2 < 0) {
    if (pFreeze != (IUnknown *)0x0) {
      (**(code **)(*(longlong *)pFreeze + 0x20))(pFreeze);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&pFreeze);
    }
    Base__Throw(iVar2);
  }
  if (count > 0) {
    SimpleSlideshowDisplay__GetFirstNonVideoFromCurrentPhodeo(self,count,param_1);
  }
  if (*param_1 != (IEaselPhodeo *)0x0) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x120,(IUnknown *)*param_1);
  }
  if (pFreeze != (IUnknown *)0x0) {
    (**(code **)(*(longlong *)pFreeze + 0x20))(pFreeze);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&pFreeze);
  }
  return;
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
    bVar2 = SimpleSlideshowDisplay__IsVideo(this_00,local_res8);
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
      bVar1 = SimpleSlideshowDisplay__IsVideo(self,local_res8);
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
  Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)this_00);
  *this_00 = 0;
  IWICBitmapSource *pWicSrc = (IWICBitmapSource *)0x0;
  lVar3 = CodecUtil__GetFirstFrame(local_res18,&pWicSrc);
  if (-1 < lVar3 && pWicSrc != (IWICBitmapSource *)0x0) {
    lVar4 = CodecUtil__CreateGdiplusBitmapFromWICBitmapSource(pWicSrc,(Bitmap **)this_00);
    lVar3 = 0;
    if (lVar4 < 0) {
      lVar3 = lVar4;
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&pWicSrc);
  if (lVar3 < 0) {
    pBVar5 = GdipUtil__GdiplusBitmapFromResourceEx
                       ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,(ushort *)0x2b25,
                        (ushort *)L"PNG");
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)this_00,pBVar5);
    if (*this_00 == 0) {
      NotifyDisplayStateChanged(self,3,-0x7ff8fff2);
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
  }
  {
    __POSITION *pos = (__POSITION *)self->field_0xb0;
    while (pos != (__POSITION *)0x0) {
      pCVar6 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt(
                   (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627 *)&self->field_0xb0,
                   pos);
      longlong *pSink = *(longlong **)pCVar6;
      if (pSink != (longlong *)0x0) {
        (**(code **)(*pSink + 0x18))(pSink,0);
      }
      ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext(
                   (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627 *)&self->field_0xb0,
                   &pos);
    }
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
  int iVar3;
  IEaselPhodeo *pItem = (IEaselPhodeo *)0x0;
  longlong *pIter;
  
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  do {
    if (pItem != (IEaselPhodeo *)0x0) {
      ATL__AtlComPtrAssign((IUnknown **)&pItem,(IUnknown *)0x0);
    }
    pIter = (longlong *)self->field_0x110;
    iVar3 = (**(code **)(*pIter + 0x38))(pIter,1,&pItem);
    if ((-1 < iVar3) && (*(char *)((longlong)&self->field_0x118 + 2) == '\0') &&
        ((void *)self->field_0x120 == (void *)pItem)) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&pItem);
      return 1;
    }
    if (pItem != (IEaselPhodeo *)0x0) {
      ATL__AtlComPtrAssign((IUnknown **)&pItem,(IUnknown *)0x0);
    }
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*pIter + 0x48))(pIter,&pItem);
    }
    if (iVar3 != 0) {
      NotifyDisplayStateChanged(self,3,-0x7fffbffc);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&pItem);
      return 1;
    }
    bVar1 = SimpleSlideshowDisplay__IsVideo(self,pItem);
  } while (bVar1);
  LoadBitmapW(self,pItem);
  *(undefined4 *)&self->field_0x100 = 0;
  TriggerRepaint(self);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&pItem);
  return 0;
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
  int iVar3;
  IEaselPhodeo *pItem = (IEaselPhodeo *)0x0;
  longlong *pIter;
  
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  do {
    if (pItem != (IEaselPhodeo *)0x0) {
      ATL__AtlComPtrAssign((IUnknown **)&pItem,(IUnknown *)0x0);
    }
    pIter = (longlong *)self->field_0x110;
    iVar3 = (**(code **)(*pIter + 0x30))(pIter,&pItem);
    if ((-1 < iVar3) && (*(char *)((longlong)&self->field_0x118 + 2) == '\0') &&
        ((void *)self->field_0x120 == (void *)pItem)) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&pItem);
      return 1;
    }
    if (pItem != (IEaselPhodeo *)0x0) {
      ATL__AtlComPtrAssign((IUnknown **)&pItem,(IUnknown *)0x0);
    }
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*pIter + 0x50))(pIter,&pItem);
    }
    if (iVar3 != 0) {
      NotifyDisplayStateChanged(self,3,-0x7fffbffc);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&pItem);
      return 1;
    }
    bVar1 = SimpleSlideshowDisplay__IsVideo(self,pItem);
  } while (bVar1);
  LoadBitmapW(self,pItem);
  *(undefined4 *)&self->field_0x100 = 0;
  TriggerRepaint(self);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&pItem);
  return 0;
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
                      *)&self->field_0xb0,local_res8);
    longlong *pSink = *(longlong **)pCVar1;
    if (pSink != (longlong *)0x0) {
      (**(code **)(*pSink + 0x20))(pSink,param_1,puVar2);
    }
    ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
               *)&self->field_0xb0,&local_res8);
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

extern "C" int GetClipBox(HDC hdc, tagRECT *lprect);

void __thiscall SimpleSlideshowDisplay__PaintBitmap(SimpleSlideshowDisplay *self,HDC__ *param_1)

{
  int iVar2;
  uint uVar3;
  uint uVar4;
  DWORD DVar5;
  HBRUSH hbr;
  int local_118 [2];
  undefined4 local_110;
  undefined8 local_108;
  int local_100;
  Graphics *local_f8;
  SolidBrush local_f0;
  SolidBrush local_d8;
  tagRECT local_c0;
  BufferedPainter local_a8;
  
  local_c0.left = 0;
  local_c0.top = 0;
  local_c0.right = 0;
  local_c0.bottom = 0;
  if (self->field_0xe8 != 0) {
    GetClientRect((HWND)self->field_0xe8,&local_c0);
  }
  if (local_c0.right <= local_c0.left || local_c0.bottom <= local_c0.top) {
    GetClipBox(param_1, &local_c0);
  }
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
  iVar2 = ((int (*)(void*, void*, float, float, float, float))(void*)GdipFillRectangle)(
            *(void **)((GhidraAtlModule *)local_a8.field_0x28)->pad_0x0, (void*)local_d8.field_0x8,
            (float)local_c0.left, (float)local_c0.top,
            (float)(local_c0.right - local_c0.left), (float)(local_c0.bottom - local_c0.top));
  if (iVar2 != 0) {
    *(int *)&((GhidraAtlModule *)local_a8.field_0x28)->field_0x8 = iVar2;
  }
  uVar3 = Gdiplus__Image__GetWidth((Image *)self->field_0x128);
  uVar4 = Gdiplus__Image__GetHeight((Image *)self->field_0x128);
  if (uVar3 > 0 && uVar4 > 0) {
    int winW = local_c0.right - local_c0.left;
    int winH = local_c0.bottom - local_c0.top;
    int dstX = 0;
    int dstY = 0;
    int dstW = winW;
    int dstH = winH;
    if (winW < (int)uVar3 || winH < (int)uVar4 ||
        (long long)winW < (long long)uVar3 * 3 || (long long)winH < (long long)uVar4 * 3) {
      if ((double)uVar4 / (double)winH < (double)uVar3 / (double)winW) {
        dstW = winW;
        dstH = (int)(((long long)winW * (long long)uVar4) / (long long)uVar3);
        dstX = 0;
        dstY = (winH - dstH) / 2;
      }
      else {
        dstH = winH;
        dstW = (int)(((long long)winH * (long long)uVar3) / (long long)uVar4);
        dstX = (winW - dstW) / 2;
        dstY = 0;
      }
    }
    else {
      dstW = (int)(uVar3 * 3);
      dstH = (int)(uVar4 * 3);
      dstX = (winW - dstW) / 2;
      dstY = (winH - dstH) / 2;
    }
    local_110 = 0xffffffff;
    Gdiplus__SolidBrush__SolidBrush(&local_f0,(Color *)&local_110);
    Gdiplus__Graphics__FillRectangle(local_f8,(Brush *)&local_f0,dstX,dstY,dstW,dstH);
    DVar5 = GetLayout(param_1);
    int drawX = dstX;
    int drawW = dstW;
    if ((DVar5 & 1) != 0) {
      drawX = dstX + dstW;
      drawW = -dstW;
    }
    GdipDrawImageRectRectI(
        *(undefined8 *)local_f8->pad_0x0, ((Image *)self->field_0x128)->field_0x8,
        drawX, dstY, drawW, dstH, 0, 0, (int)uVar3, (int)uVar4, 2, (void *)0, (void *)0, (void *)0);
    GdipDeleteBrush(local_f0.field_0x8);
  }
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
    (**(code **)*puVar1)(puVar1,&_GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2,&local_res20);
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
      if (self->field_0xe8 != 0) {
        InvalidateRect((HWND)self->field_0xe8, (RECT *)0x0, 0);
      }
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
                   *)&self->field_0xb0,param_1,(__POSITION *)0x0);
  if (p_Var1 == (__POSITION *)0x0) {
    return -0x7fffbffb;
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
    (**(code **)(*(longlong *)self->field_0x110 + 0x78))((void *)(self->field_0x110),param_1);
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

