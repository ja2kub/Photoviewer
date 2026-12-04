// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm__SqmSession
#include "../types.h"

// ==========================================================================
// Sqm__SqmSession__SqmSession
// Address: 180002d88   Size: 664 bytes
// Mangled: ??0SqmSession@Sqm@@AEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: __cdecl Sqm__SqmSession__SqmSession(void) __ptr64 */

undefined * __thiscall Sqm__SqmSession__SqmSession(SqmSession *self)

{
  long lVar1;
  int iVar2;
  _func___int64 *p_Var3;
  __int64 _Var4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  _DAT_18000d8c0 = 0;
  _DAT_18000d8c8 = 0;
  uVar7 = 0x11;
  _DAT_18000d8d0 = 0x11;
  uVar6 = 0xffffffff;
  _DAT_18000d8e0 = 0xffffffff;
  _DAT_18000d8e8 = 0;
  _DAT_18000d8f0 = 0;
  uVar5 = 10;
  _DAT_18000d8f4 = 10;
  _DAT_18000d8f8 = 0;
  _DAT_18000d900 = 0;
  _DAT_18000d8d4 = 0x3f400000;
  _DAT_18000d8d8 = 0x3e800000;
  _DAT_18000d8dc = 0x40100000;
  CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__UpdateRehashThresholds
            ((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
              *)&DAT_18000d8c0);
  _DAT_18000d908 = 0;
  _DAT_18000d910 = 0;
  _DAT_18000d930 = 0;
  _DAT_18000d938 = 0;
  _DAT_18000d93c = (undefined4)uVar5;
  _DAT_18000d940 = 0;
  uRam000000018000d948 = 0;
  _DAT_18000d91c = 0x3f400000;
  _DAT_18000d920 = 0x3e800000;
  _DAT_18000d924 = 0x40100000;
  _DAT_18000d918 = uVar7;
  _DAT_18000d928 = uVar6;
  CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__UpdateRehashThresholds
            ((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
              *)&DAT_18000d908);
  _DAT_18000d950 = 0;
  _DAT_18000d958 = 0;
  _DAT_18000d960 = 0;
  _DAT_18000d980 = 0;
  _DAT_18000d988 = 0;
  _DAT_18000d98c = (undefined4)uVar5;
  _DAT_18000d990 = 0;
  uRam000000018000d998 = 0;
  _DAT_18000d96c = 0x3f400000;
  _DAT_18000d970 = 0x3e800000;
  _DAT_18000d974 = 0x40100000;
  _DAT_18000d968 = uVar7;
  _DAT_18000d978 = uVar6;
  CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__UpdateRehashThresholds
            ((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
              *)&DAT_18000d958);
  _DAT_18000d9a0 = 0;
  _DAT_18000d9a8 = 0;
  _DAT_18000d9b0 = 0;
  uRam000000018000d9b8 = 0;
  _DAT_18000d9c8 = 0;
  _DAT_18000d9d0 = 0;
  _DAT_18000d9d8 = 0;
  _DAT_18000d9f8 = 0;
  _DAT_18000da00 = 0;
  _DAT_18000da04 = (undefined4)uVar5;
  _DAT_18000da08 = 0;
  _DAT_18000da10 = 0;
  _DAT_18000d9e4 = 0x3f400000;
  _DAT_18000d9e8 = 0x3e800000;
  _DAT_18000d9ec = 0x40100000;
  _DAT_18000d9c0 = uVar5;
  _DAT_18000d9e0 = uVar7;
  _DAT_18000d9f0 = uVar6;
  CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__UpdateRehashThresholds
            ((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
              *)&DAT_18000d9d0);
  _DAT_18000da18 = 0;
  uRam000000018000da20 = 0;
  _DAT_18000da28 = 0;
  uRam000000018000da30 = 0;
  _DAT_18000da38 = 0;
  lVar1 = CComCriticalSection__Init((CComCriticalSection *)&DAT_18000da18);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(lVar1);
  }
  _DAT_18000d950 = CONCAT11(DAT_18000d951,1);
  iVar2 = 0;
  if (DAT_18000d1b0 != 0) {
    if (DAT_18000d828 == (_func___int64 *)0x0) {
      p_Var3 = _WinSqmGetProc("WinSqmIsOptedIn");
      if (p_Var3 == (_func___int64 *)0x0) {
        DAT_18000d1b0 = 0;
        goto LAB_180002ffb;
      }
      LOCK();
      if (DAT_18000d828 == (_func___int64 *)0x0) {
        DAT_18000d828 = p_Var3;
      }
      UNLOCK();
    }
    _Var4 = (*DAT_18000d828)();
    iVar2 = (int)_Var4;
  }
LAB_180002ffb:
  _DAT_18000d950 = CONCAT11(iVar2 != 0,DAT_18000d950);
  return &DAT_18000d8c0;
}

// ==========================================================================
// Sqm__SqmSession__dtor_SqmSession
// Address: 180003138   Size: 121 bytes
// Mangled: ??1SqmSession@Sqm@@AEAA@XZ
// ==========================================================================
/* private: __cdecl Sqm__SqmSession__dtor_SqmSession(void) __ptr64 */

void __thiscall Sqm__SqmSession__dtor_SqmSession(SqmSession *self)

{
  if ((*(char *)&self->field_0x90 != '\0') && (*(char *)((longlong)&self->field_0x90 + 1) != '\0'))
  {
    EndSession(self);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x158);
  CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__RemoveAll((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
               *)&self->field_0x110);
  CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
            ((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
              *)&self->field_0xe0);
  CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__RemoveAll((CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
               *)&self->field_0x98);
  CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__RemoveAll((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
               *)&self->field_0x48);
  CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__RemoveAll((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
               *)self);
  return;
}

// ==========================================================================
// Sqm__SqmSession__AddToAverage
// Address: 180003450   Size: 37 bytes
// Mangled: ?AddToAverage@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__AddToAverage(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__AddToAverage(SqmSession *self,ulong param_1,ulong param_2)

{
  undefined4 in_register_00000014;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)&SQM_ADDTOAVERAGE_DWORD_V0,
                      (_GUID *)CONCAT44(in_register_00000014,param_1),param_1,param_2);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__AddToStream
// Address: 1800035d4   Size: 45 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__AddToStream(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__AddToStream(SqmSession *self,ulong param_1,ulong param_2)

{
  undefined4 local_18 [2];
  ulong local_10;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    local_18[0] = 1;
    local_10 = param_2;
    WinSqmAddToStream((_GUID *)self,param_1,1,(_SQM_STREAM_ENTRY *)local_18);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__AddToStream
// Address: 180003608   Size: 56 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QEAAXKKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__AddToStream(unsigned long,unsigned long,unsigned long)
   __ptr64 */

void __thiscall
Sqm__SqmSession__AddToStream(SqmSession *self,ulong param_1,ulong param_2,ulong param_3)

{
  undefined4 local_28 [2];
  ulong local_20;
  undefined4 local_18;
  ulong local_10;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    local_28[0] = 1;
    local_18 = 1;
    local_20 = param_2;
    local_10 = param_3;
    WinSqmAddToStream((_GUID *)self,param_1,2,(_SQM_STREAM_ENTRY *)local_28);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__AddToStream
// Address: 180003648   Size: 99 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QEAAXKKKK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl Sqm__SqmSession__AddToStream(unsigned long,unsigned long,unsigned
   long,unsigned long) __ptr64 */

void __thiscall
Sqm__SqmSession__AddToStream
          (SqmSession *self,ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  undefined1 auStack_68 [32];
  undefined4 local_48 [2];
  ulong local_40;
  undefined4 local_38;
  ulong local_30;
  undefined4 local_28;
  ulong local_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    local_48[0] = 1;
    local_38 = 1;
    local_20 = param_4;
    local_28 = 1;
    local_40 = param_2;
    local_30 = param_3;
    WinSqmAddToStream((_GUID *)0x1,param_1,3,(_SQM_STREAM_ENTRY *)local_48);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__AddToStream
// Address: 1800036b4   Size: 67 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QEAAXKPEBG@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__AddToStream(unsigned long,unsigned short const * __ptr64)
   __ptr64 */

void __thiscall Sqm__SqmSession__AddToStream(SqmSession *self,ulong param_1,ushort *param_2)

{
  undefined4 local_18 [2];
  wchar_t *local_10;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    if ((param_2 == (ushort *)0x0) || (*param_2 == 0)) {
      param_2 = (ushort *)L"(null)";
    }
    local_18[0] = 2;
    local_10 = (wchar_t *)param_2;
    WinSqmAddToStream((_GUID *)self,param_1,1,(_SQM_STREAM_ENTRY *)local_18);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__AddToStream
// Address: 180003700   Size: 37 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QEAAXKPEBU_SQM_STREAM_ENTRY@@_K@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__AddToStream(unsigned long,struct _SQM_STREAM_ENTRY const *
   __ptr64,unsigned __int64) __ptr64 */

void __thiscall
Sqm__SqmSession__AddToStream
          (SqmSession *self,ulong param_1,_SQM_STREAM_ENTRY *param_2,__uint64 param_3)

{
  if ((*(char *)((longlong)&self->field_0x90 + 1) != '\0') && ((ulong)param_3 != 0)) {
    WinSqmAddToStream((_GUID *)self,param_1,(ulong)param_3,param_2);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferAddToAverage
// Address: 180003830   Size: 245 bytes
// Mangled: ?DeferAddToAverage@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__DeferAddToAverage(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__DeferAddToAverage(SqmSession *self,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  double dVar2;
  uint local_res8 [2];
  uint local_res20 [2];
  CNode *local_28;
  double local_20;
  CCritSecLock local_18;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    *(undefined8 *)&(local_18.pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_18.field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(&local_18);
    local_res20[0] = 0;
    local_res8[0] = 0;
    pCVar1 = CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__GetNode((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                        *)&self->field_0x110,param_1,local_res20,local_res8,&local_28);
    if (pCVar1 == (CNode *)0x0) {
      GhidraSub(&(local_28), 0, 4) = 1;
      local_20 = (double)param_2;
      CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__SetAt((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
               *)&self->field_0x110,param_1,(AverageItem *)&local_28);
    }
    else {
      dVar2 = (double)*(uint *)(pCVar1 + 8);
      *(double *)(pCVar1 + 0x10) =
           (dVar2 * *(double *)(pCVar1 + 0x10) + (double)param_2) / (dVar2 + 1.0);
      *(uint *)(pCVar1 + 8) = *(uint *)(pCVar1 + 8) + 1;
    }
    if ((char)local_18.field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferAddToMedian
// Address: 180003960   Size: 316 bytes
// Mangled: ?DeferAddToMedian@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__DeferAddToMedian(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__DeferAddToMedian(SqmSession *self,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
  *this_00;
  uint local_res8 [2];
  uint local_res20 [2];
  CNode *local_68;
  CCritSecLock local_60;
  undefined1 local_50 [8];
  CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
  local_48;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    *(undefined8 *)&(local_60.pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_60.field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(&local_60);
    local_res20[0] = 0;
    local_res8[0] = 0;
    pCVar1 = CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__GetNode((CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
                        *)&self->field_0x98,param_1,local_res20,local_res8,&local_68);
    if (pCVar1 == (CNode *)0x0) {
      *(undefined8 *)&(local_48.pad_0x0) = (undefined8)(0x0);
      local_48.field_0x8 = 0;
      local_48.field_0x10 = 0;
      local_48.field_0x18 = 0;
      local_48.field_0x20 = 10;
      local_48.field_0x28 = 0;
      GhidraSub(&(local_50), 0, 4) = 1;
      CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)(local_50 + 8),param_2,1);
      CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__SetAt((CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
               *)&self->field_0x98,param_1,(SMedianData *)local_50);
      CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                ((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                  *)(local_50 + 8));
    }
    else {
      this_00 = (CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                 *)(pCVar1 + 0x10);
      pCVar2 = CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find(this_00,param_2);
      if (pCVar2 == (CNode *)0x0) {
        CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                 *)this_00,param_2,1);
      }
      else {
        CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                 *)this_00,param_2,*(int *)(pCVar2 + 4) + 1);
      }
      *(int *)(pCVar1 + 8) = *(int *)(pCVar1 + 8) + 1;
    }
    if ((char)local_60.field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_60.pad_0x0);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferReportAverage
// Address: 180003ad4   Size: 282 bytes
// Mangled: ?DeferReportAverage@SqmSession@Sqm@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__DeferReportAverage(unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__DeferReportAverage(SqmSession *self,ulong param_1)

{
  CNode *pCVar1;
  _GUID *p_Var2;
  undefined8 *this_00;
  uint local_res8 [2];
  uint local_res18 [2];
  CNode *local_res20;
  CCritSecLock local_18;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    *(undefined8 *)&(local_18.pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_18.field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(&local_18);
    this_00 = &self->field_0x110;
    local_res18[0] = 0;
    local_res8[0] = 0;
    p_Var2 = (_GUID *)(ulonglong)param_1;
    pCVar1 = CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__GetNode((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                        *)this_00,param_1,local_res18,local_res8,&local_res20);
    if (pCVar1 != (CNode *)0x0) {
      _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)&SQM_SET_DWORD_V0,p_Var2,param_1,
                        (ulong)(longlong)(*(double *)(pCVar1 + 0x10) + 0.5));
      local_res18[0] = 0;
      local_res8[0] = 0;
      local_res20 = (CNode *)0x0;
      pCVar1 = CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__GetNode((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                          *)this_00,param_1,local_res18,local_res8,&local_res20);
      if (pCVar1 != (CNode *)0x0) {
        if (local_res20 == (CNode *)0x0) {
          *(undefined8 *)
           (*this_00 +
           ((ulonglong)*(uint *)(pCVar1 + 0x20) % (ulonglong)*(uint *)&self->field_0x120) * 8) =
               *(undefined8 *)(pCVar1 + 0x18);
        }
        else {
          *(undefined8 *)(local_res20 + 0x18) = *(undefined8 *)(pCVar1 + 0x18);
        }
        CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__FreeNode((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                    *)this_00,pCVar1);
      }
    }
    if ((char)local_18.field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferReportMax
// Address: 180003c24   Size: 18 bytes
// Mangled: ?DeferReportMax@SqmSession@Sqm@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__DeferReportMax(unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__DeferReportMax(SqmSession *self,ulong param_1)

{
  DeferReportMinMaxWorker(self,param_1,false);
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferReportMedian
// Address: 180003c64   Size: 15 bytes
// Mangled: ?DeferReportMedian@SqmSession@Sqm@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__DeferReportMedian(unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__DeferReportMedian(SqmSession *self,ulong param_1)

{
  DeferReportMedianWorker(self,param_1);
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferReportMedianWorker
// Address: 180003c7c   Size: 564 bytes
// Mangled: ?DeferReportMedianWorker@SqmSession@Sqm@@AEAAXK@Z
// ==========================================================================
/* private: void __cdecl Sqm__SqmSession__DeferReportMedianWorker(unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__DeferReportMedianWorker(SqmSession *self,ulong param_1)

{
  bool bVar1;
  CNode *pCVar2;
  _GUID *p_Var3;
  undefined8 *this_00;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  char cVar7;
  ulonglong uVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  uint local_res8 [2];
  undefined8 local_res18;
  CNode *local_res20;
  CCritSecLock local_68 [3];
  
  if (*(char *)((longlong)&self->field_0x90 + 1) == '\0') {
    return;
  }
  *(undefined8 *)&(local_68[0].pad_0x0) = (undefined8)(&self->field_0x158);
  GhidraSub(&(local_68[0].field_0x8), 0, 1) = '\0';
  CCritSecLock__Lock(local_68);
  this_00 = &self->field_0x98;
  local_res18 = (ulonglong)GhidraSub(&(local_res18), 4, 4) << 0x20;
  local_res8[0] = 0;
  pCVar2 = CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__GetNode((CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
                      *)this_00,param_1,(uint *)&local_res18,local_res8,&local_res20);
  if (pCVar2 == (CNode *)0x0) goto LAB_180003e78;
  dVar11 = (double)*(uint *)(pCVar2 + 8) * 0.5 - 0.5;
  dVar10 = (double)_o_floor(dVar11);
  uVar5 = (ulonglong)dVar10;
  local_res18 = uVar5;
  dVar11 = (double)ceil(dVar11);
  local_res20 = (CNode *)(longlong)dVar11;
  uVar8 = 0;
  uVar9 = 0;
  bVar1 = false;
  cVar7 = '\0';
  uVar6 = 0;
  p_Var3 = *(_GUID **)(pCVar2 + 0x10);
  if ((p_Var3 != (_GUID *)0x0) && (p_Var3 != *(_GUID **)(pCVar2 + 0x38))) {
    while (*(_GUID **)(p_Var3 + 1) != *(_GUID **)(pCVar2 + 0x38)) {
      p_Var3 = *(_GUID **)(p_Var3 + 1);
    }
    if (p_Var3 != (_GUID *)0x0) {
      do {
        iVar4 = (int)uVar8;
        if (bVar1) {
          if (cVar7 != '\0') goto LAB_180003df3;
LAB_180003db3:
          iVar4 = (int)uVar8;
          if ((uint)local_res20__int_p_Var3Data2 + uVar6) {
            cVar7 = '\x01';
            uVar9 = p_Var3->Data1;
          }
        }
        else {
          if ((uint)uVar5__int_p_Var3Data2 + uVar6) {
            bVar1 = true;
            uVar8 = (ulonglong)p_Var3->Data1;
          }
          iVar4 = (int)uVar8;
          if (cVar7 == '\0') goto LAB_180003db3;
        }
        local_res8[0] = uVar6 + *(int *)&p_Var3->Data2;
        p_Var3 = (_GUID *)CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Successor((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                                       *)(pCVar2 + 0x10),(CNode *)p_Var3);
        if (p_Var3 == (_GUID *)0x0) goto code_r0x000180003de4;
        uVar5 = local_res18;
        uVar6 = local_res8[0];
      } while( true );
    }
  }
  goto LAB_180003e1c;
code_r0x000180003de4:
  if ((bVar1) && (cVar7 != '\0')) {
LAB_180003df3:
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)&SQM_SET_DWORD_V0,p_Var3,*(ulong *)pCVar2,
                      (ulong)(longlong)((double)(uVar9 + iVar4) * 0.5 + 0.5));
  }
LAB_180003e1c:
  local_res18 = local_res18 & 0xffffffff00000000;
  local_res8[0] = 0;
  local_res20 = (CNode *)0x0;
  pCVar2 = CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__GetNode((CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
                      *)this_00,param_1,(uint *)&local_res18,local_res8,&local_res20);
  if (pCVar2 != (CNode *)0x0) {
    if (local_res20 == (CNode *)0x0) {
      *(undefined8 *)
       (*this_00 + ((ulonglong)*(uint *)(pCVar2 + 0x48) % (ulonglong)*(uint *)&self->field_0xa8) * 8
       ) = *(undefined8 *)(pCVar2 + 0x40);
    }
    else {
      *(undefined8 *)(local_res20 + 0x40) = *(undefined8 *)(pCVar2 + 0x40);
    }
    CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__FreeNode((CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
                *)this_00,pCVar2);
  }
LAB_180003e78:
  if ((char)local_68[0].field_0x8 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)local_68[0].pad_0x0);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferReportMin
// Address: 180003ee4   Size: 18 bytes
// Mangled: ?DeferReportMin@SqmSession@Sqm@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__DeferReportMin(unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__DeferReportMin(SqmSession *self,ulong param_1)

{
  DeferReportMinMaxWorker(self,param_1,true);
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferReportMinMaxWorker
// Address: 180003f00   Size: 183 bytes
// Mangled: ?DeferReportMinMaxWorker@SqmSession@Sqm@@AEAAXK_N@Z
// ==========================================================================
/* private: void __cdecl Sqm__SqmSession__DeferReportMinMaxWorker(unsigned long,bool) __ptr64 */

void __thiscall
Sqm__SqmSession__DeferReportMinMaxWorker(SqmSession *self,ulong param_1,bool param_2)

{
  CNode *pCVar1;
  _EVENT_DESCRIPTOR *p_Var2;
  _GUID *p_Var3;
  undefined8 *this_00;
  CCritSecLock local_18;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    *(undefined8 *)&(local_18.pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_18.field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(&local_18);
    this_00 = &self->field_0xe0;
    p_Var3 = (_GUID *)(ulonglong)param_1;
    pCVar1 = CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                     *)this_00,param_1);
    if (pCVar1 != (CNode *)0x0) {
      p_Var2 = (_EVENT_DESCRIPTOR *)&SQM_SETIFMIN_DWORD_V0;
      if (!param_2) {
        p_Var2 = (_EVENT_DESCRIPTOR *)&SQM_SETIFMAX_DWORD_V0;
      }
      _WinSqmDWORDEvent(p_Var2,p_Var3,param_1,*(ulong *)(pCVar1 + 4));
      pCVar1 = CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                       *)this_00,param_1);
      if (pCVar1 != (CNode *)0x0) {
        CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAt((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                    *)this_00,(__POSITION *)pCVar1);
      }
    }
    if ((char)local_18.field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferSetIfMax
// Address: 180003ff0   Size: 18 bytes
// Mangled: ?DeferSetIfMax@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__DeferSetIfMax(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__DeferSetIfMax(SqmSession *self,ulong param_1,ulong param_2)

{
  DeferSetIfMinMaxWorker(self,param_1,param_2,false);
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferSetIfMin
// Address: 180004040   Size: 18 bytes
// Mangled: ?DeferSetIfMin@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__DeferSetIfMin(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__DeferSetIfMin(SqmSession *self,ulong param_1,ulong param_2)

{
  DeferSetIfMinMaxWorker(self,param_1,param_2,true);
  return;
}

// ==========================================================================
// Sqm__SqmSession__DeferSetIfMinMaxWorker
// Address: 18000405c   Size: 173 bytes
// Mangled: ?DeferSetIfMinMaxWorker@SqmSession@Sqm@@AEAAXKK_N@Z
// ==========================================================================
/* private: void __cdecl Sqm__SqmSession__DeferSetIfMinMaxWorker(unsigned long,unsigned long,bool)
   __ptr64 */

void __thiscall
Sqm__SqmSession__DeferSetIfMinMaxWorker(SqmSession *self,ulong param_1,ulong param_2,bool param_3)

{
  uint uVar1;
  CNode *pCVar2;
  CCritSecLock local_18;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    *(undefined8 *)&(local_18.pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_18.field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(&local_18);
    pCVar2 = CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                     *)&self->field_0xe0,param_1);
    if (pCVar2 == (CNode *)0x0) {
      CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)&self->field_0xe0,param_1,param_2);
    }
    else {
      uVar1 = *(uint *)(pCVar2 + 4);
      if (param_3) {
        if (uVar1 < param_2) {
          param_2 = uVar1;
        }
      }
      else if (param_2 < uVar1) {
        param_2 = uVar1;
      }
      *(ulong *)(pCVar2 + 4) = param_2;
    }
    if ((char)local_18.field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__EndSession
// Address: 180004110   Size: 467 bytes
// Mangled: ?EndSession@SqmSession@Sqm@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl Sqm__SqmSession__EndSession(void) __ptr64 */

void __thiscall Sqm__SqmSession__EndSession(SqmSession *self)

{
  undefined8 *puVar1;
  ulong *puVar2;
  CPair *pCVar3;
  BOOL BVar4;
  uint uVar5;
  ulonglong uVar6;
  SqmSession *this_00;
  _GUID *p_Var7;
  ulong *puVar8;
  CPair *pCVar9;
  ulong *puVar10;
  CPair *pCVar11;
  LARGE_INTEGER local_res8;
  CCritSecLock local_18;
  
  *(undefined8 *)&(local_18.pad_0x0) = (undefined8)(&self->field_0x158);
  GhidraSub(&(local_18.field_0x8), 0, 1) = '\0';
  CCritSecLock__Lock(&local_18);
  if (*(char *)((longlong)&self->field_0x90 + 1) == '\0') goto LAB_18000427a;
  if (self->field_0x8 != 0) {
    uVar6 = 0;
    puVar1 = &self->field_0x10;
    if (*(int *)puVar1 != 0) {
      p_Var7 = *(_GUID **)self->pad_0x0;
      do {
        puVar8 = *(ulong **)(p_Var7->Data4 + uVar6 * 8 + -8);
        if (*(ulong **)(p_Var7->Data4 + uVar6 * 8 + -8) != (ulong *)0x0) goto LAB_1800041a5;
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)puVar1);
    }
  }
  goto LAB_180004172;
LAB_18000423f:
  do {
    pCVar3 = *(CPair **)(pCVar9 + 0x48);
    pCVar11 = pCVar3;
    if (pCVar3 == (CPair *)0x0) {
      uVar6 = (ulonglong)*(uint *)(pCVar9 + 0x50) % (ulonglong)*(uint *)&self->field_0x58;
      do {
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
        pCVar11 = pCVar3;
        if (*(uint *)&self->field_0x58 <= uVar5) break;
        pCVar11 = *(CPair **)(self->field_0x48 + uVar6 * 8);
      } while (pCVar11 == (CPair *)0x0);
    }
    RecordStreamTimerData(this_00,pCVar9);
    pCVar9 = pCVar11;
  } while (pCVar11 != (CPair *)0x0);
  goto LAB_18000427a;
LAB_1800041a5:
  do {
    puVar2 = *(ulong **)(puVar8 + 10);
    puVar10 = puVar2;
    if (puVar2 == (ulong *)0x0) {
      p_Var7 = (_GUID *)((ulonglong)puVar8[0xc] % (ulonglong)*(uint *)puVar1);
      do {
        uVar5 = (int)p_Var7 + 1;
        p_Var7 = (_GUID *)(ulonglong)uVar5;
        puVar10 = puVar2;
        if (*(uint *)puVar1 <= uVar5) break;
        puVar10 = *(ulong **)(*(longlong *)self->pad_0x0 + (longlong)p_Var7 * 8);
      } while (puVar10 == (ulong *)0x0);
    }
    local_res8.QuadPart = 0;
    BVar4 = QueryPerformanceCounter(&local_res8);
    if (BVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      BaseAtlThrowLastError();
    }
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)&SQM_INCREMENT_DWORD_V0,p_Var7,*puVar8,
                      (ulong)(longlong)
                             (((double)(local_res8.QuadPart - *(longlong *)(puVar8 + 4)) /
                              (double)*(longlong *)(puVar8 + 2)) * 1000.0 + 0.5));
    puVar8 = puVar10;
  } while (puVar10 != (ulong *)0x0);
LAB_180004172:
  if ((self->field_0x50 != 0) && (this_00 = (SqmSession *)0x0, *(int *)&self->field_0x58 != 0)) {
    do {
      pCVar9 = *(CPair **)(self->field_0x48 + (longlong)this_00 * 8);
      if (pCVar9 != (CPair *)0x0) goto LAB_18000423f;
      uVar5 = (int)this_00 + 1;
      this_00 = (SqmSession *)(ulonglong)uVar5;
    } while (uVar5__uint_selffield_0x58);
  }
LAB_18000427a:
  CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__RemoveAll((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
               *)self);
  CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__RemoveAll((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
               *)&self->field_0x48);
  CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__RemoveAll((CAtlMap__unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
               *)&self->field_0x98);
  CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)&self->field_0xe0);
  CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__RemoveAll((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
               *)&self->field_0x110);
  if ((char)local_18.field_0x8 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__Increment
// Address: 1800049d0   Size: 37 bytes
// Mangled: ?Increment@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__Increment(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__Increment(SqmSession *self,ulong param_1,ulong param_2)

{
  undefined4 in_register_00000014;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)&SQM_INCREMENT_DWORD_V0,
                      (_GUID *)CONCAT44(in_register_00000014,param_1),param_1,param_2);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__Instance
// Address: 180004cc4   Size: 103 bytes
// Mangled: ?Instance@SqmSession@Sqm@@SAPEAV12@XZ
// ==========================================================================
/* public: static class Sqm__SqmSession * __ptr64 __cdecl Sqm__SqmSession__Instance(void) */

SqmSession * __cdecl Sqm__SqmSession__Instance(void)

{
  SqmSession *self;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) < (int)DAT_18000d8b0) {
    self = (SqmSession *)&DAT_18000d8b0;
    _Init_thread_header(&DAT_18000d8b0);
    if (DAT_18000d8b0 == -1) {
      SqmSession(self);
      atexit(Gh_Sqm_SqmSession_Instance_l2_dynamic_atexit_destructor_for_inst);
      _Init_thread_footer(&DAT_18000d8b0);
    }
  }
  return (SqmSession *)&DAT_18000d8c0;
}

// ==========================================================================
// Sqm__SqmSession__IsStreamTimerActive
// Address: 180004d90   Size: 170 bytes
// Mangled: ?IsStreamTimerActive@SqmSession@Sqm@@QEAA_NKK@Z
// ==========================================================================
/* public: bool __cdecl Sqm__SqmSession__IsStreamTimerActive(unsigned long,unsigned long) __ptr64 */

bool __thiscall Sqm__SqmSession__IsStreamTimerActive(SqmSession *self,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  bool bVar2;
  uint local_res8 [2];
  uint local_res20 [2];
  ulong local_38;
  ulong local_34;
  CNode *local_30;
  CCritSecLock local_28 [2];
  
  if (*(char *)((longlong)&self->field_0x90 + 1) == '\0') {
    bVar2 = false;
  }
  else {
    *(undefined8 *)&(local_28[0].pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_28[0].field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(local_28);
    local_res20[0] = 0;
    local_res8[0] = 0;
    local_38 = param_1;
    local_34 = param_2;
    pCVar1 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                        *)&self->field_0x48,(StreamTimerMapKey *)&local_38,local_res20,local_res8,
                       &local_30);
    bVar2 = pCVar1 != (CNode *)0x0;
    if ((char)local_28[0].field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_28[0].pad_0x0);
    }
  }
  return bVar2;
}

// ==========================================================================
// Sqm__SqmSession__PauseTimer
// Address: 180005484   Size: 350 bytes
// Mangled: ?PauseTimer@SqmSession@Sqm@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__PauseTimer(unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__PauseTimer(SqmSession *self,ulong param_1)

{
  BOOL BVar1;
  CNode *pCVar2;
  _GUID *p_Var3;
  uint local_res8 [2];
  uint local_res18 [2];
  CNode *local_res20;
  CCritSecLock local_28;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    *(undefined8 *)&(local_28.pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_28.field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(&local_28);
    local_res18[0] = 0;
    local_res8[0] = 0;
    p_Var3 = (_GUID *)(ulonglong)param_1;
    pCVar2 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__GetNode((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                        *)self,param_1,local_res18,local_res8,&local_res20);
    if (pCVar2 != (CNode *)0x0) {
      BVar1 = QueryPerformanceCounter((LARGE_INTEGER *)(pCVar2 + 0x18));
      if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrowLastError();
      }
      *(longlong *)(pCVar2 + 0x20) =
           *(longlong *)(pCVar2 + 0x20) +
           (*(longlong *)(pCVar2 + 0x18) - *(longlong *)(pCVar2 + 0x10));
      _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)&SQM_INCREMENT_DWORD_V0,p_Var3,param_1,
                        (ulong)(longlong)
                               (((double)*(longlong *)(pCVar2 + 0x20) /
                                (double)*(longlong *)(pCVar2 + 8)) * 1000.0 + 0.5));
      local_res18[0] = 0;
      local_res8[0] = 0;
      local_res20 = (CNode *)0x0;
      pCVar2 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__GetNode((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                          *)self,param_1,local_res18,local_res8,&local_res20);
      if (pCVar2 != (CNode *)0x0) {
        if (local_res20 == (CNode *)0x0) {
          *(undefined8 *)
           (*(longlong *)self->pad_0x0 +
           ((ulonglong)*(uint *)(pCVar2 + 0x30) % (ulonglong)*(uint *)&self->field_0x10) * 8) =
               *(undefined8 *)(pCVar2 + 0x28);
        }
        else {
          *(undefined8 *)(local_res20 + 0x28) = *(undefined8 *)(pCVar2 + 0x28);
        }
        CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__FreeNode((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                    *)self,pCVar2);
      }
    }
    if ((char)local_28.field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_28.pad_0x0);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__RecordHelpEntryPoint
// Address: 180005a04   Size: 81 bytes
// Mangled: ?RecordHelpEntryPoint@SqmSession@Sqm@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__RecordHelpEntryPoint(unsigned short const * __ptr64)
   __ptr64 */

void __thiscall Sqm__SqmSession__RecordHelpEntryPoint(SqmSession *self,ushort *param_1)

{
  undefined4 local_18 [2];
  wchar_t *local_10;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    if ((param_1 == (ushort *)0x0) || (*param_1 == 0)) {
      param_1 = (ushort *)L"(null)";
    }
    local_18[0] = 2;
    local_10 = (wchar_t *)param_1;
    WinSqmAddToStream((_GUID *)self,0x38f,1,(_SQM_STREAM_ENTRY *)local_18);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__RecordStreamTimerData
// Address: 180005a5c   Size: 473 bytes
// Mangled: ?RecordStreamTimerData@SqmSession@Sqm@@AEAAXPEAVCPair@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@@Z
// ==========================================================================
/* private: void __cdecl Sqm__SqmSession__RecordStreamTimerData(class CAtlMap<struct
   Sqm__SqmSession__StreamTimerMapKey,struct Sqm__SqmSession__StreamTimerMapValue,class
   Sqm__SqmSession__StreamTimerMapKeyTraits,class CElementTraits<struct
   Sqm__SqmSession__StreamTimerMapValue> >::CPair * __ptr64) __ptr64 */

void __thiscall Sqm__SqmSession__RecordStreamTimerData(SqmSession *self,CPair *param_1)

{
  longlong lVar1;
  undefined1 auVar2 [8];
  bool bVar3;
  BOOL BVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
  *this_00;
  __uint64 _Var7;
  _SQM_STREAM_ENTRY *p_Var8;
  __uint64 _Var9;
  ulonglong uVar10;
  ulonglong uVar11;
  double dVar12;
  CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
  local_28;
  
  BVar4 = QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x18));
  if (BVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrowLastError();
  }
  *(longlong *)(param_1 + 0x20) =
       *(longlong *)(param_1 + 0x20) +
       (*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10));
  this_00 = (CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
             *)(*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10));
  dVar12 = (double)(longlong)this_00;
  lVar1 = *(longlong *)(param_1 + 8);
  *(undefined8 *)&(local_28.pad_0x0) = (undefined8)(0x0);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  GhidraSub(&(local_28.field_0x18), 0, 4) = 0;
  _Var9 = *(longlong *)(param_1 + 0x30) + 2;
  if (_Var9 == 0) {
    local_28.field_0x8 = 0;
    local_28.field_0x10 = 0;
  }
  else {
    this_00 = &local_28;
    _Var7 = _Var9;
    bVar3 = CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__GrowBuffer(this_00,_Var9);
    if (!bVar3) {
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7ff8fff2);
    }
    CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__CallConstructors
              ((_SQM_STREAM_ENTRY *)this_00,_Var7);
    local_28.field_0x8 = _Var9;
  }
  memcpy(&auVar2, local_28.pad_0x0, 8);
  if (local_28.field_0x8 != 0) {
    *(undefined4 *)((longlong)local_28.pad_0x0 + 8) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)local_28.pad_0x0 = 1;
    if (1 < local_28.field_0x8) {
      uVar10 = 2;
      *(int *)((longlong)local_28.pad_0x0 + 0x18) =
           (int)(longlong)((dVar12 / (double)lVar1) * 1000.0 + 0.5);
      *(undefined4 *)((longlong)local_28.pad_0x0 + 0x10) = 1;
      uVar11 = 0;
      if (*(longlong *)(param_1 + 0x30) != 0) {
        p_Var8 = (_SQM_STREAM_ENTRY *)((longlong)local_28.pad_0x0 + 0x20);
        if (*(longlong *)(param_1 + 0x30) == 0) goto LAB_180005c1e;
        do {
          this_00 = (CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
                     *)(p_Var8 + *(longlong *)(param_1 + 0x28) +
                                 (-0x20 - (longlong)local_28.pad_0x0));
          if (*(int *)this_00->pad_0x0 == 1) {
            if (local_28.field_0x8 <= uVar10) goto LAB_180005c1e;
            *(undefined4 *)(p_Var8 + 8) = *(undefined4 *)(this_00->pad_0x0 + 4);
            uVar5 = 1;
          }
          else {
            if (*(int *)this_00->pad_0x0 != 2) {
                    /* WARNING: Subroutine does not return */
              BaseAtlThrow(-0x7fffbffb);
            }
            pwVar6 = (wchar_t *)this_00->field_0x8;
            if (local_28.field_0x8 <= uVar10) goto LAB_180005c1e;
            if ((pwVar6 == (wchar_t *)0x0) || (*pwVar6 == L'\0')) {
              pwVar6 = L"(null)";
            }
            *(wchar_t **)(p_Var8 + 8) = pwVar6;
            uVar5 = 2;
          }
          *(undefined4 *)p_Var8 = uVar5;
          uVar10 = uVar10 + 1;
          uVar11 = uVar11 + 1;
          p_Var8 = p_Var8 + 0x10;
        } while (uVar11 < *(ulonglong *)(param_1 + 0x30));
      }
      WinSqmAddToStream((_GUID *)this_00,*(ulong *)param_1,(ulong)uVar10,
                        (_SQM_STREAM_ENTRY *)local_28.pad_0x0);
      if (*(undefined8 *)&auVar2 != 0) {
        _o_free(auVar2);
      }
      return;
    }
  }
LAB_180005c1e:
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(-0x7ff8ffa9);
}

// ==========================================================================
// Sqm__SqmSession__Set
// Address: 1800067c0   Size: 37 bytes
// Mangled: ?Set@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__Set(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__Set(SqmSession *self,ulong param_1,ulong param_2)

{
  undefined4 in_register_00000014;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)&SQM_SET_DWORD_V0,
                      (_GUID *)CONCAT44(in_register_00000014,param_1),param_1,param_2);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__SetIfMax
// Address: 180006aa0   Size: 37 bytes
// Mangled: ?SetIfMax@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__SetIfMax(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__SetIfMax(SqmSession *self,ulong param_1,ulong param_2)

{
  undefined4 in_register_00000014;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)&SQM_SETIFMAX_DWORD_V0,
                      (_GUID *)CONCAT44(in_register_00000014,param_1),param_1,param_2);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__SetIfMin
// Address: 180006b00   Size: 37 bytes
// Mangled: ?SetIfMin@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__SetIfMin(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__SetIfMin(SqmSession *self,ulong param_1,ulong param_2)

{
  undefined4 in_register_00000014;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)&SQM_SETIFMIN_DWORD_V0,
                      (_GUID *)CONCAT44(in_register_00000014,param_1),param_1,param_2);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__SetStreamTimerData
// Address: 180006b84   Size: 381 bytes
// Mangled: ?SetStreamTimerData@SqmSession@Sqm@@QEAAXKKPEBU_SQM_STREAM_ENTRY@@_K@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__SetStreamTimerData(unsigned long,unsigned long,struct
   _SQM_STREAM_ENTRY const * __ptr64,unsigned __int64) __ptr64 */

void __thiscall
Sqm__SqmSession__SetStreamTimerData
          (SqmSession *self,ulong param_1,ulong param_2,_SQM_STREAM_ENTRY *param_3,__uint64 param_4)

{
  CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
  *this_00;
  bool bVar1;
  CNode *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint *puVar5;
  undefined8 local_res8;
  uint local_58 [2];
  ulong local_50;
  ulong local_4c;
  CNode *local_48;
  CCritSecLock local_40 [3];
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    *(undefined8 *)&(local_40[0].pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_40[0].field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(local_40);
    local_58[0] = 0;
    local_res8 = (CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
                  *)((ulonglong)GhidraSub(&(local_res8), 4, 4) << 0x20);
    puVar5 = local_58;
    local_50 = param_1;
    local_4c = param_2;
    pCVar2 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                        *)&self->field_0x48,(StreamTimerMapKey *)&local_50,puVar5,
                       (uint *)&local_res8,&local_48);
    if (pCVar2 != (CNode *)0x0) {
      this_00 = (CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
                 *)(pCVar2 + 0x28);
      local_res8 = this_00;
      bVar1 = CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__SetCount(this_00,param_4,(int)puVar5);
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
      for (uVar4 = 0; uVar4 < param_4; uVar4 = uVar4 + 1) {
        lVar3 = uVar4 * 0x10;
        if (*(ulonglong *)(pCVar2 + 0x30) <= uVar4) {
                    /* WARNING: Subroutine does not return */
          BaseAtlThrow(-0x7ff8ffa9);
        }
        *(undefined4 *)(lVar3 + *(longlong *)this_00->pad_0x0) = *(undefined4 *)(param_3 + lVar3);
        if (*(int *)(param_3 + lVar3) == 1) {
          if (*(ulonglong *)(pCVar2 + 0x30) <= uVar4) {
                    /* WARNING: Subroutine does not return */
            BaseAtlThrow(-0x7ff8ffa9);
          }
          *(undefined4 *)(*(longlong *)this_00->pad_0x0 + 4 + lVar3) =
               *(undefined4 *)(param_3 + lVar3 + 8);
        }
        else {
          if (*(int *)(param_3 + lVar3) != 2) {
                    /* WARNING: Subroutine does not return */
            BaseAtlThrow(-0x7fffbffb);
          }
          if (*(ulonglong *)(pCVar2 + 0x30) <= uVar4) {
                    /* WARNING: Subroutine does not return */
            BaseAtlThrow(-0x7ff8ffa9);
          }
          Base__String__operator_assign
                    ((String *)(lVar3 + *(longlong *)this_00->pad_0x0 + 8),
                     *(ushort **)(param_3 + lVar3 + 8));
        }
      }
    }
    if ((char)local_40[0].field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_40[0].pad_0x0);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__StartStreamTimer
// Address: 180006d40   Size: 308 bytes
// Mangled: ?StartStreamTimer@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__StartStreamTimer(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__StartStreamTimer(SqmSession *self,ulong param_1,ulong param_2)

{
  bool bVar1;
  BOOL BVar2;
  CNode *pCVar3;
  undefined8 *this_00;
  uint local_res8 [2];
  uint local_res20 [2];
  ulong local_38;
  ulong local_34;
  CNode *local_30;
  CCritSecLock local_28 [2];
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    *(undefined8 *)&(local_28[0].pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_28[0].field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(local_28);
    this_00 = &self->field_0x48;
    local_res20[0] = 0;
    local_res8[0] = 0;
    local_38 = param_1;
    local_34 = param_2;
    pCVar3 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                        *)this_00,(StreamTimerMapKey *)&local_38,local_res20,local_res8,&local_30);
    if (pCVar3 == (CNode *)0x0) {
      local_res20[0] = 0;
      local_res8[0] = 0;
      pCVar3 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                          *)this_00,(StreamTimerMapKey *)&local_38,local_res20,local_res8,&local_30)
      ;
      if (pCVar3 == (CNode *)0x0) {
        if (*this_00 == 0) {
          bVar1 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__InitHashTable((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                                   *)this_00,*(uint *)&self->field_0x58,true);
          if (!bVar1) {
                    /* WARNING: Subroutine does not return */
            BaseAtlThrow(-0x7ff8fff2);
          }
        }
        pCVar3 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__NewNode((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                            *)this_00,(StreamTimerMapKey *)&local_38,local_res20[0],local_res8[0]);
      }
      BVar2 = QueryPerformanceCounter((LARGE_INTEGER *)(pCVar3 + 0x10));
      if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrowLastError();
      }
    }
    if ((char)local_28[0].field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_28[0].pad_0x0);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__StartTimer
// Address: 180006ea4   Size: 258 bytes
// Mangled: ?StartTimer@SqmSession@Sqm@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__StartTimer(unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__StartTimer(SqmSession *self,ulong param_1)

{
  bool bVar1;
  BOOL BVar2;
  CNode *pCVar3;
  uint local_res8 [2];
  uint local_res18 [2];
  CNode *local_res20;
  CCritSecLock local_18;
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    *(undefined8 *)&(local_18.pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_18.field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(&local_18);
    local_res18[0] = 0;
    local_res8[0] = 0;
    pCVar3 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__GetNode((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                        *)self,param_1,local_res18,local_res8,&local_res20);
    if (pCVar3 == (CNode *)0x0) {
      local_res18[0] = 0;
      local_res8[0] = 0;
      pCVar3 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__GetNode((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                          *)self,param_1,local_res18,local_res8,&local_res20);
      if (pCVar3 == (CNode *)0x0) {
        if (*(longlong *)self->pad_0x0 == 0) {
          bVar1 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__InitHashTable((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                                   *)self,*(uint *)&self->field_0x10,true);
          if (!bVar1) {
                    /* WARNING: Subroutine does not return */
            BaseAtlThrow(-0x7ff8fff2);
          }
        }
        pCVar3 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__NewNode((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                            *)self,param_1,local_res18[0],local_res8[0]);
      }
      BVar2 = QueryPerformanceCounter((LARGE_INTEGER *)(pCVar3 + 0x10));
      if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrowLastError();
      }
    }
    if ((char)local_18.field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession__StopStreamTimer
// Address: 180006fe0   Size: 318 bytes
// Mangled: ?StopStreamTimer@SqmSession@Sqm@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl Sqm__SqmSession__StopStreamTimer(unsigned long,unsigned long) __ptr64 */

void __thiscall Sqm__SqmSession__StopStreamTimer(SqmSession *self,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  SqmSession *this_00;
  undefined8 *this_01;
  uint local_res8 [2];
  uint local_res20 [2];
  ulong local_48;
  ulong local_44;
  SqmSession *local_40;
  CNode *local_38;
  CCritSecLock local_30 [2];
  
  if (*(char *)((longlong)&self->field_0x90 + 1) != '\0') {
    *(undefined8 *)&(local_30[0].pad_0x0) = (undefined8)(&self->field_0x158);
    GhidraSub(&(local_30[0].field_0x8), 0, 1) = '\0';
    CCritSecLock__Lock(local_30);
    this_01 = &self->field_0x48;
    local_res20[0] = 0;
    local_res8[0] = 0;
    this_00 = (SqmSession *)this_01;
    local_48 = param_1;
    local_44 = param_2;
    local_40 = (SqmSession *)this_01;
    pCVar1 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                        *)this_01,(StreamTimerMapKey *)&local_48,local_res20,local_res8,&local_38);
    if (pCVar1 != (CNode *)0x0) {
      RecordStreamTimerData(this_00,(CPair *)pCVar1);
      local_res20[0] = 0;
      local_res8[0] = 0;
      local_40 = (SqmSession *)0x0;
      pCVar1 = CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                          *)this_01,(StreamTimerMapKey *)&local_48,local_res20,local_res8,
                         (CNode **)&local_40);
      if (pCVar1 != (CNode *)0x0) {
        if (local_40 == (SqmSession *)0x0) {
          *(undefined8 *)
           (*this_01 +
           ((ulonglong)*(uint *)(pCVar1 + 0x50) % (ulonglong)*(uint *)&self->field_0x58) * 8) =
               *(undefined8 *)(pCVar1 + 0x48);
        }
        else {
          local_40->field_0x48 = *(undefined8 *)(pCVar1 + 0x48);
        }
        CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__FreeNode((CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                    *)this_01,pCVar1);
      }
    }
    if ((char)local_30[0].field_0x8 != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)local_30[0].pad_0x0);
    }
  }
  return;
}

