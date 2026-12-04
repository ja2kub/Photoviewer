// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SimpleSlideshowDisplay
#include "../compat.h"

// ==========================================================================
// SimpleSlideshowDisplay::SimpleSlideshowDisplay
// Address: 10039af6   Size: 220 bytes
// Mangled: ??0SimpleSlideshowDisplay@@QAE@XZ
// ==========================================================================
/* public: __thiscall SimpleSlideshowDisplay_SimpleSlideshowDisplay(void) */

SimpleSlideshowDisplay * __thiscall
SimpleSlideshowDisplay_SimpleSlideshowDisplay(SimpleSlideshowDisplay *self)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 1;
  *(undefined ***)self->pad_0x0 = (undefined **)&GhidraVftable_ISlideshowDisplay;
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_ICanvasView;
  *(undefined1 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined ***)&self->field_0x8 = &GhidraStatic_PhotoDocument_GhidraVftable_vftable_for_IEaselPhodeoDisplayState;
  *(undefined ***)&self->field_0x10 =
       &GhidraStatic_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0_GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined4 *)&self->field_0x38 = 0;
  puVar3 = (undefined4 *)((int)&self->field_0x38 + 4);
  for (iVar2 = 6; pcVar1 = DefWindowProcW_exref, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  self->pad_0x40[0x14] = 0;
  *(code **)((int)&self->field_0x30 + 4) = pcVar1;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  GdiplusStartup(&self->field_0x58,&local_14,0);
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x88 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x90 + 4) = 0;
  *(undefined2 *)&self->field_0x98 = 0;
  *(undefined4 *)((int)&self->field_0x98 + 4) = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  *(undefined4 *)&self->field_0x70 = 10;
  *(undefined4 *)&self->field_0x88 = 5000;
  *(undefined4 *)&self->field_0x90 = 2;
  *(undefined1 *)((int)&self->field_0x98 + 2) = 1;
  return self;
}

// ==========================================================================
// SimpleSlideshowDisplay::ProcessWindowMessage
// Address: 10039be0   Size: 47 bytes
// Mangled: ?ProcessWindowMessage@SimpleSlideshowDisplay@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall SimpleSlideshowDisplay_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
SimpleSlideshowDisplay_ProcessWindowMessage
          (SimpleSlideshowDisplay *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  int iVar2;
  uint in_stack_ffffffec;
  uint in_stack_fffffff0;
  long in_stack_fffffff4;
  int *in_stack_fffffff8;
  
  if ((param_6 == 0) && (param_2 == 0x113)) {
    lVar1 = OnTimer((SimpleSlideshowDisplay *)((int)&self[-1].field_0x90 + 4),in_stack_ffffffec,
                    in_stack_fffffff0,in_stack_fffffff4,in_stack_fffffff8);
    *param_5 = lVar1;
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1003b774   Size: 159 bytes
// Mangled: ??1SimpleSlideshowDisplay@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall SimpleSlideshowDisplay__dtor_SimpleSlideshowDisplay(void) */

void __thiscall SimpleSlideshowDisplay__dtor_SimpleSlideshowDisplay(SimpleSlideshowDisplay *self)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  BVar1 = IsWindow(*(HWND *)&self->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)&self->field_0x8);
  }
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)&self->field_0xa0);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x98 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x90 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x70 + 4));
  ATL__CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42__RemoveAll((CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42
               *)((int)&self->field_0x58 + 4));
  GdiplusShutdown(*(undefined4 *)&self->field_0x58);
  local_8 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x8);
  }
  ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x38);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::Initialize
// Address: 1003b820   Size: 42 bytes
// Mangled: ?Initialize@SimpleSlideshowDisplay@@UAGJPAVIListManager@@PAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_Initialize(class IListManager *,struct
   IUnknown *) */

long SimpleSlideshowDisplay_Initialize
               (SimpleSlideshowDisplay *self,IListManager *param_2,IUnknown *param_3)

{
  long lVar1;
  
  if ((param_2 == (IListManager *)0x0) || (param_3 == (IUnknown *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = InitializeInternal(self,param_2,param_3);
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::Start
// Address: 1003b850   Size: 101 bytes
// Mangled: ?Start@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_Start(void) */

long SimpleSlideshowDisplay_Start(SimpleSlideshowDisplay *self)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)((int)&self->field_0x90 + 4);
    uVar4 = (uint)*(byte *)&self->field_0x98;
    pcVar1 = *(code **)(*piVar5 + 0x3c);
    __empty_global_delete();
    (*pcVar1)(piVar5,uVar4,uVar2);
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::AddListener
// Address: 1003b8c0   Size: 94 bytes
// Mangled: ?AddListener@SimpleSlideshowDisplay@@UAGJPAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_AddListener(class IDisplayControlEventSink
   *) */

long SimpleSlideshowDisplay_AddListener(IDisplayControlEventSink *param_1)

{
  __POSITION *p_Var1;
  long lVar2;
  __POSITION *in_ECX;
  IMediaHandlerCanvasEventSink *in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007db3b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  p_Var1 = ATL__CAtlList_ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87__Find((CAtlList_ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87
                   *)(param_1 + 0x5c),in_stack_00000008,in_ECX);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  ATL__CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42__AddTail((CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42
             *)(param_1 + 0x5c),(IEaselPhodeoEventSink *)in_stack_00000008);
  lVar2 = FUN_1003b936();
  return lVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay::RemoveListener
// Address: 1003b960   Size: 108 bytes
// Mangled: ?RemoveListener@SimpleSlideshowDisplay@@UAGJPAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_RemoveListener(class
   IDisplayControlEventSink *) */

long SimpleSlideshowDisplay_RemoveListener
               (SimpleSlideshowDisplay *self,IDisplayControlEventSink *param_2)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007db5e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  p_Var1 = ATL__CAtlList_ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87__Find((CAtlList_ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87
                   *)((int)&self->field_0x58 + 4),(IMediaHandlerCanvasEventSink *)param_2,in_ECX);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  ATL__CAtlList_ATL_CComQIPtr_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7_ATL_CComQIPtrElementTraits_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7__RemoveAt((CAtlList_ATL_CComQIPtr_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7_ATL_CComQIPtrElementTraits_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7
              *)((int)&self->field_0x58 + 4),p_Var1);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay::NotifyDisplayStateChanged
// Address: 1003b9f1   Size: 155 bytes
// Mangled: ?NotifyDisplayStateChanged@SimpleSlideshowDisplay@@AAEXW4EnumDisplayState@@J@Z
// ==========================================================================
/* private: void __thiscall SimpleSlideshowDisplay_NotifyDisplayStateChanged(enum
   EnumDisplayState,long) */

void __thiscall
SimpleSlideshowDisplay_NotifyDisplayStateChanged
          (SimpleSlideshowDisplay *self,EnumDisplayState param_1,long param_2)

{
  code *pcVar1;
  uint uVar2;
  CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar3;
  CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
  *this_00;
  SimpleSlideshowDisplay *extraout_ECX;
  undefined4 *puVar4;
  int *piVar5;
  EnumDisplayState EVar6;
  undefined4 *puVar7;
  undefined4 local_24;
  undefined4 uStack_20;
  long local_1c;
  undefined4 uStack_18;
  __POSITION *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007db81;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  uStack_18 = 0;
  if (param_2 < 0) {
    local_24 = 10;
    local_1c = param_2;
  }
  puVar4 = &local_24;
  *(EnumDisplayState *)&self->field_0x90 = param_1;
  local_14 = *(__POSITION **)((int)&self->field_0x58 + 4);
  if (param_2 < 0) {
    puVar4 = (undefined4 *)0x0;
  }
  while (local_14 != (__POSITION *)0x0) {
    pCVar3 = ATL__CAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt((CAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                      *)self,local_14);
    piVar5 = *(int **)pCVar3;
    pcVar1 = *(code **)(*piVar5 + 0x10);
    EVar6 = param_1;
    puVar7 = puVar4;
    __empty_global_delete();
    (*pcVar1)(piVar5,EVar6,puVar7,uVar2);
    ATL__CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__GetNext(this_00,&local_14);
    self = extraout_ECX;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::Stop
// Address: 1003baa0   Size: 102 bytes
// Mangled: ?Stop@SimpleSlideshowDisplay@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_Stop(class IEaselPhodeo * *) */

long SimpleSlideshowDisplay_Stop(SimpleSlideshowDisplay *self,IEaselPhodeo **param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)((int)&self->field_0x90 + 4);
    uVar6 = 0;
    pcVar1 = *(code **)(*piVar5 + 0x3c);
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,uVar6,uVar2);
    iVar3 = 0;
    if (iVar4 < 0) {
      iVar3 = iVar4;
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::Terminate
// Address: 1003bb20   Size: 134 bytes
// Mangled: ?Terminate@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_Terminate(void) */

long SimpleSlideshowDisplay_Terminate(SimpleSlideshowDisplay *self)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&self->field_0x98 + 1) != '\0') {
    piVar5 = *(int **)((int)&self->field_0x90 + 4);
    iVar1 = *piVar5;
    uVar4 = -(uint)(self != (SimpleSlideshowDisplay *)0x0) & (uint)&self->field_0x10;
    __empty_global_delete();
    (**(code **)(iVar1 + 0x10))(piVar5,uVar4,uVar3);
    *(undefined1 *)((int)&self->field_0x98 + 1) = 0;
  }
  piVar5 = *(int **)((int)&self->field_0x70 + 4);
  if (piVar5 != (int *)0x0) {
    uVar6 = 0;
    pcVar2 = *(code **)(*piVar5 + 0x10);
    __empty_global_delete();
    (*pcVar2)(piVar5,uVar6);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay::GetCurrentPhodeo
// Address: 1003bbc0   Size: 116 bytes
// Mangled: ?GetCurrentPhodeo@SimpleSlideshowDisplay@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_GetCurrentPhodeo(class IEaselPhodeo * *)
    */

long SimpleSlideshowDisplay_GetCurrentPhodeo(SimpleSlideshowDisplay *self,IEaselPhodeo **param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else if (param_2 == (IEaselPhodeo **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    piVar5 = *(int **)((int)&self->field_0x90 + 4);
    pcVar1 = *(code **)(*piVar5 + 0x18);
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,param_2,uVar2);
    iVar3 = 0;
    if (iVar4 < 0) {
      iVar3 = iVar4;
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::NavigateNext
// Address: 1003bc40   Size: 299 bytes
// Mangled: ?NavigateNext@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_NavigateNext(void) */

long SimpleSlideshowDisplay_NavigateNext(SimpleSlideshowDisplay *self)

{
  code *pcVar1;
  bool bVar2;
  IUnknown **ppIVar3;
  long lVar4;
  int iVar5;
  SimpleSlideshowDisplay *extraout_ECX;
  SimpleSlideshowDisplay *extraout_ECX_00;
  SimpleSlideshowDisplay *extraout_ECX_01;
  SimpleSlideshowDisplay *this_00;
  IUnknown *unaff_EDI;
  undefined1 auStackY_c4 [128];
  int *piVar6;
  undefined4 uVar7;
  IEaselPhodeo **ppIVar8;
  IEaselPhodeo *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dbb1;
  local_10 = ExceptionList;
  ppIVar3 = (IUnknown **)(___security_cookie ^ (uint)(auStackY_c4 + 0xc0));
  local_14 = auStackY_c4 + 0x8c;
  ExceptionList = &local_10;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar4 = -0x7fffbffb;
  }
  else {
    local_18 = (IEaselPhodeo *)0x0;
    local_8 = 0;
    do {
      if (local_18 != (IEaselPhodeo *)0x0) {
        ATL_AtlComPtrAssign(ppIVar3,unaff_EDI);
      }
      piVar6 = *(int **)((int)&self->field_0x90 + 4);
      pcVar1 = *(code **)(*piVar6 + 0x1c);
      ppIVar8 = &local_18;
      uVar7 = 1;
      __empty_global_delete();
      iVar5 = (*pcVar1)(piVar6,uVar7,ppIVar8);
      if (((-1 < iVar5) && (*(char *)((int)&self->field_0x98 + 2) == '\0')) &&
         (*(IEaselPhodeo **)((int)&self->field_0x98 + 4) == local_18)) {
LAB_1003bd70:
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
        ExceptionList = local_10;
        return 1;
      }
      this_00 = extraout_ECX;
      if (local_18 != (IEaselPhodeo *)0x0) {
        ATL_AtlComPtrAssign(ppIVar3,unaff_EDI);
        this_00 = extraout_ECX_00;
      }
      if (-1 < iVar5) {
        piVar6 = *(int **)((int)&self->field_0x90 + 4);
        pcVar1 = *(code **)(*piVar6 + 0x24);
        ppIVar8 = &local_18;
        __empty_global_delete();
        iVar5 = (*pcVar1)(piVar6,ppIVar8);
        this_00 = extraout_ECX_01;
      }
      if (iVar5 != 0) {
        NotifyDisplayStateChanged(self,3,-0x7fffbffc);
        goto LAB_1003bd70;
      }
      bVar2 = IsVideo(this_00,local_18);
    } while (bVar2);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    LoadBitmapW(self,local_18);
    *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
    TriggerRepaint(self);
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// SimpleSlideshowDisplay::NavigatePrevious
// Address: 1003bda0   Size: 297 bytes
// Mangled: ?NavigatePrevious@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_NavigatePrevious(void) */

long SimpleSlideshowDisplay_NavigatePrevious(SimpleSlideshowDisplay *self)

{
  code *pcVar1;
  bool bVar2;
  IUnknown **ppIVar3;
  long lVar4;
  int iVar5;
  SimpleSlideshowDisplay *extraout_ECX;
  SimpleSlideshowDisplay *extraout_ECX_00;
  SimpleSlideshowDisplay *extraout_ECX_01;
  SimpleSlideshowDisplay *this_00;
  IUnknown *unaff_EDI;
  undefined1 auStackY_c0 [128];
  int *piVar6;
  SimpleSlideshowDisplay **ppSVar7;
  SimpleSlideshowDisplay *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dbe1;
  local_10 = ExceptionList;
  ppIVar3 = (IUnknown **)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc));
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar4 = -0x7fffbffb;
  }
  else {
    local_18 = (SimpleSlideshowDisplay *)0x0;
    local_8 = 0;
    do {
      if (local_18 != (SimpleSlideshowDisplay *)0x0) {
        ATL_AtlComPtrAssign(ppIVar3,unaff_EDI);
      }
      piVar6 = *(int **)((int)&self->field_0x90 + 4);
      pcVar1 = *(code **)(*piVar6 + 0x18);
      ppSVar7 = &local_18;
      __empty_global_delete();
      iVar5 = (*pcVar1)(piVar6,ppSVar7);
      this_00 = extraout_ECX;
      if (((-1 < iVar5) && (*(char *)((int)&self->field_0x98 + 2) == '\0')) &&
         (this_00 = *(SimpleSlideshowDisplay **)((int)&self->field_0x98 + 4), this_00 == local_18))
      {
LAB_1003bece:
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
        ExceptionList = local_10;
        return 1;
      }
      if (local_18 != (SimpleSlideshowDisplay *)0x0) {
        ATL_AtlComPtrAssign(ppIVar3,unaff_EDI);
        this_00 = extraout_ECX_00;
      }
      if (-1 < iVar5) {
        piVar6 = *(int **)((int)&self->field_0x90 + 4);
        pcVar1 = *(code **)(*piVar6 + 0x28);
        ppSVar7 = &local_18;
        __empty_global_delete();
        iVar5 = (*pcVar1)(piVar6,ppSVar7);
        this_00 = extraout_ECX_01;
      }
      if (iVar5 != 0) {
        NotifyDisplayStateChanged(self,3,-0x7fffbffc);
        goto LAB_1003bece;
      }
      bVar2 = IsVideo(this_00,(IEaselPhodeo *)local_18);
    } while (bVar2);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    LoadBitmapW(self,(IEaselPhodeo *)local_18);
    *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
    TriggerRepaint(self);
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsFirstPhodeo
// Address: 1003bf10   Size: 161 bytes
// Mangled: ?IsFirstPhodeo@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_IsFirstPhodeo(bool *) */

long SimpleSlideshowDisplay_IsFirstPhodeo(SimpleSlideshowDisplay *self,bool *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    *param_2 = false;
    if (*(char *)((int)&self->field_0x98 + 2) == '\0') {
      piVar5 = *(int **)((int)&self->field_0x90 + 4);
      local_14 = 0;
      pcVar1 = *(code **)(*piVar5 + 0x18);
      piVar6 = &local_14;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar5,piVar6,uVar2);
      if (iVar4 < 0) {
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
        ExceptionList = local_10;
        return iVar4;
      }
      if (*(int *)((int)&self->field_0x98 + 4) == local_14) {
        *param_2 = true;
      }
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
    }
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsLastPhodeo
// Address: 1003bfc0   Size: 163 bytes
// Mangled: ?IsLastPhodeo@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_IsLastPhodeo(bool *) */

long SimpleSlideshowDisplay_IsLastPhodeo(SimpleSlideshowDisplay *self,bool *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    *param_2 = false;
    if (*(char *)((int)&self->field_0x98 + 2) == '\0') {
      piVar5 = *(int **)((int)&self->field_0x90 + 4);
      local_14 = 0;
      pcVar1 = *(code **)(*piVar5 + 0x1c);
      piVar7 = &local_14;
      uVar6 = 1;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar5,uVar6,piVar7,uVar2);
      if (iVar4 < 0) {
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
        ExceptionList = local_10;
        return iVar4;
      }
      if (*(int *)((int)&self->field_0x98 + 4) == local_14) {
        *param_2 = true;
      }
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
    }
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsCurrentPhodeoDeletable
// Address: 1003c070   Size: 33 bytes
// Mangled: ?IsCurrentPhodeoDeletable@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_IsCurrentPhodeoDeletable(bool *) */

long SimpleSlideshowDisplay_IsCurrentPhodeoDeletable(SimpleSlideshowDisplay *self,bool *param_2)

{
  long lVar1;
  
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = false;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::RotateCurrentPhodeoCCW
// Address: 1003c0a0   Size: 27 bytes
// Mangled: ?RotateCurrentPhodeoCCW@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_RotateCurrentPhodeoCCW(void) */

long SimpleSlideshowDisplay_RotateCurrentPhodeoCCW(SimpleSlideshowDisplay *self)

{
  long lVar1;
  
  lVar1 = -0x7fffbfff;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::DeleteCurrentPhodeo
// Address: 1003c0d0   Size: 27 bytes
// Mangled: ?DeleteCurrentPhodeo@SimpleSlideshowDisplay@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_DeleteCurrentPhodeo(bool) */

long SimpleSlideshowDisplay_DeleteCurrentPhodeo(bool param_1)

{
  long lVar1;
  undefined3 in_stack_00000005;
  
  lVar1 = -0x7fffbfff;
  if (*(char *)(_param_1 + 0xc) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::CreateEventWindow
// Address: 1003c0f1   Size: 137 bytes
// Mangled: ?CreateEventWindow@SimpleSlideshowDisplay@@AAEXXZ
// ==========================================================================
/* private: void __thiscall SimpleSlideshowDisplay_CreateEventWindow(void) */

void __thiscall SimpleSlideshowDisplay_CreateEventWindow(SimpleSlideshowDisplay *self)

{
  ushort uVar1;
  undefined4 extraout_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007dc04;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  if (DAT_1008f2a8 == 0) {
    DAT_1008f2a8 = 0;
  }
  uVar1 = ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
                    (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_ATL__CWindowImpl_SimpleSlideshowDisplay_ATL__CWindow_ATL__CWinTraits_1442840576_0_____GetWndClassInfo_void_wc,(undefined1 *)((int)&self->field_0x30 + 4),local_28);
  ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_2147483648_0__Create((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_2147483648_0 *)
             ((int)&self->field_0x10 + 4),extraout_ECX,&local_24,0,0x56000000,0,0,uVar1,extraout_ECX
            );
  ExceptionList = local_10;
  GhidraSecurityCheck(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::Play
// Address: 1003c190   Size: 483 bytes
// Mangled: ?Play@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_Play(void) */

long SimpleSlideshowDisplay_Play(SimpleSlideshowDisplay *self)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint *puVar3;
  int iVar4;
  BOOL BVar5;
  UINT_PTR UVar6;
  byte bVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;
  int **ppiVar12;
  undefined8 *puVar13;
  uint uStack_4c;
  int local_20;
  int *local_1c;
  IEaselPhodeo *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dc46;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    return -0x7fffbffb;
  }
  puVar8 = *(undefined4 **)((int)&self->field_0x70 + 4);
  ExceptionList = &local_10;
  *(undefined1 *)((int)&self->field_0x88 + 4) = 0;
  local_8 = 0;
  local_1c = (int *)0x0;
  puVar3 = &uStack_4c;
  if (puVar8 != (undefined4 *)0x0) {
    pcVar2 = *(code **)*puVar8;
    ppiVar12 = &local_1c;
    puVar9 = (GhidraAnyPtr)&__GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2;
    __empty_global_delete();
    (*pcVar2)(puVar8,puVar9,ppiVar12);
    puVar3 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar3;
  local_8 = 1;
  if (local_1c != (int *)0x0) {
    puVar1 = &self->field_0x78;
    pcVar2 = *(code **)(*local_1c + 0xc);
    piVar10 = local_1c;
    puVar13 = puVar1;
    __empty_global_delete();
    iVar4 = (*pcVar2)(piVar10,puVar13);
    if (iVar4 < 0) goto LAB_1003c38e;
    BVar5 = IsWindow(*(HWND *)puVar1);
    if ((BVar5 != 0) &&
       ((SetForegroundWindow(*(HWND *)puVar1), *(int *)&self->field_0x8 != 0 ||
        (CreateEventWindow(self), *(int *)&self->field_0x8 != 0)))) {
      if (*(int *)&self->field_0x80 == 0) {
        piVar11 = *(int **)((int)&self->field_0x90 + 4);
        local_20 = 0;
        pcVar2 = *(code **)(*piVar11 + 0x14);
        piVar10 = &local_20;
        __empty_global_delete();
        iVar4 = (*pcVar2)(piVar11,piVar10);
        if (iVar4 < 0) {
LAB_1003c28c:
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        if (local_20 == 0) {
          if (iVar4 != 1) {
            iVar4 = -0x7fffbffb;
            goto LAB_1003c28c;
          }
        }
        else {
          local_18 = (IEaselPhodeo *)0x0;
          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
          GetFirstNonVideo(self,&local_18);
          local_8 = 2;
          if (local_18 != (IEaselPhodeo *)0x0) {
            NotifyDisplayStateChanged(self,0,0);
            local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),5);
            LoadBitmapW(self,local_18);
            local_8 = 2;
            UVar6 = SetTimer(*(HWND *)&self->field_0x8,1,100,(TIMERPROC)0x0);
            *(UINT_PTR *)&self->field_0x80 = UVar6;
          }
          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
        }
      }
      piVar10 = *(int **)((int)&self->field_0x70 + 4);
      iVar4 = *piVar10;
      bVar7 = -(self != (SimpleSlideshowDisplay *)0x0) & (char)self + 4U;
      __empty_global_delete();
      (**(code **)(iVar4 + 0x10))();
      if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
          *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
        WPP_PrivateTraceEvent
                  (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                   CONCAT44(piVar10,2),bVar7);
      }
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
      ExceptionList = local_10;
      return 0;
    }
  }
  iVar4 = -0x7fffbffb;
LAB_1003c38e:
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// SimpleSlideshowDisplay::OnExternalSelectionChanged
// Address: 1003c3b0   Size: 166 bytes
// Mangled: ?OnExternalSelectionChanged@SimpleSlideshowDisplay@@UAGJPAVIListIterator@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_OnExternalSelectionChanged(class
   IListIterator *) */

long SimpleSlideshowDisplay_OnExternalSelectionChanged
               (SimpleSlideshowDisplay *self,IListIterator *param_2)

{
  undefined8 *this_00;
  UINT_PTR UVar1;
  uint uStack_44;
  IEaselPhodeo *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dc76;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  if (*(int *)&self->field_0x80 == 2) {
    local_18 = (IEaselPhodeo *)0x0;
    this_00 = &self[-1].field_0x98;
    local_8 = 1;
    GetFirstNonVideo((SimpleSlideshowDisplay *)this_00,&local_18);
    local_8 = 0;
    if (local_18 != (IEaselPhodeo *)0x0) {
      NotifyDisplayStateChanged((SimpleSlideshowDisplay *)this_00,0,0);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
      LoadBitmapW((SimpleSlideshowDisplay *)this_00,local_18);
      TriggerRepaint((SimpleSlideshowDisplay *)this_00);
      UVar1 = SetTimer(*(HWND *)&self->field_0x8,1,100,(TIMERPROC)0x0);
      *(UINT_PTR *)&self->field_0x70 = UVar1;
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay::OnTimer
// Address: 1003c495   Size: 71 bytes
// Mangled: ?OnTimer@SimpleSlideshowDisplay@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall SimpleSlideshowDisplay_OnTimer(unsigned int,unsigned int,long,int &) */

long __thiscall
SimpleSlideshowDisplay_OnTimer
          (SimpleSlideshowDisplay *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  if (((*(int *)&self->field_0x90 == 0) && (*(char *)((int)&self->field_0x88 + 4) == '\0')) &&
     (uVar3 = *(int *)((int)&self->field_0x80 + 4) + 100,
     *(uint *)((int)&self->field_0x80 + 4) = uVar3, *(uint *)&self->field_0x88 <= uVar3)) {
    iVar1 = *(int *)self->pad_0x0;
    *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
    pcVar2 = *(code **)(iVar1 + 0x2c);
    __empty_global_delete();
    (*pcVar2)(self);
  }
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay::Pause
// Address: 1003c4f0   Size: 34 bytes
// Mangled: ?Pause@SimpleSlideshowDisplay@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_Pause(bool) */

long SimpleSlideshowDisplay_Pause(bool param_1)

{
  long lVar1;
  undefined3 in_stack_00000005;
  
  if (*(char *)(_param_1 + 0xc) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined1 *)(_param_1 + 0x8c) = 1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsPaused
// Address: 1003c520   Size: 38 bytes
// Mangled: ?IsPaused@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_IsPaused(bool *) */

long SimpleSlideshowDisplay_IsPaused(SimpleSlideshowDisplay *self,bool *param_2)

{
  long lVar1;
  
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = *(bool *)((int)&self->field_0x88 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsVideo
// Address: 1003c550   Size: 96 bytes
// Mangled: ?IsVideo@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_IsVideo(bool *) */

long SimpleSlideshowDisplay_IsVideo(SimpleSlideshowDisplay *self,bool *param_2)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  SimpleSlideshowDisplay *this_00;
  IEaselPhodeo **ppIVar4;
  IEaselPhodeo *local_8;
  
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else if (param_2 == (bool *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    local_8 = (IEaselPhodeo *)0x0;
    pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x20);
    ppIVar4 = &local_8;
    __empty_global_delete();
    lVar3 = (*pcVar1)(self,ppIVar4);
    if (-1 < lVar3) {
      bVar2 = IsVideo(this_00,local_8);
      *param_2 = bVar2;
      lVar3 = 0;
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_8);
  }
  return lVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsVideo
// Address: 1003c5b6   Size: 111 bytes
// Mangled: ?IsVideo@SimpleSlideshowDisplay@@AAE_NPAVIEaselPhodeo@@@Z
// ==========================================================================
/* private: bool __thiscall SimpleSlideshowDisplay_IsVideo(class IEaselPhodeo *) */

bool __thiscall SimpleSlideshowDisplay_IsVideo(SimpleSlideshowDisplay *self,IEaselPhodeo *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  undefined *puVar4;
  int *piVar5;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = 0;
  if (param_1 != (IEaselPhodeo *)0x0) {
    puVar1 = *(undefined4 **)param_1;
    piVar5 = &local_14;
    puVar4 = &__GUID_ad182f93_d0d5_4295_af74_3e94e36f8c1a;
    __empty_global_delete();
    ((code)*puVar1)(param_1,puVar4,piVar5,uVar2);
  }
  bVar3 = local_14 != 0;
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  ExceptionList = local_10;
  return bVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::SetShuffle
// Address: 1003c630   Size: 108 bytes
// Mangled: ?SetShuffle@SimpleSlideshowDisplay@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_SetShuffle(bool) */

long SimpleSlideshowDisplay_SetShuffle(bool param_1)

{
  code *pcVar1;
  long lVar2;
  undefined3 in_stack_00000005;
  undefined1 in_stack_00000008;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007dc99;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)((int)&GhidraSub(&_param_1, 0x8, 4) + 4) == '\0') {
    lVar2 = FUN_1003c6b4();
    return lVar2;
  }
  local_8 = 0;
  piVar3 = *(int **)((int)&GhidraSub(&_param_1, 0x90, 4) + 4);
  *(undefined1 *)&GhidraSub(&_param_1, 0x98, 4) = in_stack_00000008;
  pcVar1 = *(code **)(*piVar3 + 0x3c);
  __empty_global_delete();
  (*pcVar1)(piVar3);
  RestartSlideshow(_param_1);
  lVar2 = FUN_1003c6b4();
  return lVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay::RestartSlideshow
// Address: 1003c6d1   Size: 95 bytes
// Mangled: ?RestartSlideshow@SimpleSlideshowDisplay@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SimpleSlideshowDisplay_RestartSlideshow(void) */

void __thiscall SimpleSlideshowDisplay_RestartSlideshow(SimpleSlideshowDisplay *self)

{
  IEaselPhodeo *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1003c6dd;
  if (*(int *)&self->field_0x90 == 0) {
    NotifyDisplayStateChanged(self,2,0);
    local_14[0] = (IEaselPhodeo *)0x0;
    local_8 = 0;
    GetFirstNonVideo(self,local_14);
    NotifyDisplayStateChanged(self,0,0);
    LoadBitmapW(self,local_14[0]);
    *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
    TriggerRepaint(self);
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
  }
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::SetLoop
// Address: 1003c740   Size: 36 bytes
// Mangled: ?SetLoop@SimpleSlideshowDisplay@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_SetLoop(bool) */

long SimpleSlideshowDisplay_SetLoop(bool param_1)

{
  long lVar1;
  undefined3 in_stack_00000005;
  undefined1 in_stack_00000008;
  
  if (*(char *)(_param_1 + 0xc) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined1 *)(_param_1 + 0x9a) = in_stack_00000008;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::SetScreensaverHwnd
// Address: 1003c770   Size: 33 bytes
// Mangled: ?SetScreensaverHwnd@SimpleSlideshowDisplay@@UAGJPAUHWND__@@_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_SetScreensaverHwnd(struct HWND__ *,bool)
    */

long SimpleSlideshowDisplay_SetScreensaverHwnd(HWND__ *param_1,bool param_2)

{
  long lVar1;
  undefined3 in_stack_00000009;
  
  if ((char)param_1[3].unused == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    param_1[0x1f].unused = _param_2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::SetSpeed
// Address: 1003c7a0   Size: 75 bytes
// Mangled: ?SetSpeed@SimpleSlideshowDisplay@@UAGJW4EnumSlideshowSpeed@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_SetSpeed(enum EnumSlideshowSpeed) */

long SimpleSlideshowDisplay_SetSpeed(SimpleSlideshowDisplay *self,EnumSlideshowSpeed param_2)

{
  long lVar1;
  
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (param_2 == 0) {
      *(undefined4 *)&self->field_0x88 = 10000;
    }
    else if (param_2 == 2) {
      *(undefined4 *)&self->field_0x88 = 3000;
    }
    else {
      *(undefined4 *)&self->field_0x88 = 5000;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::CreateNavigationBar
// Address: 1003c800   Size: 27 bytes
// Mangled: ?CreateNavigationBar@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_CreateNavigationBar(void) */

long SimpleSlideshowDisplay_CreateNavigationBar(SimpleSlideshowDisplay *self)

{
  long lVar1;
  
  lVar1 = 1;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::GetCustomStateHandler
// Address: 1003c830   Size: 45 bytes
// Mangled: ?GetCustomStateHandler@SimpleSlideshowDisplay@@UAGJPAPAVISlideshowCustomStateHandler@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_GetCustomStateHandler(class
   ISlideshowCustomStateHandler * *) */

long SimpleSlideshowDisplay_GetCustomStateHandler
               (SimpleSlideshowDisplay *self,ISlideshowCustomStateHandler **param_2)

{
  long lVar1;
  
  if (param_2 == (ISlideshowCustomStateHandler **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = (ISlideshowCustomStateHandler *)0x0;
    lVar1 = 1;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsScreenResolutionInitialized
// Address: 1003c870   Size: 44 bytes
// Mangled: ?IsScreenResolutionInitialized@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_IsScreenResolutionInitialized(bool *) */

long SimpleSlideshowDisplay_IsScreenResolutionInitialized
               (SimpleSlideshowDisplay *self,bool *param_2)

{
  long lVar1;
  
  if (param_2 == (bool *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = true;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::Paint
// Address: 1003c8b0   Size: 165 bytes
// Mangled: ?Paint@SimpleSlideshowDisplay@@UAGJPAVIPaintContext@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_Paint(class IPaintContext *) */

long SimpleSlideshowDisplay_Paint(SimpleSlideshowDisplay *self,IPaintContext *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int **ppiVar6;
  HDC__ **ppHVar7;
  HDC__ *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = (int *)0x0;
  if (param_2 != (IPaintContext *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_2;
    ppiVar6 = &local_14;
    puVar4 = (GhidraAnyPtr)&__GUID_da5058bd_961f_4382_98d6_f4000b019d9a;
    __empty_global_delete();
    (*pcVar1)(param_2,puVar4,ppiVar6,uVar2);
  }
  local_8 = 0xffffffff;
  if (local_14 == (int *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    pcVar1 = *(code **)(*local_14 + 0xc);
    ppHVar7 = &local_18;
    piVar5 = local_14;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar5,ppHVar7);
    if (-1 < iVar3) {
      PaintBitmap((SimpleSlideshowDisplay *)((int)&self[-1].field_0xa0 + 4),local_18);
      iVar3 = 0;
    }
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::PrintClient
// Address: 1003c960   Size: 165 bytes
// Mangled: ?PrintClient@SimpleSlideshowDisplay@@UAGJPAVIPrintContext@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_PrintClient(class IPrintContext *) */

long SimpleSlideshowDisplay_PrintClient(SimpleSlideshowDisplay *self,IPrintContext *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  int **ppiVar6;
  HDC__ **ppHVar7;
  HDC__ *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = (int *)0x0;
  if (param_2 != (IPrintContext *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_2;
    ppiVar6 = &local_14;
    puVar4 = &__GUID_5a847b22_4932_4ec8_98e2_75e5d3a821df;
    __empty_global_delete();
    (*pcVar1)(param_2,puVar4,ppiVar6,uVar2);
  }
  local_8 = 0xffffffff;
  if (local_14 == (int *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    pcVar1 = *(code **)(*local_14 + 0xc);
    ppHVar7 = &local_18;
    piVar5 = local_14;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar5,ppHVar7);
    if (-1 < iVar3) {
      PaintBitmap((SimpleSlideshowDisplay *)((int)&self[-1].field_0xa0 + 4),local_18);
      iVar3 = 0;
    }
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::PaintBitmap
// Address: 1003ca10   Size: 803 bytes
// Mangled: ?PaintBitmap@SimpleSlideshowDisplay@@AAEXPAUHDC__@@@Z
// ==========================================================================
/* private: void __thiscall SimpleSlideshowDisplay_PaintBitmap(struct HDC__ *) */

void __thiscall SimpleSlideshowDisplay_PaintBitmap(SimpleSlideshowDisplay *self,HDC__ *param_1)

{
  Graphics *pGVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 uVar5;
  HBRUSH hbr;
  int iVar6;
  int local_a4;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  Graphics *local_8c;
  int local_88;
  HDC__ *local_84;
  SimpleSlideshowDisplay *local_80;
  undefined1 local_7c [16];
  undefined4 local_6c;
  tagRECT local_64;
  undefined1 local_54 [48];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_a4;
  local_84 = param_1;
  local_80 = self;
  GetClientRect(*(HWND *)&self->field_0x78,&local_64);
  if (*(int *)&self->field_0xa0 == 0) {
    hbr = GetStockObject(4);
    FillRect(param_1,&local_64,hbr);
    goto LAB_1003cd1c;
  }
  GdipUtil_BufferedPainter_BufferedPainter((BufferedPainter *)local_54,param_1,&local_64);
  if (GhidraSub(&(local_54), 24, 4) == 0) {
    local_8c = (Graphics *)GhidraSub(&(local_54), 28, 4);
    local_9c = 0xff000000;
    Gdiplus_SolidBrush_SolidBrush((SolidBrush *)(local_7c + 0xc),(Color *)&local_9c);
    iVar3 = GdipFillRectangle(*(undefined4 *)GhidraSub(&(local_54), 28, 4),local_6c,(float)local_64.left,
                              (float)local_64.top,(float)(local_64.right - local_64.left),
                              (float)(local_64.bottom - local_64.top));
    if (iVar3 != 0) {
      *(int *)(GhidraSub(&(local_54), 28, 4) + 4) = iVar3;
    }
    local_a0 = Gdiplus_Image_GetWidth(*(Image **)&self->field_0xa0);
    local_9c = Gdiplus_Image_GetHeight(*(Image **)&self->field_0xa0);
    local_24 = 0;
    iVar3 = local_64.right - local_64.left;
    local_a4 = 0;
    local_10 = local_64.bottom - local_64.top;
    if ((((iVar3 < (int)local_a0) || (local_10 < (int)local_9c)) ||
        (local_88 = local_a0 * 3, iVar3 < local_88)) || (iVar6 = local_9c * 3, local_10 < iVar6)) {
      if ((float)(int)local_9c / (float)local_10 < (float)(int)local_a0 / (float)iVar3) {
        iVar6 = (int)(iVar3 * local_9c) / (int)local_a0;
        goto LAB_1003cb92;
      }
      iVar6 = (int)(local_10 * local_a0) / (int)local_9c;
      local_24 = (iVar3 - iVar6) / 2;
    }
    else {
      local_24 = (int)(iVar3 + local_a0 * -3) / 2;
      iVar3 = local_88;
LAB_1003cb92:
      local_a4 = (local_10 - iVar6) / 2;
      local_10 = iVar6;
      iVar6 = iVar3;
    }
    local_98 = 0xffffffff;
    Gdiplus_SolidBrush_SolidBrush((SolidBrush *)local_7c,(Color *)&local_98);
    Gdiplus_Graphics_FillRectangle(local_8c,(Brush *)local_7c,local_24,local_a4,iVar6,local_10);
    local_1c = iVar6 + local_24;
    local_10 = local_10 + local_a4;
    local_20 = local_a4;
    local_18 = local_a4;
    local_14 = local_24;
    DVar4 = GetLayout(local_84);
    iVar2 = local_1c;
    iVar6 = local_20;
    iVar3 = local_24;
    if ((DVar4 & 1) != 0) {
      local_24 = local_1c;
      local_20 = local_18;
      local_1c = iVar3;
      local_18 = iVar6;
      local_14 = iVar2;
    }
    local_94 = 0;
    local_90 = GdipCreateImageAttributes(&local_94);
    iVar3 = GdipSetImageAttributesWrapMode(local_94,3,0xff000000,0);
    pGVar1 = local_8c;
    if (iVar3 != 0) {
      local_90 = iVar3;
    }
    if (*(int *)&local_80->field_0xa0 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)&local_80->field_0xa0 + 4);
    }
    iVar3 = GdipDrawImagePointsRectI
                      (*(undefined4 *)local_8c,uVar5,&local_24,3,0,0,local_a0,local_9c,2,local_94,0,
                       0);
    if (iVar3 != 0) {
      *(int *)(pGVar1 + 4) = iVar3;
    }
    GdipDisposeImageAttributes(local_94);
    GdipDeleteBrush(GhidraSub(&(local_7c), 4, 4));
    GdipDeleteBrush(local_6c);
  }
  GdipUtil__BufferedPainter__dtor_BufferedPainter((BufferedPainter *)local_54);
LAB_1003cd1c:
  GhidraSecurityCheck(local_c ^ (uint)&local_a4);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::TriggerRepaint
// Address: 1003cd39   Size: 49 bytes
// Mangled: ?TriggerRepaint@SimpleSlideshowDisplay@@AAEXXZ
// ==========================================================================
/* private: void __thiscall SimpleSlideshowDisplay_TriggerRepaint(void) */

void __thiscall SimpleSlideshowDisplay_TriggerRepaint(SimpleSlideshowDisplay *self)

{
  HWND hWnd;
  
  if (*(int *)((int)&self->field_0x78 + 4) == 0) {
    InvalidateRect(*(HWND *)&self->field_0x78,(RECT *)0x0,0);
    hWnd = *(HWND *)&self->field_0x78;
  }
  else {
    InvalidateRect(*(HWND *)((int)&self->field_0x78 + 4),(RECT *)0x0,0);
    hWnd = *(HWND *)((int)&self->field_0x78 + 4);
  }
  UpdateWindow(hWnd);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::GetSize
// Address: 1003cd70   Size: 27 bytes
// Mangled: ?GetSize@SimpleSlideshowDisplay@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay_GetSize(struct tagSIZE *) */

long SimpleSlideshowDisplay_GetSize(SimpleSlideshowDisplay *self,tagSIZE *param_2)

{
  long lVar1;
  
  lVar1 = -0x7fffbfff;
  if (*(char *)&self->field_0x8 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::GetFirstNonVideoFromCurrentPhodeo
// Address: 1003cdc1   Size: 167 bytes
// Mangled: ?GetFirstNonVideoFromCurrentPhodeo@SimpleSlideshowDisplay@@AAEXIPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SimpleSlideshowDisplay_GetFirstNonVideoFromCurrentPhodeo(unsigned
   int,class IEaselPhodeo * *) */

void __thiscall
SimpleSlideshowDisplay_GetFirstNonVideoFromCurrentPhodeo
          (SimpleSlideshowDisplay *self,uint param_1,IEaselPhodeo **param_2)

{
  IUnknownVtbl *pIVar1;
  code *pcVar2;
  IUnknown IVar3;
  bool bVar4;
  long lVar5;
  SimpleSlideshowDisplay *extraout_ECX;
  SimpleSlideshowDisplay *extraout_ECX_00;
  SimpleSlideshowDisplay *this_00;
  int *piVar6;
  IUnknown *pIVar7;
  IUnknown **ppIVar8;
  IUnknown *pIVar9;
  IUnknown local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0].lpVtbl = (IUnknownVtbl *)0x0;
  *param_2 = (IEaselPhodeo *)0x0;
  local_8 = 0;
  ppIVar8 = *(IUnknown ***)((int)&self->field_0x90 + 4);
  pIVar1 = (*ppIVar8)[6].lpVtbl;
  pIVar9 = local_14;
  __empty_global_delete();
  lVar5 = ((code)pIVar1)();
  if (-1 < lVar5) {
    this_00 = extraout_ECX;
    do {
      bVar4 = IsVideo(this_00,(IEaselPhodeo *)local_14[0].lpVtbl);
      IVar3.lpVtbl = local_14[0].lpVtbl;
      if (!bVar4) {
        if (param_1 != 0) {
          local_14[0].lpVtbl = (IUnknownVtbl *)0x0;
          *param_2 = (IEaselPhodeo *)IVar3.lpVtbl;
        }
LAB_1003ce58:
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
        return;
      }
      if (param_1 == 0) goto LAB_1003ce58;
      param_1 = param_1 - 1;
      if (local_14[0].lpVtbl != (IUnknownVtbl *)0x0) {
        ATL_AtlComPtrAssign(ppIVar8,pIVar9);
      }
      piVar6 = *(int **)((int)&self->field_0x90 + 4);
      pcVar2 = *(code **)(*piVar6 + 0x24);
      pIVar7 = local_14;
      __empty_global_delete();
      lVar5 = (*pcVar2)(piVar6,pIVar7);
      this_00 = extraout_ECX_00;
    } while (-1 < lVar5);
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar5);
}

// ==========================================================================
// SimpleSlideshowDisplay::GetFirstNonVideo
// Address: 1003ce6e   Size: 370 bytes
// Mangled: ?GetFirstNonVideo@SimpleSlideshowDisplay@@AAEXPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SimpleSlideshowDisplay_GetFirstNonVideo(class IEaselPhodeo * *) */

void __thiscall
SimpleSlideshowDisplay_GetFirstNonVideo(SimpleSlideshowDisplay *self,IEaselPhodeo **param_1)

{
  code *pcVar1;
  IUnknownVtbl *pIVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  IUnknown **ppIVar9;
  int **ppiVar10;
  undefined4 uVar11;
  IUnknown *pIVar12;
  IUnknown **in_stack_ffffffd0;
  IUnknown *in_stack_ffffffd4;
  int *local_20;
  undefined1 local_1c [4];
  int *local_18;
  IUnknown local_14 [3];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  *param_1 = (IEaselPhodeo *)0x0;
  puVar5 = *(undefined4 **)((int)&self->field_0x90 + 4);
  local_20 = (int *)0x0;
  local_1c[0] = 0;
  local_8 = 1;
  local_18 = (int *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    pcVar1 = *(code **)*puVar5;
    ppiVar10 = &local_18;
    puVar8 = (GhidraAnyPtr)&__GUID_c7c9a638_bd05_4434_847a_75b813a31767;
    __empty_global_delete();
    (*pcVar1)(puVar5,puVar8,ppiVar10);
  }
  local_8 = local_8 & 0xffffff00;
  if (local_18 != (int *)0x0) {
    if (local_20 != local_18) {
      ATL_AtlComPtrAssign(in_stack_ffffffd0,in_stack_ffffffd4);
    }
    pcVar1 = *(code **)(*local_20 + 0xc);
    puVar8 = local_1c;
    piVar7 = local_20;
    __empty_global_delete();
    (*pcVar1)(piVar7,puVar8);
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  local_8 = 3;
  if (local_20 != (int *)0x0) {
    uVar11 = 0;
    pcVar1 = *(code **)(*local_20 + 0x10);
    piVar7 = local_20;
    __empty_global_delete();
    (*pcVar1)(piVar7,uVar11);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  ppIVar9 = *(IUnknown ***)((int)&self->field_0x90 + 4);
  local_14[0].lpVtbl = (IUnknownVtbl *)0x0;
  pIVar2 = (*ppIVar9)[5].lpVtbl;
  pIVar12 = local_14;
  __empty_global_delete();
  iVar3 = ((code)pIVar2)();
  if (-1 < iVar3) {
    if (local_14[0].lpVtbl != (IUnknownVtbl *)0x0) {
      piVar7 = (int *)((int)&self->field_0x98 + 4);
      if (*(char *)&self->field_0x98 == '\0') {
        if (*piVar7 != 0) {
          ATL_AtlComPtrAssign(ppIVar9,pIVar12);
        }
        piVar4 = *(int **)((int)&self->field_0x90 + 4);
        pcVar1 = *(code **)(*piVar4 + 0x18);
        piVar6 = piVar7;
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar4,piVar6);
        if (iVar3 < 0) goto LAB_1003cf36;
        GetFirstNonVideoFromCurrentPhodeo(self,(uint)local_14[0].lpVtbl,param_1);
      }
      if (*param_1 == (IEaselPhodeo *)0x0) {
        if (*piVar7 != 0) {
          ATL_AtlComPtrAssign(ppIVar9,pIVar12);
        }
        piVar4 = *(int **)((int)&self->field_0x90 + 4);
        pcVar1 = *(code **)(*piVar4 + 0x2c);
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar4,piVar7);
        if (iVar3 < 0) goto LAB_1003cf36;
        GetFirstNonVideoFromCurrentPhodeo(self,(uint)local_14[0].lpVtbl,param_1);
      }
      SmartViewNavSettings__dtor_SmartViewNavSettings((SmartViewNavSettings *)&local_20);
      return;
    }
    iVar3 = -0x7fff0001;
  }
LAB_1003cf36:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar3);
}

// ==========================================================================
// SimpleSlideshowDisplay::LoadBitmapW
// Address: 1003cfe6   Size: 276 bytes
// Mangled: ?LoadBitmapW@SimpleSlideshowDisplay@@AAEXPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SimpleSlideshowDisplay_LoadBitmapW(class IEaselPhodeo *) */

void __thiscall
SimpleSlideshowDisplay_LoadBitmapW(SimpleSlideshowDisplay *self,IEaselPhodeo *param_1)

{
  undefined8 *this_00;
  code *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  Bitmap *pBVar5;
  CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar6;
  CAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *extraout_ECX;
  CAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *extraout_ECX_00;
  CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
  *this_01;
  CAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *extraout_ECX_01;
  CAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *this_02;
  int *piVar7;
  undefined4 uVar8;
  Bitmap **ppBVar9;
  Bitmap *local_18;
  __POSITION *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_18 = (Bitmap *)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
  ppBVar9 = &local_18;
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
LAB_1003d018:
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  this_00 = &self->field_0xa0;
  local_14[0] = *(__POSITION **)this_00;
  if (local_14[0] != (__POSITION *)0x0) {
    *(undefined4 *)this_00 = 0;
    uVar8 = 1;
    pcVar1 = (code *)**(undefined4 **)local_14[0];
    __empty_global_delete();
    (*pcVar1)(uVar8);
    Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)this_00,(Bitmap *)0x0);
  }
  *(undefined4 *)this_00 = 0;
  local_14[0] = (__POSITION *)0x0;
  lVar3 = CodecUtil_GetFirstFrame((IStream *)param_1,(IWICBitmapSource **)ppBVar9);
  if (-1 < lVar3) {
    lVar4 = CodecUtil_CreateGdiplusBitmapFromWICBitmapSource((IWICBitmapSource *)param_1,ppBVar9);
    lVar3 = 0;
    if (lVar4 < 0) {
      lVar3 = lVar4;
    }
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
  this_02 = extraout_ECX;
  if (lVar3 < 0) {
    pBVar5 = GdipUtil_GdiplusBitmapFromResourceEx
                       ((HINSTANCE__ *)extraout_ECX,(ushort *)param_1,(ushort *)ppBVar9);
    Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)this_00,pBVar5);
    this_02 = extraout_ECX_00;
    if (*(int *)this_00 == 0) {
      NotifyDisplayStateChanged(self,3,-0x7ff8fff2);
      iVar2 = -0x7ff8fff2;
      goto LAB_1003d018;
    }
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  local_14[0] = *(__POSITION **)((int)&self->field_0x58 + 4);
  while (local_14[0] != (__POSITION *)0x0) {
    pCVar6 = ATL__CAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt(this_02,local_14[0]);
    uVar8 = 0;
    piVar7 = *(int **)pCVar6;
    pcVar1 = *(code **)(*piVar7 + 0xc);
    __empty_global_delete();
    (*pcVar1)(piVar7,uVar8);
    ATL__CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__GetNext(this_01,local_14);
    this_02 = extraout_ECX_01;
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::InitializeInternal
// Address: 1003d100   Size: 236 bytes
// Mangled: ?InitializeInternal@SimpleSlideshowDisplay@@QAEJPAVIListManager@@PAUIUnknown@@@Z
// ==========================================================================
/* public: long __thiscall SimpleSlideshowDisplay_InitializeInternal(class IListManager *,struct
   IUnknown *) */

long __thiscall
SimpleSlideshowDisplay_InitializeInternal
          (SimpleSlideshowDisplay *self,IListManager *param_1,IUnknown *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  IUnknownVtbl *pIVar3;
  uint uVar4;
  int iVar5;
  IUnknown *pIVar6;
  long lVar7;
  IID *riid;
  SimpleSlideshowDisplay **ppvObject;
  IUnknown **ppIVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  SimpleSlideshowDisplay *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d2ce;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)((int)&self->field_0x90 + 4);
  pcVar2 = *(code **)(*(int *)param_1 + 0x10);
  puVar11 = puVar1;
  local_14 = self;
  __empty_global_delete();
  iVar5 = (*pcVar2)(param_1,puVar11,uVar4);
  if (iVar5 < 0) {
    ExceptionList = local_10;
    return iVar5;
  }
  piVar9 = (int *)*puVar1;
  uVar10 = 1;
  pcVar2 = *(code **)(*piVar9 + 0x20);
  __empty_global_delete();
  iVar5 = (*pcVar2)(piVar9,uVar10);
  if (iVar5 < 0) {
    ExceptionList = local_10;
    return iVar5;
  }
  ppIVar8 = (IUnknown **)*puVar1;
  pIVar3 = (*ppIVar8)[3].lpVtbl;
  pIVar6 = (IUnknown *)(-(uint)(self != (SimpleSlideshowDisplay *)0x0) & (uint)&self->field_0x10);
  __empty_global_delete();
  iVar5 = ((code)pIVar3)();
  if (iVar5 < 0) {
    ExceptionList = local_10;
    return iVar5;
  }
  *(undefined1 *)((int)&self->field_0x98 + 1) = 1;
  lVar7 = 0;
  local_8 = 0;
  local_14 = (SimpleSlideshowDisplay *)0x0;
  if (param_2 != (IUnknown *)0x0) {
    pIVar3 = param_2->lpVtbl;
    ppvObject = &local_14;
    riid = (IID *)&__GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e;
    __empty_global_delete();
    (*pIVar3->QueryInterface)(param_2,riid,ppvObject);
    if (local_14 != (SimpleSlideshowDisplay *)0x0) {
      if (*(SimpleSlideshowDisplay **)((int)&self->field_0x70 + 4) != local_14) {
        ATL_AtlComPtrAssign(ppIVar8,pIVar6);
      }
      *(undefined1 *)((int)&self->field_0x8 + 4) = 1;
      goto LAB_1003d1d0;
    }
  }
  lVar7 = -0x7fffbffb;
LAB_1003d1d0:
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  ExceptionList = local_10;
  return lVar7;
}


