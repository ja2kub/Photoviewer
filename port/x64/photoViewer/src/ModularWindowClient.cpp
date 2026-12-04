// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindowClient
#include "../types.h"

// ==========================================================================
// ModularWindowClient__dtor_ModularWindowClient
// Address: 18003da10   Size: 41 bytes
// Mangled: ??1ModularWindowClient@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ModularWindowClient__dtor_ModularWindowClient(void) __ptr64 */

void __thiscall ModularWindowClient__dtor_ModularWindowClient(ModularWindowClient *self)

{
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x68);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x60);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x18);
  return;
}

// ==========================================================================
// ModularWindowClient__Activate
// Address: 180045030   Size: 378 bytes
// Mangled: ?Activate@ModularWindowClient@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindowClient__Activate(void) __ptr64 */

long __thiscall ModularWindowClient__Activate(ModularWindowClient *self)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  __uint64 _Var3;
  ULONG UVar4;
  ULONG UVar5;
  longlong lVar6;
  ModularWindowClient *pMVar7;
  ulong uVar8;
  GUID *ppvObject;
  IUnknown *local_res8;
  longlong *local_res10;
  
  puVar1 = &self->field_0x50;
  lVar6 = *puVar1 + -0x4cd01cad7a833bf9;
  if (lVar6 == 0) {
    lVar6 = self->field_0x58 + -0x585b60193df054b2;
  }
  _Var3 = *(__uint64 *)(WPP_GLOBAL_Control + 0x38);
  pMVar7 = self;
  if (lVar6 == 0) {
    if (_Var3 != 0) {
      uVar8 = 2;
      goto LAB_180045081;
    }
  }
  else if (_Var3 != 0) {
    uVar8 = 1;
LAB_180045081:
    pMVar7 = (ModularWindowClient *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID;
    WPP__PrivateTraceEvent((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,uVar8,_Var3,'\x01');
  }
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  puVar2 = &self->field_0x60;
  if (*puVar2 == 0) {
    local_res8 = (IUnknown *)0x0;
    local_res10 = (longlong *)0x0;
    ppvObject = &_GUID_00000001_0000_0000_c000_000000000046;
    UVar4 = ATL__CComModule__GetClassObject
                      ((CComModule *)pMVar7,(_GUID *)puVar1,
                       (_GUID *)&_GUID_00000001_0000_0000_c000_000000000046,&local_res10);
    if (-1 < (int)UVar4) {
      ppvObject = (GUID *)&IID_IEaselControl;
      UVar5 = (**(code **)(*local_res10 + 0x18))(local_res10,0,&IID_IEaselControl,&local_res8);
      UVar4 = 0;
      if ((int)UVar5 < 0) {
        UVar4 = UVar5;
      }
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
    if (((int)UVar4 < 0) ||
       (UVar4 = (*local_res8->lpVtbl[1].QueryInterface)
                          (local_res8,(IID *)self->field_0x68,(void **)ppvObject), (int)UVar4 < 0))
    {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
      goto LAB_18004519a;
    }
    if ((IUnknown *)*puVar2 != local_res8) {
      ATL__AtlComPtrAssign((IUnknown **)puVar2,local_res8);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  UVar4 = (*((IUnknown *)*puVar2)->lpVtbl[1].AddRef)((IUnknown *)*puVar2);
  lVar6 = *puVar1 + -0x4cd01cad7a833bf9;
  if (lVar6 == 0) {
    lVar6 = self->field_0x58 + -0x585b60193df054b2;
  }
  if ((lVar6 == 0) && (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0)) {
    WPP__PrivateTraceEvent
              ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,2,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),
               '\x02');
  }
LAB_18004519a:
  return UVar4;
}

// ==========================================================================
// ModularWindowClient__CommitEdits
// Address: 1800451c0   Size: 39 bytes
// Mangled: ?CommitEdits@ModularWindowClient@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindowClient__CommitEdits(void) __ptr64 */

long __thiscall ModularWindowClient__CommitEdits(ModularWindowClient *self)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x50))((longlong *)self->field_0x60);
  }
  return lVar1;
}

// ==========================================================================
// ModularWindowClient__Deactivate
// Address: 1800451f0   Size: 292 bytes
// Mangled: ?Deactivate@ModularWindowClient@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindowClient__Deactivate(void) __ptr64 */

long __thiscall ModularWindowClient__Deactivate(ModularWindowClient *self)

{
  undefined8 *puVar1;
  IUnknown *This;
  ULONG UVar2;
  longlong lVar3;
  
  lVar3 = self->field_0x50 + -0x48cc358344a534e7;
  if (lVar3 == 0) {
    lVar3 = self->field_0x58 + -0x786b4e580c7eb6a1;
  }
  if ((lVar3 == 0) && (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0)) {
    WPP__PrivateTraceEvent
              ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x25,
               *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x01');
  }
  UVar2 = 0;
  puVar1 = &self->field_0x60;
  This = (IUnknown *)*puVar1;
  if (This != (IUnknown *)0x0) {
    UVar2 = (**(code **)(*(longlong *)This + 0x28))(This,(void *)0);
    lVar3 = self->field_0x50 + -0x48cc358344a534e7;
    if (lVar3 == 0) {
      lVar3 = self->field_0x58 + -0x786b4e580c7eb6a1;
    }
    if (lVar3 == 0) {
      UVar2 = (**(code **)(*(longlong *)*puVar1 + 0x30))((longlong *)*puVar1);
      if (*puVar1 != 0) {
        ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)0x0);
      }
    }
  }
  (**(code **)(*(longlong *)self->pad_0x0 + 0x58))(self,(void *)0);
  (**(code **)(*(longlong *)self->pad_0x0 + 0x18))(self,(void *)0);
  lVar3 = self->field_0x50 + -0x48cc358344a534e7;
  if (lVar3 == 0) {
    lVar3 = self->field_0x58 + -0x786b4e580c7eb6a1;
  }
  if ((lVar3 == 0) && (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0)) {
    WPP__PrivateTraceEvent
              ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x25,
               *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
  }
  return UVar2;
}

// ==========================================================================
// ModularWindowClient__DoCommand
// Address: 180045320   Size: 39 bytes
// Mangled: ?DoCommand@ModularWindowClient@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindowClient__DoCommand(enum ModularWindowCommand,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
ModularWindowClient__DoCommand
          (ModularWindowClient *self,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x38))((void *)self->field_0x60, param_1, param_2);
  }
  return lVar1;
}

// ==========================================================================
// ModularWindowClient__GetClientData
// Address: 180045410   Size: 43 bytes
// Mangled: ?GetClientData@ModularWindowClient@@UEAAJPEAPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindowClient__GetClientData(struct IUnknown * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ModularWindowClient__GetClientData(ModularWindowClient *self,IUnknown **param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_1 = (IUnknown *)0x0;
    lVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x30))((void *)self->field_0x68, param_1);
  }
  return lVar1;
}

// ==========================================================================
// ModularWindowClient__GetCurrentSelection
// Address: 180045450   Size: 39 bytes
// Mangled: ?GetCurrentSelection@ModularWindowClient@@UEAAJPEAPEAUIDataObject@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindowClient__GetCurrentSelection(struct IDataObject *
   __ptr64 * __ptr64,bool) __ptr64 */

long __thiscall
ModularWindowClient__GetCurrentSelection
          (ModularWindowClient *self,IDataObject **param_1,bool param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x48))((void *)self->field_0x60, param_1, param_2);
  }
  return lVar1;
}

// ==========================================================================
// ModularWindowClient__IsCommandAvailable
// Address: 180045480   Size: 39 bytes
// Mangled: ?IsCommandAvailable@ModularWindowClient@@UEAAJW4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindowClient__IsCommandAvailable(enum ModularWindowCommand)
   __ptr64 */

long __thiscall
ModularWindowClient__IsCommandAvailable(ModularWindowClient *self,ModularWindowCommand param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x40))((void *)self->field_0x60, param_1);
  }
  return lVar1;
}

// ==========================================================================
// ModularWindowClient__SetCallback
// Address: 180045530   Size: 39 bytes
// Mangled: ?SetCallback@ModularWindowClient@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindowClient__SetCallback(struct IModularWindow * __ptr64)
   __ptr64 */

long __thiscall ModularWindowClient__SetCallback(ModularWindowClient *self,IModularWindow *param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))((void *)self->field_0x68, param_1);
  }
  return lVar1;
}

// ==========================================================================
// ModularWindowClient__SetClientData
// Address: 180045560   Size: 43 bytes
// Mangled: ?SetClientData@ModularWindowClient@@UEAAJPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindowClient__SetClientData(struct IUnknown * __ptr64)
   __ptr64 */

long __thiscall ModularWindowClient__SetClientData(ModularWindowClient *self,IUnknown *param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    (**(code **)(*(longlong *)self->field_0x68 + 0x28))((void *)self->field_0x68, param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ModularWindowClient__SetDatabase
// Address: 1800455a0   Size: 15 bytes
// Mangled: ?SetDatabase@ModularWindowClient@@UEAAJPEAVIObjectDatabase@@@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindowClient__SetDatabase(class IObjectDatabase * __ptr64)
   __ptr64 */

long __thiscall ModularWindowClient__SetDatabase(ModularWindowClient *self,IObjectDatabase *param_1)

{
  return ~-(uint)(*(char *)&self->field_0x10 != '\0') & 0x80004005;
}

// ==========================================================================
// ModularWindowClient__Terminate
// Address: 1800455b8   Size: 116 bytes
// Mangled: ?Terminate@ModularWindowClient@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ModularWindowClient__Terminate(void) __ptr64 */

void __thiscall ModularWindowClient__Terminate(ModularWindowClient *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x10 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  puVar1 = &self->field_0x60;
  if ((longlong *)*puVar1 != (longlong *)0x0) {
    iVar2 = (**(code **)(*(longlong *)*puVar1 + 0x30))((void *)*puVar1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    if (*puVar1 != 0) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)0x0);
    }
  }
  if (self->field_0x68 != 0) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x68,(IUnknown *)0x0);
  }
  *(undefined1 *)&self->field_0x10 = 0;
  return;
}

