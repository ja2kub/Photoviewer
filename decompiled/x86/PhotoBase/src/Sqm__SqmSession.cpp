// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm::SqmSession
#include "../types.h"

// ==========================================================================
// Sqm::SqmSession::Instance
// Address: 10002aef   Size: 84 bytes
// Mangled: ?Instance@SqmSession@Sqm@@SGPAV12@XZ
// ==========================================================================
/* public: static class Sqm::SqmSession * __stdcall Sqm::SqmSession::Instance(void) */

SqmSession * Sqm::SqmSession::Instance(void)

{
  SqmSession *this;
  
  if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_1000b574) {
    this = (SqmSession *)&DAT_1000b574;
    __Init_thread_header(&DAT_1000b574);
    if (DAT_1000b574 == -1) {
      SqmSession(this);
      _atexit(`Sqm::SqmSession::Instance'::__l2::_dynamic_atexit_destructor_for__inst__);
      __Init_thread_footer(&DAT_1000b574);
    }
  }
  return (SqmSession *)&DAT_1000b578;
}

// ==========================================================================
// Sqm::SqmSession::StartTimer
// Address: 10002b49   Size: 73 bytes
// Mangled: ?StartTimer@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::StartTimer(unsigned long) */

void __thiscall Sqm::SqmSession::StartTimer(SqmSession *this,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100087fb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  StartTimerWorker(this,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::PauseTimer
// Address: 10002ba3   Size: 73 bytes
// Mangled: ?PauseTimer@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::PauseTimer(unsigned long) */

void __thiscall Sqm::SqmSession::PauseTimer(SqmSession *this,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000881e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  PauseTimerWorker(this,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::StartStreamTimer
// Address: 10002bfd   Size: 186 bytes
// Mangled: ?StartStreamTimer@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::StartStreamTimer(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::StartStreamTimer(SqmSession *this,ulong param_1,ulong param_2)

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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_28 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_24 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_30 = param_1;
    local_2c = param_2;
    pCVar1 = ATL::
             CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
             ::GetNode((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
                        *)&this->field_0x30,(StreamTimerMapKey *)&local_30,&local_20,&local_1c,
                       &local_18);
    if (pCVar1 == (CNode *)0x0) {
      pSVar2 = ATL::
               CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
               ::operator[]((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
                             *)&this->field_0x30,(StreamTimerMapKey *)&local_30);
      BVar3 = QueryPerformanceCounter((LARGE_INTEGER *)(pSVar2 + 8));
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        ATL::BaseAtlThrowLastError();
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
// Sqm::SqmSession::StopStreamTimer
// Address: 10002cc4   Size: 143 bytes
// Mangled: ?StopStreamTimer@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::StopStreamTimer(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::StopStreamTimer(SqmSession *this,ulong param_1,ulong param_2)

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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_2c = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_28 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_2c);
    local_18 = &this->field_0x30;
    local_8._0_1_ = 1;
    local_34 = param_1;
    local_30 = param_2;
    pCVar1 = ATL::
             CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
             ::GetNode((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
                        *)local_18,(StreamTimerMapKey *)&local_34,&local_24,&local_20,&local_1c);
    if (pCVar1 != (CNode *)0x0) {
      local_8 = CONCAT31(local_8._1_3_,2);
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
// Sqm::SqmSession::IsStreamTimerActive
// Address: 10002db3   Size: 158 bytes
// Mangled: ?IsStreamTimerActive@SqmSession@Sqm@@QAE_NKK@Z
// ==========================================================================
/* public: bool __thiscall Sqm::SqmSession::IsStreamTimerActive(unsigned long,unsigned long) */

bool __thiscall Sqm::SqmSession::IsStreamTimerActive(SqmSession *this,ulong param_1,ulong param_2)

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
  if (*(char *)((int)&this->field_0x60 + 1) == '\0') {
    bVar2 = false;
  }
  else {
    local_28 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_24 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_28);
    local_30 = param_1;
    local_2c = param_2;
    pCVar1 = ATL::
             CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
             ::GetNode((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
                        *)&this->field_0x30,(StreamTimerMapKey *)&local_30,&local_20,&local_1c,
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
// Sqm::SqmSession::SetStreamTimerData
// Address: 10002e62   Size: 361 bytes
// Mangled: ?SetStreamTimerData@SqmSession@Sqm@@QAEXKKPBU_SQM_STREAM_ENTRY@@I@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::SetStreamTimerData(unsigned long,unsigned long,struct
   _SQM_STREAM_ENTRY const *,unsigned int) */

void __thiscall
Sqm::SqmSession::SetStreamTimerData
          (SqmSession *this,ulong param_1,ulong param_2,_SQM_STREAM_ENTRY *param_3,uint param_4)

{
  CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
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
  CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
  *local_20;
  CSimpleStringT<unsigned_short,0> *local_1c;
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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_28 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_24 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_28);
    local_8._0_1_ = 1;
    local_30 = param_1;
    local_2c = param_2;
    pCVar5 = ATL::
             CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
             ::GetNode((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
                        *)&this->field_0x30,(StreamTimerMapKey *)&local_30,(uint *)&local_18,
                       (uint *)&local_1c,(CNode **)&local_20);
    if (pCVar5 != (CNode *)0x0) {
      this_00 = (CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
                 *)(pCVar5 + 0x28);
      local_8._0_1_ = 2;
      local_20 = this_00;
      bVar4 = ATL::
              CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
              ::SetCount(this_00,param_4,extraout_ECX);
      if (!bVar4) {
        lVar9 = -0x7ff8fff2;
LAB_10002fcc:
                    /* WARNING: Subroutine does not return */
        ATL::BaseAtlThrow(lVar9);
      }
      for (uVar8 = 0; uVar8 < param_4; uVar8 = uVar8 + 1) {
        local_18 = *(ushort **)(param_3 + uVar8 * 8);
        pSVar6 = ATL::
                 CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
                 ::operator[](this_00,uVar8);
        *(ushort **)pSVar6 = local_18;
        if (*(int *)(param_3 + uVar8 * 8) == 1) {
          local_1c = *(CSimpleStringT<unsigned_short,0> **)(param_3 + uVar8 * 8 + 4);
          pSVar6 = ATL::
                   CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
                   ::operator[](this_00,uVar8);
          *(CSimpleStringT<unsigned_short,0> **)(pSVar6 + 4) = local_1c;
        }
        else {
          if (*(int *)(param_3 + uVar8 * 8) != 2) {
            lVar9 = -0x7fffbffb;
            goto LAB_10002fcc;
          }
          local_18 = *(ushort **)(param_3 + uVar8 * 8 + 4);
          pSVar6 = ATL::
                   CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
                   ::operator[](this_00,uVar8);
          puVar3 = local_18;
          local_1c = (CSimpleStringT<unsigned_short,0> *)(pSVar6 + 8);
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
          ATL::CSimpleStringT<unsigned_short,0>::SetString(local_1c,puVar3,iVar7);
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
// Sqm::SqmSession::Set
// Address: 10002fed   Size: 80 bytes
// Mangled: ?Set@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::Set(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::Set(SqmSession *this,ulong param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    ExceptionList = auStack_a + -6;
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)param_2,
                      ___security_cookie ^ (uint)(auStack_a + 6),(ulong)pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm::SqmSession::SetIfMin
// Address: 10003048   Size: 80 bytes
// Mangled: ?SetIfMin@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::SetIfMin(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::SetIfMin(SqmSession *this,ulong param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    ExceptionList = auStack_a + -6;
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)param_2,
                      ___security_cookie ^ (uint)(auStack_a + 6),(ulong)pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm::SqmSession::SetIfMax
// Address: 100030a3   Size: 80 bytes
// Mangled: ?SetIfMax@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::SetIfMax(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::SetIfMax(SqmSession *this,ulong param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    ExceptionList = auStack_a + -6;
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)param_2,
                      ___security_cookie ^ (uint)(auStack_a + 6),(ulong)pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm::SqmSession::Increment
// Address: 100030fe   Size: 80 bytes
// Mangled: ?Increment@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::Increment(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::Increment(SqmSession *this,ulong param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    ExceptionList = auStack_a + -6;
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)param_2,
                      ___security_cookie ^ (uint)(auStack_a + 6),(ulong)pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm::SqmSession::AddToAverage
// Address: 10003159   Size: 80 bytes
// Mangled: ?AddToAverage@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::AddToAverage(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::AddToAverage(SqmSession *this,ulong param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    ExceptionList = auStack_a + -6;
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)param_2,
                      ___security_cookie ^ (uint)(auStack_a + 6),(ulong)pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm::SqmSession::RecordHelpEntryPoint
// Address: 100031b4   Size: 112 bytes
// Mangled: ?RecordHelpEntryPoint@SqmSession@Sqm@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::RecordHelpEntryPoint(unsigned short const *) */

void __thiscall Sqm::SqmSession::RecordHelpEntryPoint(SqmSession *this,ushort *param_1)

{
  undefined1 auStack_12 [2];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000891f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    WinSqmAddToStream((_GUID *)0x1,(ulong)(auStack_12 + -6),
                      ___security_cookie ^ (uint)(auStack_12 + 0xe),(_SQM_STREAM_ENTRY *)0x2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::AddToStream
// Address: 1000322f   Size: 87 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::AddToStream(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::AddToStream(SqmSession *this,ulong param_1,ulong param_2)

{
  undefined1 auStack_12 [2];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000891f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    WinSqmAddToStream((_GUID *)0x1,(ulong)(auStack_12 + -6),
                      ___security_cookie ^ (uint)(auStack_12 + 0xe),(_SQM_STREAM_ENTRY *)0x1);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::AddToStream
// Address: 10003291   Size: 98 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QAEXKKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::AddToStream(unsigned long,unsigned long,unsigned long)
    */

void __thiscall
Sqm::SqmSession::AddToStream(SqmSession *this,ulong param_1,ulong param_2,ulong param_3)

{
  undefined1 auStack_1a [10];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008942;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    WinSqmAddToStream((_GUID *)0x2,(ulong)(auStack_1a + -6),
                      ___security_cookie ^ (uint)(auStack_1a + 0x16),(_SQM_STREAM_ENTRY *)0x1);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::AddToStream
// Address: 100032fe   Size: 120 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QAEXKKKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::AddToStream(unsigned long,unsigned long,unsigned
   long,unsigned long) */

void __thiscall
Sqm::SqmSession::AddToStream
          (SqmSession *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4)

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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    WinSqmAddToStream((_GUID *)0x3,(ulong)(auStack_26 + -6),uVar1,(_SQM_STREAM_ENTRY *)0x1);
  }
  ExceptionList = local_10;
  __security_check_cookie(uVar1 ^ (uint)(auStack_26 + 0x22));
  return;
}

// ==========================================================================
// Sqm::SqmSession::AddToStream
// Address: 10003381   Size: 84 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QAEXKPBU_SQM_STREAM_ENTRY@@I@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::AddToStream(unsigned long,struct _SQM_STREAM_ENTRY const
   *,unsigned int) */

void __thiscall
Sqm::SqmSession::AddToStream(SqmSession *this,ulong param_1,_SQM_STREAM_ENTRY *param_2,uint param_3)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if ((*(char *)((int)&this->field_0x60 + 1) != '\0') && (param_3 != 0)) {
    ExceptionList = auStack_a + -6;
    WinSqmAddToStream((_GUID *)param_3,(ulong)param_2,___security_cookie ^ (uint)(auStack_a + 6),
                      pvVar1);
  }
  ExceptionList = pvVar1;
  return;
}

// ==========================================================================
// Sqm::SqmSession::AddToStream
// Address: 100033e0   Size: 106 bytes
// Mangled: ?AddToStream@SqmSession@Sqm@@QAEXKPBG@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::AddToStream(unsigned long,unsigned short const *) */

void __thiscall Sqm::SqmSession::AddToStream(SqmSession *this,ulong param_1,ushort *param_2)

{
  undefined1 auStack_12 [2];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000891f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    WinSqmAddToStream((_GUID *)0x1,(ulong)(auStack_12 + -6),
                      ___security_cookie ^ (uint)(auStack_12 + 0xe),(_SQM_STREAM_ENTRY *)0x2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::DeferSetIfMin
// Address: 10003455   Size: 78 bytes
// Mangled: ?DeferSetIfMin@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::DeferSetIfMin(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::DeferSetIfMin(SqmSession *this,ulong param_1,ulong param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008992;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferSetIfMinMaxWorker(this,param_1,param_2,true);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::DeferSetIfMax
// Address: 100034b4   Size: 78 bytes
// Mangled: ?DeferSetIfMax@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::DeferSetIfMax(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::DeferSetIfMax(SqmSession *this,ulong param_1,ulong param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100089b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferSetIfMinMaxWorker(this,param_1,param_2,false);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::DeferAddToAverage
// Address: 10003513   Size: 76 bytes
// Mangled: ?DeferAddToAverage@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::DeferAddToAverage(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::DeferAddToAverage(SqmSession *this,ulong param_1,ulong param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100089d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferAddToAverageWorker(this,param_1,param_2);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::DeferAddToMedian
// Address: 10003570   Size: 76 bytes
// Mangled: ?DeferAddToMedian@SqmSession@Sqm@@QAEXKK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::DeferAddToMedian(unsigned long,unsigned long) */

void __thiscall Sqm::SqmSession::DeferAddToMedian(SqmSession *this,ulong param_1,ulong param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100089fb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferAddToMedianWorker(this,param_1,param_2);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::DeferReportMin
// Address: 100035cd   Size: 75 bytes
// Mangled: ?DeferReportMin@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::DeferReportMin(unsigned long) */

void __thiscall Sqm::SqmSession::DeferReportMin(SqmSession *this,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008a1e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferReportMinMaxWorker(this,param_1,true);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::DeferReportMax
// Address: 10003629   Size: 75 bytes
// Mangled: ?DeferReportMax@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::DeferReportMax(unsigned long) */

void __thiscall Sqm::SqmSession::DeferReportMax(SqmSession *this,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008a41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferReportMinMaxWorker(this,param_1,false);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::DeferReportAverage
// Address: 10003685   Size: 73 bytes
// Mangled: ?DeferReportAverage@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::DeferReportAverage(unsigned long) */

void __thiscall Sqm::SqmSession::DeferReportAverage(SqmSession *this,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008a64;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferReportAverageWorker(this,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::DeferReportMedian
// Address: 100036df   Size: 73 bytes
// Mangled: ?DeferReportMedian@SqmSession@Sqm@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall Sqm::SqmSession::DeferReportMedian(unsigned long) */

void __thiscall Sqm::SqmSession::DeferReportMedian(SqmSession *this,ulong param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008a87;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DeferReportMedianWorker(this,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::SqmSession
// Address: 10003739   Size: 572 bytes
// Mangled: ??0SqmSession@Sqm@@AAE@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: __thiscall Sqm::SqmSession::SqmSession(void) */

undefined * __thiscall Sqm::SqmSession::SqmSession(SqmSession *this)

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
  ATL::
  CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
  ::UpdateRehashThresholds
            ((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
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
  ATL::
  CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
  ::UpdateRehashThresholds
            ((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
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
  ATL::
  CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
  ::UpdateRehashThresholds
            ((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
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
  ATL::
  CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
  ::UpdateRehashThresholds
            ((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
              *)&DAT_1000b624);
  local_8._0_1_ = 8;
  puVar3 = &DAT_1000b654;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  lVar1 = ATL::CComCriticalSection::Init((CComCriticalSection *)&DAT_1000b654);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    ATL::BaseAtlThrow(lVar1);
  }
  local_8 = CONCAT31(local_8._1_3_,10);
  _DAT_1000b5d8 = CONCAT11(DAT_1000b5d9,1);
  iVar2 = WinSqmIsOptedIn();
  _DAT_1000b5d8 = CONCAT11(iVar2 != 0,DAT_1000b5d8);
  ExceptionList = local_10;
  return &DAT_1000b578;
}

// ==========================================================================
// Sqm::SqmSession::~SqmSession
// Address: 1000397c   Size: 150 bytes
// Mangled: ??1SqmSession@Sqm@@AAE@XZ
// ==========================================================================
/* private: __thiscall Sqm::SqmSession::~SqmSession(void) */

void __thiscall Sqm::SqmSession::~SqmSession(SqmSession *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008b59;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 6;
  if ((*(char *)&this->field_0x60 != '\0') && (*(char *)((int)&this->field_0x60 + 1) != '\0')) {
    EndSession(this);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4));
  ATL::
  CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
  ::RemoveAll((CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
               *)(this[1].pad_0x40 + 4));
  ATL::
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::
  ~CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              *)(this[1].pad_0x10 + 0x1c));
  ATL::
  CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
  ::RemoveAll((CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
               *)((int)&this->field_0x60 + 4));
  ATL::
  CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
  ::RemoveAll((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
               *)&this->field_0x30);
  ATL::
  CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
  ::RemoveAll((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
               *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Sqm::SqmSession::StartTimerWorker
// Address: 10003a21   Size: 123 bytes
// Mangled: ?StartTimerWorker@SqmSession@Sqm@@AAEXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm::SqmSession::StartTimerWorker(unsigned long) */

void __thiscall Sqm::SqmSession::StartTimerWorker(SqmSession *this,ulong param_1)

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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_24 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_20 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_24);
    local_8 = 0;
    pCVar1 = ATL::
             CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
             ::GetNode((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
                        *)this,param_1,&local_1c,&local_18,local_14);
    if (pCVar1 == (CNode *)0x0) {
      pSVar2 = ATL::
               CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
               ::operator[]((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
                             *)this,param_1);
      BVar3 = QueryPerformanceCounter((LARGE_INTEGER *)&pSVar2->field_0x8);
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        ATL::BaseAtlThrowLastError();
      }
    }
    if (local_20 != '\0') {
      LeaveCriticalSection(local_24);
    }
  }
  return;
}

// ==========================================================================
// Sqm::SqmSession::PauseTimerWorker
// Address: 10003aa3   Size: 222 bytes
// Mangled: ?PauseTimerWorker@SqmSession@Sqm@@AAEXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm::SqmSession::PauseTimerWorker(unsigned long) */

void __thiscall Sqm::SqmSession::PauseTimerWorker(SqmSession *this,ulong param_1)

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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_28 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_24 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_28);
    local_8 = 0;
    pCVar1 = ATL::
             CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
             ::GetNode((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
                        *)this,param_1,&uStack_1c,&local_18,local_14);
    if (pCVar1 != (CNode *)0x0) {
      Base::Stopwatch::Stop((Stopwatch *)(pCVar1 + 8));
      __ltod3(*(uint *)(pCVar1 + 0x20));
      __ltod3(*(uint *)((Stopwatch *)(pCVar1 + 8))->pad_0x0);
      lVar2 = __dtol3();
      _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)lVar2,in_stack_ffffffc8,
                        in_stack_ffffffcc);
      local_14[0] = (CNode *)0x0;
      pCVar1 = ATL::
               CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
               ::GetNode((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
                          *)this,param_1,&local_18,&uStack_1c,local_14);
      if (pCVar1 != (CNode *)0x0) {
        ATL::
        CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
        ::RemoveNode((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
                      *)this,pCVar1,local_14[0]);
      }
    }
    if (local_24 != '\0') {
      LeaveCriticalSection(local_28);
    }
  }
  return;
}

// ==========================================================================
// Sqm::SqmSession::RecordStreamTimerData
// Address: 10003b87   Size: 316 bytes
// Mangled: ?RecordStreamTimerData@SqmSession@Sqm@@AAEXPAVCPair@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm::SqmSession::RecordStreamTimerData(class ATL::CAtlMap<struct
   Sqm::SqmSession::StreamTimerMapKey,struct Sqm::SqmSession::StreamTimerMapValue,class
   Sqm::SqmSession::StreamTimerMapKeyTraits,class ATL::CElementTraits<struct
   Sqm::SqmSession::StreamTimerMapValue> >::CPair *) */

void __thiscall Sqm::SqmSession::RecordStreamTimerData(SqmSession *this,CPair *param_1)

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
  CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> local_28;
  CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
  *local_18;
  uint local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10003b93;
  Base::Stopwatch::Stop((Stopwatch *)(param_1 + 8));
  lVar9 = __dtol3();
  local_14 = (uint)lVar9;
  local_28.pad_0x0._4_4_ = 0;
  local_28.pad_0x0._0_4_ = 0;
  local_28.field_0x8._0_4_ = 0;
  local_28.field_0x8._4_4_ = 0;
  local_8 = 0;
  uVar6 = *(int *)(param_1 + 0x2c) + 2;
  if (uVar6 == 0) {
    local_28.pad_0x0._4_4_ = 0;
    local_28.field_0x8._0_4_ = 0;
  }
  else {
    bVar3 = ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::GrowBuffer
                      (&local_28,uVar6);
    if (!bVar3) {
      lVar10 = -0x7ff8fff2;
LAB_10003cbe:
                    /* WARNING: Subroutine does not return */
      ATL::BaseAtlThrow(lVar10);
    }
    Base::Initialize();
    local_28.pad_0x0._4_4_ = uVar6;
  }
  uVar2 = local_28.pad_0x0._0_4_;
  uVar1 = *(undefined4 *)(param_1 + 4);
  p_Var4 = ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::operator[]
                     (&local_28,0);
  *(undefined4 *)(p_Var4 + 4) = uVar1;
  *(undefined4 *)p_Var4 = 1;
  p_Var4 = ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::operator[]
                     (&local_28,1);
  p_Var8 = (_GUID *)0x2;
  *(uint *)(p_Var4 + 4) = local_14;
  *(undefined4 *)p_Var4 = 1;
  local_14 = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    local_18 = (CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
                *)(param_1 + 0x28);
    do {
      pSVar5 = ATL::
               CAtlArray<Sqm::SqmSession::StreamEntryWithOwnedData,ATL::CElementTraits<Sqm::SqmSession::StreamEntryWithOwnedData>_>
               ::operator[](local_18,local_14);
      if (*(int *)pSVar5 == 1) {
        pwVar7 = *(wchar_t **)(pSVar5 + 4);
        p_Var4 = ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
                 operator[](&local_28,(uint)p_Var8);
        *(undefined4 *)p_Var4 = 1;
      }
      else {
        if (*(int *)pSVar5 != 2) {
          lVar10 = -0x7fffbffb;
          goto LAB_10003cbe;
        }
        pwVar7 = *(wchar_t **)(pSVar5 + 8);
        p_Var4 = ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
                 operator[](&local_28,(uint)p_Var8);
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
// Sqm::SqmSession::DeferSetIfMinMaxWorker
// Address: 10003cca   Size: 131 bytes
// Mangled: ?DeferSetIfMinMaxWorker@SqmSession@Sqm@@AAEXKK_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm::SqmSession::DeferSetIfMinMaxWorker(unsigned long,unsigned
   long,bool) */

void __thiscall
Sqm::SqmSession::DeferSetIfMinMaxWorker(SqmSession *this,ulong param_1,ulong param_2,bool param_3)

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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_18 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_14 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
    local_8 = 0;
    pCVar2 = ATL::
             CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             ::Find((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                     *)(this[1].pad_0x10 + 0x1c),param_1);
    if (pCVar2 == (CNode *)0x0) {
      ATL::
      CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
      ::SetAt((CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)(this[1].pad_0x10 + 0x1c),param_1,param_2);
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
// Sqm::SqmSession::DeferAddToAverageWorker
// Address: 10003d53   Size: 219 bytes
// Mangled: ?DeferAddToAverageWorker@SqmSession@Sqm@@AAEXKK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm::SqmSession::DeferAddToAverageWorker(unsigned long,unsigned long) */

void __thiscall
Sqm::SqmSession::DeferAddToAverageWorker(SqmSession *this,ulong param_1,ulong param_2)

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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_24 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_20 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_24);
    local_8 = 0;
    pCVar4 = ATL::
             CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
             ::GetNode((CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
                        *)(this[1].pad_0x40 + 4),param_1,&local_1c,&local_18,local_14);
    dVar1 = *(double *)(&__xmm_41f00000000000000000000000000000 + ((int)param_2 >> 0x1f) * -8);
    if (pCVar4 == (CNode *)0x0) {
      local_34[0] = 1;
      local_2c = (double)(int)param_2 + dVar1;
      ATL::
      CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
      ::SetAt((CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
               *)(this[1].pad_0x40 + 4),param_1,(AverageItem *)local_34);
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
// Sqm::SqmSession::DeferAddToMedianWorker
// Address: 10003e34   Size: 205 bytes
// Mangled: ?DeferAddToMedianWorker@SqmSession@Sqm@@AAEXKK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm::SqmSession::DeferAddToMedianWorker(unsigned long,unsigned long) */

void __thiscall
Sqm::SqmSession::DeferAddToMedianWorker(SqmSession *this,ulong param_1,ulong param_2)

{
  CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
  *this_00;
  CNode *pCVar1;
  CNode *pCVar2;
  ulong uVar3;
  undefined4 local_40;
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_24 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_20 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_24);
    local_8 = 0;
    this_00 = (CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
               *)((int)&this->field_0x60 + 4);
    pCVar1 = ATL::
             CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
             ::GetNode(this_00,param_1,&local_1c,&local_18,local_14);
    if (pCVar1 == (CNode *)0x0) {
      local_3c.field_0x10._4_4_ = 0;
      local_3c.pad_0x0._0_4_ = 0;
      local_3c.pad_0x0._4_4_ = 0;
      local_3c.field_0x8._0_4_ = 0;
      local_3c.field_0x8._4_4_ = 0;
      local_3c.field_0x10._0_4_ = 10;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_40 = 1;
      ATL::
      CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
      ::SetAt((CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)&local_3c,param_2,1);
      ATL::
      CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
      ::SetAt(this_00,param_1,(SMedianData *)&local_40);
      ATL::
      CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
      ::
      ~CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                (&local_3c);
    }
    else {
      pCVar2 = ATL::
               CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               ::Find((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                       *)(pCVar1 + 8),param_2);
      if (pCVar2 == (CNode *)0x0) {
        uVar3 = 1;
      }
      else {
        uVar3 = *(int *)(pCVar2 + 4) + 1;
      }
      ATL::
      CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
      ::SetAt((CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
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
// Sqm::SqmSession::DeferReportMinMaxWorker
// Address: 10003f15   Size: 134 bytes
// Mangled: ?DeferReportMinMaxWorker@SqmSession@Sqm@@AAEXK_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm::SqmSession::DeferReportMinMaxWorker(unsigned long,bool) */

void __thiscall
Sqm::SqmSession::DeferReportMinMaxWorker(SqmSession *this,ulong param_1,bool param_2)

{
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_18 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_14 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
    local_8 = 0;
    this_00 = (CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)(this[1].pad_0x10 + 0x1c);
    pCVar1 = ATL::
             CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             ::Find(this_00,param_1);
    if (pCVar1 != (CNode *)0x0) {
      _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,*(_GUID **)(pCVar1 + 4),in_stack_ffffffd8,
                        in_stack_ffffffdc);
      pCVar1 = ATL::
               CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               ::Find(this_00,param_1);
      if (pCVar1 != (CNode *)0x0) {
        ATL::
        CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
        ::RBDelete(this_00,pCVar1);
      }
    }
    if (local_14 != '\0') {
      LeaveCriticalSection(local_18);
    }
  }
  return;
}

// ==========================================================================
// Sqm::SqmSession::DeferReportAverageWorker
// Address: 10003fa1   Size: 177 bytes
// Mangled: ?DeferReportAverageWorker@SqmSession@Sqm@@AAEXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm::SqmSession::DeferReportAverageWorker(unsigned long) */

void __thiscall Sqm::SqmSession::DeferReportAverageWorker(SqmSession *this,ulong param_1)

{
  CNode *pCVar1;
  CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_24 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_20 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_24);
    local_8 = 0;
    this_00 = (CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
               *)(this[1].pad_0x40 + 4);
    pCVar1 = ATL::
             CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
             ::GetNode(this_00,param_1,&local_1c,&local_18,local_14);
    if (pCVar1 != (CNode *)0x0) {
      lVar2 = __dtol3();
      _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)param_1,(_GUID *)lVar2,in_stack_ffffffcc,
                        in_stack_ffffffd0);
      local_14[0] = (CNode *)0x0;
      pCVar1 = ATL::
               CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
               ::GetNode(this_00,param_1,&local_18,&local_1c,local_14);
      if (pCVar1 != (CNode *)0x0) {
        ATL::
        CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
        ::RemoveNode(this_00,pCVar1,local_14[0]);
      }
    }
    if (local_20 != '\0') {
      LeaveCriticalSection(local_24);
    }
  }
  return;
}

// ==========================================================================
// Sqm::SqmSession::DeferReportMedianWorker
// Address: 10004058   Size: 463 bytes
// Mangled: ?DeferReportMedianWorker@SqmSession@Sqm@@AAEXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm::SqmSession::DeferReportMedianWorker(unsigned long) */

void __thiscall Sqm::SqmSession::DeferReportMedianWorker(SqmSession *this,ulong param_1)

{
  CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
  *this_00;
  bool bVar1;
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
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
  if (*(char *)((int)&this->field_0x60 + 1) != '\0') {
    local_40 = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
    local_3c = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_40);
    local_8 = 0;
    this_00 = (CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
               *)((int)&this->field_0x60 + 4);
    local_24 = ATL::
               CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
               ::GetNode(this_00,param_1,&local_28,(uint *)((int)&local_30 + 4),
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
      this_01 = (CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                 *)(local_24 + 8);
      local_1c = 0;
      cVar4 = '\0';
      local_38 = (double)CONCAT44(this_01,(undefined4)local_38);
      bVar1 = false;
      pCVar2 = ATL::
               CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               ::Minimum(this_01,*(CNode **)this_01->pad_0x0);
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
            if (local_30._4_4_ < (uint)(*(int *)(pCVar2 + 4) + local_18)) {
              local_1c = *(undefined4 *)pCVar2;
              bVar1 = true;
            }
          }
          cVar4 = local_11;
          uVar5 = local_20;
          local_18 = local_18 + *(int *)(pCVar2 + 4);
          pCVar2 = ATL::
                   CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                   ::Successor(local_38._4_4_,pCVar2);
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
      pCVar3 = ATL::
               CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
               ::GetNode(this_00,param_1,(uint *)((int)&local_30 + 4),(uint *)((int)&local_38 + 4),
                         &local_24);
      if (pCVar3 != (CNode *)0x0) {
        ATL::
        CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
        ::RemoveNode(this_00,pCVar3,local_24);
      }
    }
    if (local_3c != '\0') {
      LeaveCriticalSection(local_40);
    }
  }
  return;
}

// ==========================================================================
// Sqm::SqmSession::EndSession
// Address: 1000422d   Size: 400 bytes
// Mangled: ?EndSession@SqmSession@Sqm@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall Sqm::SqmSession::EndSession(void) */

void __thiscall Sqm::SqmSession::EndSession(SqmSession *this)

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
  local_1c = (LPCRITICAL_SECTION)((int)&this[2].field_0x8 + 4);
  local_18 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_1c);
  local_8 = 0;
  if (*(char *)((int)&this->field_0x60 + 1) == '\0') goto LAB_10004376;
  if (*(int *)(this->pad_0x0 + 4) != 0) {
    uVar4 = 0;
    puVar1 = &this->field_0x8;
    if (*(int *)puVar1 != 0) {
      piVar5 = *(int **)this->pad_0x0;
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
      uVar4 = *(uint *)((int)&pSVar9->field_0x38 + 4) % *(uint *)&this->field_0x38;
      do {
        uVar4 = uVar4 + 1;
        this_00 = pSVar3;
        if (*(uint *)&this->field_0x38 <= uVar4) break;
        this_00 = *(SqmSession **)(*(int *)&this->field_0x30 + uVar4 * 4);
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
        puVar7 = *(undefined4 **)(*(int *)this->pad_0x0 + uVar4 * 4);
      } while (puVar7 == (undefined4 *)0x0);
    }
    local_14 = puVar8;
    BVar6 = QueryPerformanceCounter(&local_24);
    if (BVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      ATL::BaseAtlThrowLastError();
    }
    __ltod3(local_24.s.LowPart - local_14[4]);
    __ltod3(local_14[2]);
    lVar10 = __dtol3();
    _WinSqmDWORDEvent((_EVENT_DESCRIPTOR *)*local_14,(_GUID *)lVar10,in_stack_ffffffc4,
                      in_stack_ffffffc8);
    puVar8 = puVar7;
  } while (puVar7 != (undefined4 *)0x0);
LAB_1000427d:
  if ((*(int *)((int)&this->field_0x30 + 4) != 0) && (uVar4 = 0, *(int *)&this->field_0x38 != 0)) {
    piVar5 = *(int **)&this->field_0x30;
    do {
      pSVar9 = (SqmSession *)*piVar5;
      if ((SqmSession *)*piVar5 != (SqmSession *)0x0) goto LAB_10004347;
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < *(uint *)&this->field_0x38);
  }
LAB_10004376:
  ATL::
  CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
  ::RemoveAll((CAtlMap<unsigned_long,Base::Stopwatch,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::Stopwatch>_>
               *)this);
  ATL::
  CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
  ::RemoveAll((CAtlMap<Sqm::SqmSession::StreamTimerMapKey,Sqm::SqmSession::StreamTimerMapValue,Sqm::SqmSession::StreamTimerMapKeyTraits,ATL::CElementTraits<Sqm::SqmSession::StreamTimerMapValue>_>
               *)&this->field_0x30);
  ATL::
  CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
  ::RemoveAll((CAtlMap<unsigned_long,Sqm::SqmSession::SMedianData,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::SMedianData>_>
               *)((int)&this->field_0x60 + 4));
  ATL::
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)(this[1].pad_0x10 + 0x1c));
  ATL::
  CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
  ::RemoveAll((CAtlMap<unsigned_long,Sqm::SqmSession::AverageItem,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Sqm::SqmSession::AverageItem>_>
               *)(this[1].pad_0x40 + 4));
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  return;
}

