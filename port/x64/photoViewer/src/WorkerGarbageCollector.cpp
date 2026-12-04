// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WorkerGarbageCollector
#include "../types.h"

// ==========================================================================
// WorkerGarbageCollector__WorkerGarbageCollector
// Address: 18005ffb4   Size: 152 bytes
// Mangled: ??0WorkerGarbageCollector@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WorkerGarbageCollector__WorkerGarbageCollector(void) __ptr64 */

WorkerGarbageCollector * __thiscall
WorkerGarbageCollector__WorkerGarbageCollector(WorkerGarbageCollector *self)

{
  self->field_0x8 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->field_0x40 = DefWindowProcW_exref;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined ***)self->pad_0x0 =
       &WorkerGarbageCollector___vftable__for__ATL__CWindowImpl__WorkerGarbageCollector_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  self->field_0x48 = &WorkerGarbageCollector___vftable__for__Base__RefCountBase__;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x58);
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = 0;
  *(undefined4 *)&self->field_0xa8 = 10;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0xb0);
  self->field_0xd8 = 0;
  return self;
}

// ==========================================================================
// WorkerGarbageCollector__dtor_WorkerGarbageCollector
// Address: 180060054   Size: 107 bytes
// Mangled: ??1WorkerGarbageCollector@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl WorkerGarbageCollector__dtor_WorkerGarbageCollector(void) __ptr64 */

void __thiscall WorkerGarbageCollector__dtor_WorkerGarbageCollector(WorkerGarbageCollector *self)

{
  *(undefined ***)self->pad_0x0 =
       &WorkerGarbageCollector___vftable__for__ATL__CWindowImpl__WorkerGarbageCollector_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  self->field_0x48 = &WorkerGarbageCollector___vftable__for__Base__RefCountBase__;
  WorkerGarbageCollector__Shutdown(self);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0xb0);
  ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87__RemoveAll((CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87
               *)&self->field_0x80);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x58);
  self->field_0x48 = &Base__RefCountBase___vftable_;
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// WorkerGarbageCollector::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{72}
// Address: 1800600d0   Size: 9 bytes
// Mangled: ??_EWorkerGarbageCollector@@WEI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl WorkerGarbageCollector::`vector deleting
   destructor'Gh_adjustor_72 (unsigned int) __ptr64 */

void * __thiscall
WorkerGarbageCollector___vector_deleting_destructor__adjustor_72__
          (WorkerGarbageCollector *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((WorkerGarbageCollector *)&self[-1].field_0x98,param_1);
  return pvVar1;
}

// ==========================================================================
// WorkerGarbageCollector::GhidraQ_scalar_deleting_destructor
// Address: 1800600e0   Size: 52 bytes
// Mangled: ??_GWorkerGarbageCollector@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl WorkerGarbageCollector::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
WorkerGarbageCollector___scalar_deleting_destructor_(WorkerGarbageCollector *self,uint param_1)

{
  WorkerGarbageCollector__dtor_WorkerGarbageCollector(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xe0);
  }
  return self;
}

// ==========================================================================
// WorkerGarbageCollector__Add
// Address: 18006011c   Size: 313 bytes
// Mangled: ?Add@WorkerGarbageCollector@@QEAAXPEAVPhotoDocumentLoadWorker@@@Z
// ==========================================================================
/* public: void __cdecl WorkerGarbageCollector__Add(class PhotoDocumentLoadWorker * __ptr64) __ptr64
    */

void __thiscall
WorkerGarbageCollector__Add(WorkerGarbageCollector *self,PhotoDocumentLoadWorker *param_1)

{
  code *pcVar1;
  DWORD DVar2;
  HWND__ *pHVar3;
  CNode *pCVar4;
  undefined1 in_R8B;
  CNode *in_R9;
  CCritSecLock local_28;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0xb0,(bool)in_R8B)
  ;
  if (*(int *)((longlong)&self->field_0xd8 + 4) == 0) {
    DVar2 = GetCurrentThreadId();
    *(DWORD *)&self->field_0xd8 = DVar2;
    {
      extern tagWNDCLASSEXW pv_wci_wgc;
      ushort wgcAtom = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW(
                           0, 0, &pv_wci_wgc, (undefined8 *)((char *)self + 0x40), 0);
      in_R9 = (CNode *)0x0;
      in_R8B = 0;
      pHVar3 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
                         ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)self,
                          0, nullptr, nullptr, 0x56000000, 0, nullptr, wgcAtom);
    }
    if (pHVar3 == (HWND__ *)0x0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    *(undefined4 *)((longlong)&self->field_0xd8 + 4) = 1;
  }
  ATL__CCritSecLock__CCritSecLock(&local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x58,(bool)in_R8B)
  ;
  pCVar4 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__NewNode((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                      *)&self->field_0x80,(IMediaHandlerEventSink *)param_1,
                     (CNode *)self->field_0x88,in_R9);
  if ((undefined8 *)self->field_0x88 == (undefined8 *)0x0) {
    self->field_0x80 = pCVar4;
  }
  else {
    *(undefined8 *)self->field_0x88 = pCVar4;
  }
  self->field_0x88 = pCVar4;
  if (*(int *)((longlong)&self->field_0xd8 + 4) == 1) {
    SetTimer((HWND)self->field_0x8,0x91d,100,(TIMERPROC)0x0);
  }
  else {
    Dispose(self,true);
  }
  ATL__CCritSecLock__dtor_CCritSecLock(&local_28);
  ATL__CCritSecLock__dtor_CCritSecLock(&local_18);
  return;
}

// ==========================================================================
// WorkerGarbageCollector__Dispose
// Address: 18006025c   Size: 296 bytes
// Mangled: ?Dispose@WorkerGarbageCollector@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl WorkerGarbageCollector__Dispose(bool) __ptr64 */

void __thiscall WorkerGarbageCollector__Dispose(WorkerGarbageCollector *self,bool param_1)

{
  undefined8 *this_00;
  int iVar1;
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar2;
  CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *this_01;
  __POSITION *p_Var3;
  __POSITION *p_Var4;
  bool in_R8B;
  CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *local_res8;
  CCritSecLock local_28;
  
  this_01 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
             *)&local_28;
  ATL__CCritSecLock__CCritSecLock
            ((CCritSecLock *)this_01,(_RTL_CRITICAL_SECTION *)&self->field_0x58,in_R8B);
  this_00 = &self->field_0x80;
  p_Var4 = (__POSITION *)*this_00;
  do {
    if (p_Var4 == (__POSITION *)0x0) {
      if (self->field_0x90 == 0) {
        KillTimer((HWND)self->field_0x8,0x91d);
      }
      ATL__CCritSecLock__dtor_CCritSecLock(&local_28);
      return;
    }
    p_Var3 = (__POSITION *)0x0;
    if (param_1) {
      local_res8 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                    *)0xffffffffffffffff;
      pCVar2 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt(this_01,p_Var4);
      this_01 = *(CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                  **)pCVar2;
      iVar1 = (**(code **)(*(longlong *)this_01->pad_0x0 + 0x30))(this_01,&local_res8);
      if (-1 < iVar1) {
        this_01 = local_res8;
        WaitForSingleObject(local_res8,0xffffffff);
      }
LAB_1800602fd:
      p_Var3 = p_Var4;
    }
    else {
      local_res8 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                    *)CONCAT71(GhidraSub((void *)&(local_res8), 1, 7),1);
      pCVar2 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt(this_01,p_Var4);
      this_01 = *(CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                  **)pCVar2;
      iVar1 = (**(code **)(*(longlong *)this_01->pad_0x0 + 0x70))(this_01,&local_res8);
      if ((iVar1 < 0) || ((char)local_res8 == '\0')) goto LAB_1800602fd;
    }
    p_Var4 = *(__POSITION **)p_Var4;
    if (p_Var3 != (__POSITION *)0x0) {
      if (p_Var3 == (__POSITION *)*this_00) {
        *this_00 = *(undefined8 *)p_Var3;
      }
      else {
        **(undefined8 **)(p_Var3 + 8) = *(undefined8 *)p_Var3;
      }
      if (p_Var3 == (__POSITION *)self->field_0x88) {
        self->field_0x88 = *(undefined8 *)(p_Var3 + 8);
      }
      else {
        *(undefined8 *)(*(longlong *)p_Var3 + 8) = *(undefined8 *)(p_Var3 + 8);
      }
      this_01 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                 *)this_00;
      ATL__CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__FreeNode((CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
                  *)this_00,(CNode *)p_Var3);
    }
  } while( true );
}

// ==========================================================================
// WorkerGarbageCollector__OnTimer
// Address: 18006038c   Size: 21 bytes
// Mangled: ?OnTimer@WorkerGarbageCollector@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl WorkerGarbageCollector__OnTimer(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
WorkerGarbageCollector__OnTimer
          (WorkerGarbageCollector *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  Dispose(self,false);
  return 0;
}

// ==========================================================================
// WorkerGarbageCollector__ProcessWindowMessage
// Address: 1800603b0   Size: 47 bytes
// Mangled: ?ProcessWindowMessage@WorkerGarbageCollector@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl WorkerGarbageCollector__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
WorkerGarbageCollector__ProcessWindowMessage
          (WorkerGarbageCollector *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  __int64 _Var2;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffe8;
  
  if ((param_6 == 0) && (param_2 == 0x113)) {
    _Var2 = WorkerGarbageCollector__OnTimer(self,(uint)param_1,CONCAT44(in_register_00000084,0x113),param_3,
                    in_stack_ffffffffffffffe8);
    *param_5 = _Var2;
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// WorkerGarbageCollector__Shutdown
// Address: 1800603e8   Size: 130 bytes
// Mangled: ?Shutdown@WorkerGarbageCollector@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl WorkerGarbageCollector__Shutdown(void) __ptr64 */

void __thiscall WorkerGarbageCollector__Shutdown(WorkerGarbageCollector *self)

{
  int *piVar1;
  BOOL BVar2;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0xb0,in_R8B);
  piVar1 = (int *)((longlong)&self->field_0xd8 + 4);
  if (*piVar1 == 1) {
    Dispose(self,true);
    BVar2 = IsWindow((HWND)self->field_0x8);
    if (BVar2 != 0) {
      DestroyWindow((HWND)self->field_0x8);
    }
    *piVar1 = 2;
  }
  ATL__CCritSecLock__dtor_CCritSecLock(&local_18);
  return;
}

