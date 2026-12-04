// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm__SqmSession
#include "../compat.h"

// ==========================================================================
// Sqm__SqmSession::Instance
// Address: 10002aef   Size: 84 bytes
// Mangled: ?Instance@SqmSession@Sqm@@SGPAV12@XZ
// ==========================================================================
/* public: static class Sqm__SqmSession * __stdcall Sqm_SqmSession_Instance(void) */

SqmSession * Sqm_SqmSession_Instance(void)

{
  SqmSession *self;
  
  if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_1000b574) {
    self = (SqmSession *)&DAT_1000b574;
    __Init_thread_header(&DAT_1000b574);
    if (DAT_1000b574 == -1) {
      SqmSession(self);
      _atexit(GhidraQ_Sqm__SqmSession__Instance___l2__dynamic_atexit_destructor_for__inst__);
      __Init_thread_footer(&DAT_1000b574);
    }
  }
  return (SqmSession *)&DAT_1000b578;
}

// ==========================================================================
// Sqm__SqmSession::StartTimer
// Address: 10002b49   Size: 73 bytes
// Mangled: ?StartTimer@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_StartTimer(unsigned long) */

void __thiscall Sqm_SqmSession_StartTimer(SqmSession *self,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100087fb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  StartTimerWorker(self,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::PauseTimer
// Address: 10002ba3   Size: 73 bytes
// Mangled: ?PauseTimer@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_PauseTimer(unsigned long) */

void __thiscall Sqm_SqmSession_PauseTimer(SqmSession *self,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000881e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  PauseTimerWorker(self,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::StartStreamTimer
// Address: 10002bfd   Size: 186 bytes
// Mangled: ?StartStreamTimer@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_StartStreamTimer(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_StartStreamTimer(SqmSession *self,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  StreamTimerMapValue *pSVar2;
  BOOL BVar3;
  uint uStack_4c;
  ulong local_30;
  ulong local_2c;
  LPCRITICAL_SECTION local_28;
  char local_24;
  uint local_20;
  uint local_1c;
  CNode *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000884e;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_28 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_24 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_28);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    local_30 = param_1;
    local_2c = param_2;
    pCVar1 = ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                        *)&self->field_0x30,(StreamTimerMapKey *)&local_30,&local_20,&local_1c,
                       &local_18);
    if (pCVar1 == (CNode *)0x0) {
      pSVar2 = ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__operator_index((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                             *)&self->field_0x30,(StreamTimerMapKey *)&local_30);
      BVar3 = QueryPerformanceCounter((LARGE_INTEGER *)(pSVar2 + 8));
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        ATL_BaseAtlThrowLastError();
      }
    }
    if (local_24 != '\0') {
      LeaveCriticalSection(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::StopStreamTimer
// Address: 10002cc4   Size: 143 bytes
// Mangled: ?StopStreamTimer@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_StopStreamTimer(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_StopStreamTimer(SqmSession *self,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  SqmSession *this_00;
  uint uStack_50;
  ulong local_34;
  ulong local_30;
  LPCRITICAL_SECTION local_2c;
  char local_28;
  uint local_24;
  uint local_20;
  CNode *local_1c;
  undefined8 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000887e;
  local_10 = ExceptionList;
  uStack_50 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_2c = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_28 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_2c);
    local_18 = &self->field_0x30;
    GhidraSub(&(local_8), 0, 1) = 1;
    local_34 = param_1;
    local_30 = param_2;
    pCVar1 = ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                        *)local_18,(StreamTimerMapKey *)&local_34,&local_24,&local_20,&local_1c);
    if (pCVar1 != (CNode *)0x0) {
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      RecordStreamTimerData(this_00,(CPair *)pCVar1);
      FUN_10002d5c();
      return;
    }
    if (local_28 != '\0') {
      LeaveCriticalSection(local_2c);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::IsStreamTimerActive
// Address: 10002db3   Size: 158 bytes
// Mangled: ?IsStreamTimerActive@SqmSession@Sqm@@QAE_NKK@Z
// ==========================================================================
/* public: bool __thiscall Sqm_SqmSession_IsStreamTimerActive(unsigned long,unsigned long) */

bool __thiscall Sqm_SqmSession_IsStreamTimerActive(SqmSession *self,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  bool bVar2;
  uint uStack_4c;
  ulong local_30;
  ulong local_2c;
  LPCRITICAL_SECTION local_28;
  char local_24;
  uint local_20;
  uint local_1c;
  CNode *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100088a1;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)((int)&self->field_0x60 + 1) == '\0') {
    bVar2 = false;
  }
  else {
    local_28 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_24 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_28);
    local_30 = param_1;
    local_2c = param_2;
    pCVar1 = ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                        *)&self->field_0x30,(StreamTimerMapKey *)&local_30,&local_20,&local_1c,
                       &local_18);
    bVar2 = pCVar1 != (CNode *)0x0;
    if (local_24 != '\0') {
      LeaveCriticalSection(local_28);
    }
  }
  ExceptionList = local_10;
  return bVar2;
}

// ==========================================================================
// Sqm__SqmSession::SetStreamTimerData
// Address: 10002e62   Size: 361 bytes
// Mangled: ?SetStreamTimerData@SqmSession@Sqm@@QAEXKKPBU_SQM_STREAM_ENTRY@@I@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_SetStreamTimerData(unsigned long,unsigned long,struct
   _SQM_STREAM_ENTRY const *,unsigned int) */

void __thiscall
Sqm_SqmSession_SetStreamTimerData
          (SqmSession *self,ulong param_1,ulong param_2,_SQM_STREAM_ENTRY *param_3,uint param_4)

{
  CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
  *this_00;
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  bool bVar4;
  CNode *pCVar5;
  StreamEntryWithOwnedData *pSVar6;
  int extraout_ECX;
  int iVar7;
  uint uVar8;
  long lVar9;
  uint uStack_58;
  ulong local_30;
  ulong local_2c;
  LPCRITICAL_SECTION local_28;
  char local_24;
  CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
  *local_20;
  CSimpleStringT_unsigned_short_0 *local_1c;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100088d9;
  local_10 = ExceptionList;
  uStack_58 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_58;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_28 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_24 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_28);
    GhidraSub(&(local_8), 0, 1) = 1;
    local_30 = param_1;
    local_2c = param_2;
    pCVar5 = ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                        *)&self->field_0x30,(StreamTimerMapKey *)&local_30,(uint *)&local_18,
                       (uint *)&local_1c,(CNode **)&local_20);
    if (pCVar5 != (CNode *)0x0) {
      this_00 = (CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
                 *)(pCVar5 + 0x28);
      GhidraSub(&(local_8), 0, 1) = 2;
      local_20 = this_00;
      bVar4 = ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__SetCount(this_00,param_4,extraout_ECX);
      if (!bVar4) {
        lVar9 = -0x7ff8fff2;
LAB_10002fcc:
                    /* WARNING: Subroutine does not return */
        ATL_BaseAtlThrow(lVar9);
      }
      for (uVar8 = 0; uVar8 < param_4; uVar8 = uVar8 + 1) {
        local_18 = *(ushort **)(param_3 + uVar8 * 8);
        pSVar6 = ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__operator_index(this_00,uVar8);
        *(ushort **)pSVar6 = local_18;
        if (*(int *)(param_3 + uVar8 * 8) == 1) {
          local_1c = *(CSimpleStringT_unsigned_short_0 **)(param_3 + uVar8 * 8 + 4);
          pSVar6 = ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__operator_index(this_00,uVar8);
          *(CSimpleStringT_unsigned_short_0 **)(pSVar6 + 4) = local_1c;
        }
        else {
          if (*(int *)(param_3 + uVar8 * 8) != 2) {
            lVar9 = -0x7fffbffb;
            goto LAB_10002fcc;
          }
          local_18 = *(ushort **)(param_3 + uVar8 * 8 + 4);
          pSVar6 = ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__operator_index(this_00,uVar8);
          puVar3 = local_18;
          local_1c = (CSimpleStringT_unsigned_short_0 *)(pSVar6 + 8);
          if (local_18 == (ushort *)0x0) {
            iVar7 = 0;
          }
          else {
            puVar1 = local_18 + 1;
            do {
              uVar2 = *local_18;
              local_18 = local_18 + 1;
            } while (uVar2 != 0);
            iVar7 = (int)local_18 - (int)puVar1 >> 1;
            local_18 = puVar1;
          }
          ATL__CSimpleStringT_unsigned_short_0__SetString(local_1c,puVar3,iVar7);
        }
      }
    }
    if (local_24 != '\0') {
      LeaveCriticalSection(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::Set
// Address: 10002fed   Size: 80 bytes
// Mangled: ?Set@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_Set(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_Set(SqmSession *self,ulong param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    ExceptionList = auStack_a + -6;
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)param_2,
                      ___security_cookie ^ (uint)(auStack_a + 6),(ulong)pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm__SqmSession::SetIfMin
// Address: 10003048   Size: 80 bytes
// Mangled: ?SetIfMin@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_SetIfMin(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_SetIfMin(SqmSession *self,ulong param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    ExceptionList = auStack_a + -6;
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)param_2,
                      ___security_cookie ^ (uint)(auStack_a + 6),(ulong)pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm__SqmSession::SetIfMax
// Address: 100030a3   Size: 80 bytes
// Mangled: ?SetIfMax@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_SetIfMax(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_SetIfMax(SqmSession *self,ulong param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    ExceptionList = auStack_a + -6;
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)param_2,
                      ___security_cookie ^ (uint)(auStack_a + 6),(ulong)pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm__SqmSession::Increment
// Address: 100030fe   Size: 80 bytes
// Mangled: ?Increment@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_Increment(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_Increment(SqmSession *self,ulong param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    ExceptionList = auStack_a + -6;
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)param_2,
                      ___security_cookie ^ (uint)(auStack_a + 6),(ulong)pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm__SqmSession::AddToAverage
// Address: 10003159   Size: 80 bytes
// Mangled: ?AddToAverage@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_AddToAverage(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_AddToAverage(SqmSession *self,ulong param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    ExceptionList = auStack_a + -6;
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)param_2,
                      ___security_cookie ^ (uint)(auStack_a + 6),(ulong)pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm__SqmSession::RecordHelpEntryPoint
// Address: 100031b4   Size: 112 bytes
// Mangled: ?RecordHelpEntryPoint@SqmSession@Sqm@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_RecordHelpEntryPoint(unsigned short const *) */

void __thiscall Sqm_SqmSession_RecordHelpEntryPoint(SqmSession *self,ushort *param_1)

{
  undefined1 auStack_12 [2];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000891f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    WinSqmAddToStream((_GUID *)0x1,(ulong)(auStack_12 + -6),
                      ___security_cookie ^ (uint)(auStack_12 + 0xe),(_SQM_STREAM_ENTRY *)0x2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::AddToStream
// Address: 1000322f   Size: 87 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_AddToStream(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_AddToStream(SqmSession *self,ulong param_1,ulong param_2)

{
  undefined1 auStack_12 [2];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000891f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    WinSqmAddToStream((_GUID *)0x1,(ulong)(auStack_12 + -6),
                      ___security_cookie ^ (uint)(auStack_12 + 0xe),(_SQM_STREAM_ENTRY *)0x1);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::AddToStream
// Address: 10003291   Size: 98 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QAEXKKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_AddToStream(unsigned long,unsigned long,unsigned long)
    */

void __thiscall
Sqm_SqmSession_AddToStream(SqmSession *self,ulong param_1,ulong param_2,ulong param_3)

{
  undefined1 auStack_1a [10];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008942;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    WinSqmAddToStream((_GUID *)0x2,(ulong)(auStack_1a + -6),
                      ___security_cookie ^ (uint)(auStack_1a + 0x16),(_SQM_STREAM_ENTRY *)0x1);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::AddToStream
// Address: 100032fe   Size: 120 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QAEXKKKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_AddToStream(unsigned long,unsigned long,unsigned
   long,unsigned long) */

void __thiscall
Sqm_SqmSession_AddToStream
          (SqmSession *self,ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  undefined1 auStack_26 [22];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008965;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (uint)(auStack_26 + 0x22);
  ExceptionList = &local_10;
  local_8 = 1;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    WinSqmAddToStream((_GUID *)0x3,(ulong)(auStack_26 + -6),uVar1,(_SQM_STREAM_ENTRY *)0x1);
  }
  ExceptionList = local_10;
  GhidraSecurityCheck(uVar1 ^ (uint)(auStack_26 + 0x22));
  return;
}

// ==========================================================================
// Sqm__SqmSession::AddToStream
// Address: 10003381   Size: 84 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QAEXKPBU_SQM_STREAM_ENTRY@@I@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_AddToStream(unsigned long,struct _SQM_STREAM_ENTRY const
   *,unsigned int) */

void __thiscall
Sqm_SqmSession_AddToStream(SqmSession *self,ulong param_1,_SQM_STREAM_ENTRY *param_2,uint param_3)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if ((*(char *)((int)&self->field_0x60 + 1) != '\0') && (param_3 != 0)) {
    ExceptionList = auStack_a + -6;
    WinSqmAddToStream((_GUID *)param_3,(ulong)param_2,___security_cookie ^ (uint)(auStack_a + 6),
                      pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm__SqmSession::AddToStream
// Address: 100033e0   Size: 106 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QAEXKPBG@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_AddToStream(unsigned long,unsigned short const *) */

void __thiscall Sqm_SqmSession_AddToStream(SqmSession *self,ulong param_1,ushort *param_2)

{
  undefined1 auStack_12 [2];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000891f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    WinSqmAddToStream((_GUID *)0x1,(ulong)(auStack_12 + -6),
                      ___security_cookie ^ (uint)(auStack_12 + 0xe),(_SQM_STREAM_ENTRY *)0x2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferSetIfMin
// Address: 10003455   Size: 78 bytes
// Mangled: ?DeferSetIfMin@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_DeferSetIfMin(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_DeferSetIfMin(SqmSession *self,ulong param_1,ulong param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008992;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferSetIfMinMaxWorker(self,param_1,param_2,true);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferSetIfMax
// Address: 100034b4   Size: 78 bytes
// Mangled: ?DeferSetIfMax@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_DeferSetIfMax(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_DeferSetIfMax(SqmSession *self,ulong param_1,ulong param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100089b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferSetIfMinMaxWorker(self,param_1,param_2,false);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferAddToAverage
// Address: 10003513   Size: 76 bytes
// Mangled: ?DeferAddToAverage@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_DeferAddToAverage(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_DeferAddToAverage(SqmSession *self,ulong param_1,ulong param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100089d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferAddToAverageWorker(self,param_1,param_2);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferAddToMedian
// Address: 10003570   Size: 76 bytes
// Mangled: ?DeferAddToMedian@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_DeferAddToMedian(unsigned long,unsigned long) */

void __thiscall Sqm_SqmSession_DeferAddToMedian(SqmSession *self,ulong param_1,ulong param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100089fb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferAddToMedianWorker(self,param_1,param_2);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferReportMin
// Address: 100035cd   Size: 75 bytes
// Mangled: ?DeferReportMin@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_DeferReportMin(unsigned long) */

void __thiscall Sqm_SqmSession_DeferReportMin(SqmSession *self,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008a1e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferReportMinMaxWorker(self,param_1,true);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferReportMax
// Address: 10003629   Size: 75 bytes
// Mangled: ?DeferReportMax@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_DeferReportMax(unsigned long) */

void __thiscall Sqm_SqmSession_DeferReportMax(SqmSession *self,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008a41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferReportMinMaxWorker(self,param_1,false);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferReportAverage
// Address: 10003685   Size: 73 bytes
// Mangled: ?DeferReportAverage@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_DeferReportAverage(unsigned long) */

void __thiscall Sqm_SqmSession_DeferReportAverage(SqmSession *self,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008a64;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferReportAverageWorker(self,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferReportMedian
// Address: 100036df   Size: 73 bytes
// Mangled: ?DeferReportMedian@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm_SqmSession_DeferReportMedian(unsigned long) */

void __thiscall Sqm_SqmSession_DeferReportMedian(SqmSession *self,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008a87;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferReportMedianWorker(self,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::SqmSession
// Address: 10003739   Size: 572 bytes
// Mangled: ??0SqmSession@Sqm@@AAE@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: __thiscall Sqm_SqmSession_SqmSession(void) */

undefined * __thiscall Sqm_SqmSession_SqmSession(SqmSession *self)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10008ae9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _DAT_1000b590 = 0xffffffff;
  _DAT_1000b578 = 0;
  _DAT_1000b57c = 0;
  _DAT_1000b580 = 0x11;
  _DAT_1000b594 = 0;
  _DAT_1000b598 = 0;
  _DAT_1000b59c = 10;
  _DAT_1000b5a0 = 0;
  _DAT_1000b5a4 = 0;
  _DAT_1000b584 = 0x3f400000;
  _DAT_1000b588 = 0x3e800000;
  _DAT_1000b58c = 0x40100000;
  ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__UpdateRehashThresholds
            ((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
              *)&DAT_1000b578);
  local_8 = 1;
  _DAT_1000b5c0 = 0xffffffff;
  _DAT_1000b5a8 = 0;
  _DAT_1000b5ac = 0;
  _DAT_1000b5b0 = 0x11;
  _DAT_1000b5c4 = 0;
  _DAT_1000b5c8 = 0;
  _DAT_1000b5cc = 10;
  _DAT_1000b5d0 = 0;
  _DAT_1000b5d4 = 0;
  _DAT_1000b5b4 = 0x3f400000;
  _DAT_1000b5b8 = 0x3e800000;
  _DAT_1000b5bc = 0x40100000;
  ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__UpdateRehashThresholds
            ((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
              *)&DAT_1000b5a8);
  _DAT_1000b5d8 = 0;
  _DAT_1000b5f4 = 0xffffffff;
  _DAT_1000b5dc = 0;
  _DAT_1000b5e0 = 0;
  _DAT_1000b5e4 = 0x11;
  _DAT_1000b5f8 = 0;
  _DAT_1000b5fc = 0;
  _DAT_1000b600 = 10;
  _DAT_1000b604 = 0;
  _DAT_1000b608 = 0;
  _DAT_1000b5e8 = 0x3f400000;
  _DAT_1000b5ec = 0x3e800000;
  _DAT_1000b5f0 = 0x40100000;
  ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__UpdateRehashThresholds
            ((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
              *)&DAT_1000b5dc);
  _DAT_1000b60c = 0;
  _DAT_1000b610 = 0;
  _DAT_1000b614 = 0;
  _DAT_1000b618 = 0;
  _DAT_1000b61c = 10;
  _DAT_1000b620 = 0;
  _DAT_1000b63c = 0xffffffff;
  _DAT_1000b624 = 0;
  _DAT_1000b628 = 0;
  _DAT_1000b62c = 0x11;
  _DAT_1000b640 = 0;
  _DAT_1000b644 = 0;
  _DAT_1000b648 = 10;
  _DAT_1000b64c = 0;
  _DAT_1000b650 = 0;
  _DAT_1000b630 = 0x3f400000;
  _DAT_1000b634 = 0x3e800000;
  _DAT_1000b638 = 0x40100000;
  ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__UpdateRehashThresholds
            ((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
              *)&DAT_1000b624);
  GhidraSub(&(local_8), 0, 1) = 8;
  puVar3 = &DAT_1000b654;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  lVar1 = ATL_CComCriticalSection_Init((CComCriticalSection *)&DAT_1000b654);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    ATL_BaseAtlThrow(lVar1);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),10);
  _DAT_1000b5d8 = CONCAT11(DAT_1000b5d9,1);
  iVar2 = WinSqmIsOptedIn();
  _DAT_1000b5d8 = CONCAT11(iVar2 != 0,DAT_1000b5d8);
  ExceptionList = local_10;
  return &DAT_1000b578;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1000397c   Size: 150 bytes
// Mangled: ??1SqmSession@Sqm@@AAE@XZ
// ==========================================================================
/* private: __thiscall Sqm__SqmSession__dtor_SqmSession(void) */

void __thiscall Sqm__SqmSession__dtor_SqmSession(SqmSession *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008b59;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 6;
  if ((*(char *)&self->field_0x60 != '\0') && (*(char *)((int)&self->field_0x60 + 1) != '\0')) {
    EndSession(self);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4));
  ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__RemoveAll((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
               *)(self[1].pad_0x40 + 4));
  ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long((CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
              *)(self[1].pad_0x10 + 0x1c));
  ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__RemoveAll((CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
               *)((int)&self->field_0x60 + 4));
  ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__RemoveAll((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
               *)&self->field_0x30);
  ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__RemoveAll((CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
               *)self);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm__SqmSession::StartTimerWorker
// Address: 10003a21   Size: 123 bytes
// Mangled: ?StartTimerWorker@SqmSession@Sqm@@AAEXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm_SqmSession_StartTimerWorker(unsigned long) */

void __thiscall Sqm_SqmSession_StartTimerWorker(SqmSession *self,ulong param_1)

{
  CNode *pCVar1;
  Stopwatch *pSVar2;
  BOOL BVar3;
  LPCRITICAL_SECTION local_24;
  char local_20;
  uint local_1c;
  uint local_18;
  CNode *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10003a2d;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_24 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_20 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_24);
    local_8 = 0;
    pCVar1 = ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__GetNode((CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                        *)self,param_1,&local_1c,&local_18,local_14);
    if (pCVar1 == (CNode *)0x0) {
      pSVar2 = ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__operator_index((CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                             *)self,param_1);
      BVar3 = QueryPerformanceCounter((LARGE_INTEGER *)&pSVar2->field_0x8);
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        ATL_BaseAtlThrowLastError();
      }
    }
    if (local_20 != '\0') {
      LeaveCriticalSection(local_24);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession::PauseTimerWorker
// Address: 10003aa3   Size: 222 bytes
// Mangled: ?PauseTimerWorker@SqmSession@Sqm@@AAEXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm_SqmSession_PauseTimerWorker(unsigned long) */

void __thiscall Sqm_SqmSession_PauseTimerWorker(SqmSession *self,ulong param_1)

{
  CNode *pCVar1;
  longlong lVar2;
  ulong in_stack_ffffffc8;
  ulong in_stack_ffffffcc;
  LPCRITICAL_SECTION local_28;
  char local_24;
  uint uStack_1c;
  uint local_18;
  CNode *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10003aaf;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_28 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_24 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_28);
    local_8 = 0;
    pCVar1 = ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__GetNode((CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                        *)self,param_1,&uStack_1c,&local_18,local_14);
    if (pCVar1 != (CNode *)0x0) {
      Base_Stopwatch_Stop((Stopwatch *)(pCVar1 + 8));
      __ltod3(*(uint *)(pCVar1 + 0x20));
      __ltod3(*(uint *)((Stopwatch *)(pCVar1 + 8))->pad_0x0);
      lVar2 = __dtol3();
      _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)lVar2,in_stack_ffffffc8,
                        in_stack_ffffffcc);
      local_14[0] = (CNode *)0x0;
      pCVar1 = ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__GetNode((CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                          *)self,param_1,&local_18,&uStack_1c,local_14);
      if (pCVar1 != (CNode *)0x0) {
        ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__RemoveNode((CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                      *)self,pCVar1,local_14[0]);
      }
    }
    if (local_24 != '\0') {
      LeaveCriticalSection(local_28);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession::RecordStreamTimerData
// Address: 10003b87   Size: 316 bytes
// Mangled: ?RecordStreamTimerData@SqmSession@Sqm@@AAEXPAVCPair@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm_SqmSession_RecordStreamTimerData(class ATL__CAtlMap<struct
   Sqm__SqmSession::StreamTimerMapKey,struct Sqm__SqmSession::StreamTimerMapValue,class
   Sqm__SqmSession::StreamTimerMapKeyTraits,class ATL__CElementTraits<struct
   Sqm__SqmSession::StreamTimerMapValue> >::CPair *) */

void __thiscall Sqm_SqmSession_RecordStreamTimerData(SqmSession *self,CPair *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  _SQM_STREAM_ENTRY *p_Var4;
  StreamEntryWithOwnedData *pSVar5;
  uint uVar6;
  wchar_t *pwVar7;
  _GUID *p_Var8;
  longlong lVar9;
  long lVar10;
  ulong in_stack_ffffffc8;
  _SQM_STREAM_ENTRY *in_stack_ffffffcc;
  CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY local_28;
  CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
  *local_18;
  uint local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10003b93;
  Base_Stopwatch_Stop((Stopwatch *)(param_1 + 8));
  lVar9 = __dtol3();
  local_14 = (uint)lVar9;
  GhidraSub(&(local_28.pad_0x0), 4, 4) = 0;
  GhidraSub(&(local_28.pad_0x0), 0, 4) = 0;
  GhidraSub(&(local_28.field_0x8), 0, 4) = 0;
  GhidraSub(&(local_28.field_0x8), 4, 4) = 0;
  local_8 = 0;
  uVar6 = *(int *)(param_1 + 0x2c) + 2;
  if (uVar6 == 0) {
    GhidraSub(&(local_28.pad_0x0), 4, 4) = 0;
    GhidraSub(&(local_28.field_0x8), 0, 4) = 0;
  }
  else {
    bVar3 = ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__GrowBuffer
                      (&local_28,uVar6);
    if (!bVar3) {
      lVar10 = -0x7ff8fff2;
LAB_10003cbe:
                    /* WARNING: Subroutine does not return */
      ATL_BaseAtlThrow(lVar10);
    }
    Base_Initialize();
    GhidraSub(&(local_28.pad_0x0), 4, 4) = uVar6;
  }
  uVar2 = GhidraSub(&(local_28.pad_0x0), 0, 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  p_Var4 = ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__operator_index(&local_28,0);
  *(undefined4 *)(p_Var4 + 4) = uVar1;
  *(undefined4 *)p_Var4 = 1;
  p_Var4 = ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__operator_index(&local_28,1);
  p_Var8 = (_GUID *)0x2;
  *(uint *)(p_Var4 + 4) = local_14;
  *(undefined4 *)p_Var4 = 1;
  local_14 = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    local_18 = (CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
                *)(param_1 + 0x28);
    do {
      pSVar5 = ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__operator_index(local_18,local_14);
      if (*(int *)pSVar5 == 1) {
        pwVar7 = *(wchar_t **)(pSVar5 + 4);
        p_Var4 = ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__operator_index(&local_28,(uint)p_Var8);
        *(undefined4 *)p_Var4 = 1;
      }
      else {
        if (*(int *)pSVar5 != 2) {
          lVar10 = -0x7fffbffb;
          goto LAB_10003cbe;
        }
        pwVar7 = *(wchar_t **)(pSVar5 + 8);
        p_Var4 = ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__operator_index(&local_28,(uint)p_Var8);
        if ((pwVar7 == (wchar_t *)0x0) || (*pwVar7 == L'\0')) {
          pwVar7 = L"(null)";
        }
        *(undefined4 *)p_Var4 = 2;
      }
      p_Var8 = (_GUID *)((int)&p_Var8->Data1 + 1);
      *(wchar_t **)(p_Var4 + 4) = pwVar7;
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(param_1 + 0x2c));
  }
  WinSqmAddToStream(p_Var8,uVar2,in_stack_ffffffc8,in_stack_ffffffcc);
  if (uVar2 != 0) {
    o_free(uVar2);
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferSetIfMinMaxWorker
// Address: 10003cca   Size: 131 bytes
// Mangled: ?DeferSetIfMinMaxWorker@SqmSession@Sqm@@AAEXKK_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm_SqmSession_DeferSetIfMinMaxWorker(unsigned long,unsigned
   long,bool) */

void __thiscall
Sqm_SqmSession_DeferSetIfMinMaxWorker(SqmSession *self,ulong param_1,ulong param_2,bool param_3)

{
  uint uVar1;
  CNode *pCVar2;
  ulong uVar3;
  LPCRITICAL_SECTION local_18;
  char local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10003cd6;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_18 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_14 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
    local_8 = 0;
    pCVar2 = ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find((CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                     *)(self[1].pad_0x10 + 0x1c),param_1);
    if (pCVar2 == (CNode *)0x0) {
      ATL__CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)(self[1].pad_0x10 + 0x1c),param_1,param_2);
    }
    else {
      uVar1 = *(uint *)(pCVar2 + 4);
      uVar3 = param_2;
      if (uVar1 < param_2) {
        uVar3 = uVar1;
      }
      if (param_2 < uVar1) {
        param_2 = uVar1;
      }
      if (param_3) {
        param_2 = uVar3;
      }
      *(ulong *)(pCVar2 + 4) = param_2;
    }
    if (local_14 != '\0') {
      LeaveCriticalSection(local_18);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferAddToAverageWorker
// Address: 10003d53   Size: 219 bytes
// Mangled: ?DeferAddToAverageWorker@SqmSession@Sqm@@AAEXKK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm_SqmSession_DeferAddToAverageWorker(unsigned long,unsigned long) */

void __thiscall
Sqm_SqmSession_DeferAddToAverageWorker(SqmSession *self,ulong param_1,ulong param_2)

{
  double dVar1;
  double dVar2;
  int iVar3;
  CNode *pCVar4;
  undefined4 local_34 [2];
  double local_2c;
  LPCRITICAL_SECTION local_24;
  char local_20;
  uint local_1c;
  uint local_18;
  CNode *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_8 = 0x10003d5f;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_24 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_20 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_24);
    local_8 = 0;
    pCVar4 = ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__GetNode((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                        *)(self[1].pad_0x40 + 4),param_1,&local_1c,&local_18,local_14);
    dVar1 = *(double *)(&__xmm_41f00000000000000000000000000000 + ((int)param_2 >> 0x1f) * -8);
    if (pCVar4 == (CNode *)0x0) {
      local_34[0] = 1;
      local_2c = (double)(int)param_2 + dVar1;
      ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__SetAt((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
               *)(self[1].pad_0x40 + 4),param_1,(AverageItem *)local_34);
    }
    else {
      iVar3 = *(int *)(pCVar4 + 8);
      dVar2 = *(double *)(&__xmm_41f00000000000000000000000000000 + (iVar3 >> 0x1f) * -8);
      *(int *)(pCVar4 + 8) = iVar3 + 1;
      *(double *)(pCVar4 + 0x10) =
           (((double)iVar3 + dVar2) * *(double *)(pCVar4 + 0x10) + (double)(int)param_2 + dVar1) /
           ((double)iVar3 + dVar2 + 1.0);
    }
    if (local_20 != '\0') {
      LeaveCriticalSection(local_24);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferAddToMedianWorker
// Address: 10003e34   Size: 205 bytes
// Mangled: ?DeferAddToMedianWorker@SqmSession@Sqm@@AAEXKK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm_SqmSession_DeferAddToMedianWorker(unsigned long,unsigned long) */

void __thiscall
Sqm_SqmSession_DeferAddToMedianWorker(SqmSession *self,ulong param_1,ulong param_2)

{
  CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
  *this_00;
  CNode *pCVar1;
  CNode *pCVar2;
  ulong uVar3;
  undefined4 local_40;
  CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
  local_3c;
  LPCRITICAL_SECTION local_24;
  char local_20;
  uint local_1c;
  uint local_18;
  CNode *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x10003e40;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_24 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_20 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_24);
    local_8 = 0;
    this_00 = (CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
               *)((int)&self->field_0x60 + 4);
    pCVar1 = ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__GetNode(this_00,param_1,&local_1c,&local_18,local_14);
    if (pCVar1 == (CNode *)0x0) {
      GhidraSub(&(local_3c.field_0x10), 4, 4) = 0;
      GhidraSub(&(local_3c.pad_0x0), 0, 4) = 0;
      GhidraSub(&(local_3c.pad_0x0), 4, 4) = 0;
      GhidraSub(&(local_3c.field_0x8), 0, 4) = 0;
      GhidraSub(&(local_3c.field_0x8), 4, 4) = 0;
      GhidraSub(&(local_3c.field_0x10), 0, 4) = 10;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      local_40 = 1;
      ATL__CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)&local_3c,param_2,1);
      ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__SetAt(this_00,param_1,(SMedianData *)&local_40);
      ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long(&local_3c);
    }
    else {
      pCVar2 = ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find((CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                       *)(pCVar1 + 8),param_2);
      if (pCVar2 == (CNode *)0x0) {
        uVar3 = 1;
      }
      else {
        uVar3 = *(int *)(pCVar2 + 4) + 1;
      }
      ATL__CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)(pCVar1 + 8),param_2,uVar3);
      *(int *)(pCVar1 + 4) = *(int *)(pCVar1 + 4) + 1;
    }
    if (local_20 != '\0') {
      LeaveCriticalSection(local_24);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferReportMinMaxWorker
// Address: 10003f15   Size: 134 bytes
// Mangled: ?DeferReportMinMaxWorker@SqmSession@Sqm@@AAEXK_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm_SqmSession_DeferReportMinMaxWorker(unsigned long,bool) */

void __thiscall
Sqm_SqmSession_DeferReportMinMaxWorker(SqmSession *self,ulong param_1,bool param_2)

{
  CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
  *this_00;
  CNode *pCVar1;
  ulong in_stack_ffffffd8;
  ulong in_stack_ffffffdc;
  LPCRITICAL_SECTION local_18;
  char local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10003f21;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_18 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_14 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
    local_8 = 0;
    this_00 = (CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)(self[1].pad_0x10 + 0x1c);
    pCVar1 = ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find(this_00,param_1);
    if (pCVar1 != (CNode *)0x0) {
      _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,*(_GUID **)(pCVar1 + 4),in_stack_ffffffd8,
                        in_stack_ffffffdc);
      pCVar1 = ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find(this_00,param_1);
      if (pCVar1 != (CNode *)0x0) {
        ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RBDelete(this_00,pCVar1);
      }
    }
    if (local_14 != '\0') {
      LeaveCriticalSection(local_18);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferReportAverageWorker
// Address: 10003fa1   Size: 177 bytes
// Mangled: ?DeferReportAverageWorker@SqmSession@Sqm@@AAEXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm_SqmSession_DeferReportAverageWorker(unsigned long) */

void __thiscall Sqm_SqmSession_DeferReportAverageWorker(SqmSession *self,ulong param_1)

{
  CNode *pCVar1;
  CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
  *this_00;
  longlong lVar2;
  ulong in_stack_ffffffcc;
  ulong in_stack_ffffffd0;
  LPCRITICAL_SECTION local_24;
  char local_20;
  uint local_1c;
  uint local_18;
  CNode *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10003fad;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_24 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_20 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_24);
    local_8 = 0;
    this_00 = (CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
               *)(self[1].pad_0x40 + 4);
    pCVar1 = ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__GetNode(this_00,param_1,&local_1c,&local_18,local_14);
    if (pCVar1 != (CNode *)0x0) {
      lVar2 = __dtol3();
      _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)lVar2,in_stack_ffffffcc,
                        in_stack_ffffffd0);
      local_14[0] = (CNode *)0x0;
      pCVar1 = ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__GetNode(this_00,param_1,&local_18,&local_1c,local_14);
      if (pCVar1 != (CNode *)0x0) {
        ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__RemoveNode(this_00,pCVar1,local_14[0]);
      }
    }
    if (local_20 != '\0') {
      LeaveCriticalSection(local_24);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession::DeferReportMedianWorker
// Address: 10004058   Size: 463 bytes
// Mangled: ?DeferReportMedianWorker@SqmSession@Sqm@@AAEXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm_SqmSession_DeferReportMedianWorker(unsigned long) */

void __thiscall Sqm_SqmSession_DeferReportMedianWorker(SqmSession *self,ulong param_1)

{
  CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
  *this_00;
  bool bVar1;
  CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
  *this_01;
  CNode *pCVar2;
  CNode *pCVar3;
  char cVar4;
  undefined4 uVar5;
  float10 fVar6;
  longlong lVar7;
  ulong in_stack_ffffffb0;
  ulong in_stack_ffffffb4;
  LPCRITICAL_SECTION local_40;
  char local_3c;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  CNode *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  char local_11;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x10004064;
  if (*(char *)((int)&self->field_0x60 + 1) != '\0') {
    local_40 = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
    local_3c = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_40);
    local_8 = 0;
    this_00 = (CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
               *)((int)&self->field_0x60 + 4);
    local_24 = ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__GetNode(this_00,param_1,&local_28,(uint *)((int)&local_30 + 4),
                         (CNode **)((int)&local_38 + 4));
    if (local_24 != (CNode *)0x0) {
      local_38 = ((double)*(int *)(local_24 + 4) +
                 *(double *)
                  (&__xmm_41f00000000000000000000000000000 + (*(int *)(local_24 + 4) >> 0x1f) * -8))
                 * 0.5 - 0.5;
      fVar6 = (float10)floor();
      local_30 = (double)fVar6;
      lVar7 = __dtol3();
      local_28 = (uint)lVar7;
      fVar6 = (float10)ceil();
      local_38 = (double)fVar6;
      lVar7 = __dtol3();
      local_30 = (double)CONCAT44((int)lVar7,(undefined4)local_30);
      uVar5 = 0;
      local_18 = 0;
      this_01 = (CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                 *)(local_24 + 8);
      local_1c = 0;
      cVar4 = '\0';
      local_38 = (double)CONCAT44(this_01,(undefined4)local_38);
      bVar1 = false;
      pCVar2 = ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Minimum(this_01,*(CNode **)this_01->pad_0x0);
      if (pCVar2 != (CNode *)0x0) {
        do {
          if (cVar4 == '\0') {
            if (local_28 < (uint)(*(int *)(pCVar2 + 4) + local_18)) {
              uVar5 = *(undefined4 *)pCVar2;
              cVar4 = '\x01';
            }
            local_20 = uVar5;
            local_11 = cVar4;
            if (!bVar1) goto LAB_1000416f;
          }
          else {
            if (bVar1) goto LAB_100041a8;
            local_20 = uVar5;
            local_11 = cVar4;
LAB_1000416f:
            if (GhidraSub(&(local_30), 4, 4) < (uint)(*(int *)(pCVar2 + 4) + local_18)) {
              local_1c = *(undefined4 *)pCVar2;
              bVar1 = true;
            }
          }
          cVar4 = local_11;
          uVar5 = local_20;
          local_18 = local_18 + *(int *)(pCVar2 + 4);
          pCVar2 = ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Successor(GhidraSub(&(local_38), 4, 4),pCVar2);
        } while (pCVar2 != (CNode *)0x0);
        if (local_11 != '\0') {
LAB_100041a8:
          if (bVar1) {
            lVar7 = __dtol3();
            _WinSqmDWORDEvent(*(_EVENT_DESCRIPTOR **)local_24,(_GUID *)lVar7,in_stack_ffffffb0,
                              in_stack_ffffffb4);
          }
        }
      }
      local_24 = (CNode *)0x0;
      pCVar3 = ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__GetNode(this_00,param_1,(uint *)((int)&local_30 + 4),(uint *)((int)&local_38 + 4),
                         &local_24);
      if (pCVar3 != (CNode *)0x0) {
        ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__RemoveNode(this_00,pCVar3,local_24);
      }
    }
    if (local_3c != '\0') {
      LeaveCriticalSection(local_40);
    }
  }
  return;
}

// ==========================================================================
// Sqm__SqmSession::EndSession
// Address: 1000422d   Size: 400 bytes
// Mangled: ?EndSession@SqmSession@Sqm@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm_SqmSession_EndSession(void) */

void __thiscall Sqm_SqmSession_EndSession(SqmSession *self)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  SqmSession *pSVar3;
  uint uVar4;
  int *piVar5;
  BOOL BVar6;
  undefined4 *puVar7;
  SqmSession *this_00;
  undefined4 *puVar8;
  SqmSession *pSVar9;
  longlong lVar10;
  ulong in_stack_ffffffc4;
  ulong in_stack_ffffffc8;
  LARGE_INTEGER local_24;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined4 *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_8 = 0x10004239;
  local_1c = (LPCRITICAL_SECTION)((int)&self[2].field_0x8 + 4);
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = 0;
  if (*(char *)((int)&self->field_0x60 + 1) == '\0') goto LAB_10004376;
  if (*(int *)(self->pad_0x0 + 4) != 0) {
    uVar4 = 0;
    puVar1 = &self->field_0x8;
    if (*(int *)puVar1 != 0) {
      piVar5 = *(int **)self->pad_0x0;
      do {
        puVar8 = (undefined4 *)*piVar5;
        if ((undefined4 *)*piVar5 != (undefined4 *)0x0) goto LAB_100042ad;
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar4 < *(uint *)puVar1);
    }
  }
  goto LAB_1000427d;
LAB_10004347:
  do {
    pSVar3 = *(SqmSession **)&pSVar9->field_0x38;
    this_00 = pSVar3;
    if (pSVar3 == (SqmSession *)0x0) {
      uVar4 = *(uint *)((int)&pSVar9->field_0x38 + 4) % *(uint *)&self->field_0x38;
      do {
        uVar4 = uVar4 + 1;
        this_00 = pSVar3;
        if (*(uint *)&self->field_0x38 <= uVar4) break;
        this_00 = *(SqmSession **)(*(int *)&self->field_0x30 + uVar4 * 4);
      } while (this_00 == (SqmSession *)0x0);
    }
    RecordStreamTimerData(this_00,(CPair *)pSVar9);
    pSVar9 = this_00;
  } while (this_00 != (SqmSession *)0x0);
  goto LAB_10004376;
LAB_100042ad:
  do {
    puVar2 = (undefined4 *)puVar8[10];
    puVar7 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = (uint)puVar8[0xb] % *(uint *)puVar1;
      do {
        uVar4 = uVar4 + 1;
        puVar7 = puVar2;
        if (*(uint *)puVar1 <= uVar4) break;
        puVar7 = *(undefined4 **)(*(int *)self->pad_0x0 + uVar4 * 4);
      } while (puVar7 == (undefined4 *)0x0);
    }
    local_14 = puVar8;
    BVar6 = QueryPerformanceCounter(&local_24);
    if (BVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      ATL_BaseAtlThrowLastError();
    }
    __ltod3(local_24.s.LowPart - local_14[4]);
    __ltod3(local_14[2]);
    lVar10 = __dtol3();
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)*local_14,(_GUID *)lVar10,in_stack_ffffffc4,
                      in_stack_ffffffc8);
    puVar8 = puVar7;
  } while (puVar7 != (undefined4 *)0x0);
LAB_1000427d:
  if ((*(int *)((int)&self->field_0x30 + 4) != 0) && (uVar4 = 0, *(int *)&self->field_0x38 != 0)) {
    piVar5 = *(int **)&self->field_0x30;
    do {
      pSVar9 = (SqmSession *)*piVar5;
      if ((SqmSession *)*piVar5 != (SqmSession *)0x0) goto LAB_10004347;
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < *(uint *)&self->field_0x38);
  }
LAB_10004376:
  ATL__CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__RemoveAll((CAtlMap_unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
               *)self);
  ATL__CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__RemoveAll((CAtlMap_Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
               *)&self->field_0x30);
  ATL__CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData__RemoveAll((CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData
               *)((int)&self->field_0x60 + 4));
  ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)(self[1].pad_0x10 + 0x1c));
  ATL__CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__RemoveAll((CAtlMap_unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
               *)(self[1].pad_0x40 + 4));
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  return;
}

