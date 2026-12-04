// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CRegObject
#include "../../types.h"

// ==========================================================================
// ATL::CRegObject::~CRegObject
// Address: 180031928   Size: 47 bytes
// Mangled: ??1CRegObject@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL::CRegObject::~CRegObject(void) __ptr64 */

void __thiscall ATL::CRegObject::~CRegObject(CRegObject *this)

{
  this->vftable = (CRegObject_vtbl *)&_vftable_;
  ClearReplacements(this);
  CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection
            ((CComSafeDeleteCriticalSection *)&this->field_0x20);
  CExpansionVector::~CExpansionVector((CExpansionVector *)&this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CRegObject::ClearReplacements
// Address: 180031960   Size: 71 bytes
// Mangled: ?ClearReplacements@CRegObject@ATL@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ATL::CRegObject::ClearReplacements(void) __ptr64 */

long __thiscall ATL::CRegObject::ClearReplacements(CRegObject *this)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x20);
  lVar1 = CExpansionVector::ClearReplacements((CExpansionVector *)&this->field_0x8);
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x20);
  return lVar1;
}

// ==========================================================================
// ATL::CRegObject::AddReplacement
// Address: 180035740   Size: 147 bytes
// Mangled: ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CRegObject::AddReplacement(unsigned short const *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall ATL::CRegObject::AddReplacement(CRegObject *this,ushort *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 local_res10;
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x20);
    local_res10 = 0;
    iVar1 = CExpansionVector::Add((CExpansionVector *)&this->field_0x8,param_1,param_2);
    LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x20);
    uVar2 = ~-(uint)(iVar1 != 0) & 0x8007000e;
    _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
              ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_res10);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CRegObject::`vector_deleting_destructor'
// Address: 180038fb0   Size: 52 bytes
// Mangled: ??_ECRegObject@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CRegObject::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ATL::CRegObject::_vector_deleting_destructor_(CRegObject *this,uint param_1)

{
  ~CRegObject(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ATL::CRegObject::AddRef
// Address: 180039430   Size: 6 bytes
// Mangled: ?AddRef@CRegObject@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CRegObject::AddRef(void) __ptr64 */

ulong __thiscall ATL::CRegObject::AddRef(CRegObject *this)

{
  return 1;
}

// ==========================================================================
// ATL::CRegObject::QueryInterface
// Address: 18003b2e0   Size: 15 bytes
// Mangled: ?QueryInterface@CRegObject@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CRegObject::QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ATL::CRegObject::QueryInterface(CRegObject *this,_GUID *param_1,void **param_2)

{
  if (param_2 != (void **)0x0) {
    *param_2 = (void *)0x0;
  }
  return -0x7fffbfff;
}

// ==========================================================================
// ATL::CRegObject::RegisterFromResource
// Address: 18003b5e0   Size: 427 bytes
// Mangled: ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl ATL::CRegObject::RegisterFromResource(unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,int) __ptr64 */

long __thiscall
ATL::CRegObject::RegisterFromResource
          (CRegObject *this,ushort *param_1,ushort *param_2,ushort *param_3,int param_4)

{
  long lVar1;
  DWORD cbMultiByte;
  uint uVar2;
  HMODULE hModule;
  HRSRC hResInfo;
  LPCSTR lpMultiByteStr;
  __uint64 _Var3;
  undefined1 auStackY_498 [32];
  undefined8 local_450;
  CRegParser local_448;
  CTempBuffer<unsigned_char,256,ATL::CCRTAllocator> local_438 [65];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_498;
  local_450 = 0;
  local_448.pad_0x0 = (undefined1  [8])0x0;
  local_438[0].pad_0x0 = (undefined1  [8])0x0;
  local_448.field_0x8 = this;
  hModule = IsolationAwareLoadLibraryExW((LPCWSTR)param_1,param_1,2);
  if (hModule == (HMODULE)0x0) {
    lVar1 = AtlHresultFromLastError();
    goto LAB_18003b765;
  }
  hResInfo = FindResourceExW(hModule,(LPCWSTR)param_3,(LPCWSTR)param_2,0);
  if ((hResInfo == (HRSRC)0x0) ||
     (lpMultiByteStr = LoadResource(hModule,hResInfo), lpMultiByteStr == (LPCSTR)0x0)) {
LAB_18003b663:
    lVar1 = AtlHresultFromLastError();
  }
  else {
    cbMultiByte = SizeofResource(hModule,hResInfo);
    if (cbMultiByte + 1 < cbMultiByte) {
      lVar1 = -0x7ff8fff2;
      goto LAB_18003b765;
    }
    _Var3 = AtlMultiplyThrow<unsigned___int64>((ulonglong)(cbMultiByte + 1),2);
    if (_Var3 < 0x401) {
      local_438[0].pad_0x0 = (undefined1  [8])&local_438[0].field_0x8;
    }
    else {
      CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>::AllocateHeap(local_438,_Var3);
    }
    if (local_438[0].pad_0x0 == (undefined1  [8])0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      uVar2 = MultiByteToWideChar(3,0,lpMultiByteStr,cbMultiByte,(LPWSTR)local_438[0].pad_0x0,
                                  cbMultiByte);
      if (uVar2 == 0) goto LAB_18003b663;
      *(WCHAR *)((longlong)local_438[0].pad_0x0 + (ulonglong)uVar2 * 2) = L'\0';
      lVar1 = CRegParser::RegisterBuffer(&local_448,(ushort *)local_438[0].pad_0x0,param_4);
    }
  }
  FreeLibrary(hModule);
LAB_18003b765:
  CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>::
  ~CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>(local_438);
  _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_450);
  return lVar1;
}

// ==========================================================================
// ATL::CRegObject::StrFromMap
// Address: 18003c3dc   Size: 157 bytes
// Mangled: ?StrFromMap@CRegObject@ATL@@QEAAPEBGPEAG@Z
// ==========================================================================
/* public: unsigned short const * __ptr64 __cdecl ATL::CRegObject::StrFromMap(unsigned short *
   __ptr64) __ptr64 */

ushort * __thiscall ATL::CRegObject::StrFromMap(CRegObject *this,ushort *param_1)

{
  int iVar1;
  ushort **ppuVar2;
  int iVar3;
  longlong lVar4;
  ushort *puVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x20);
  puVar5 = (ushort *)0x0;
  iVar3 = 0;
  lVar4 = 0;
  do {
    if (*(int *)&this->field_0x18 <= iVar3) {
LAB_18003c44e:
      LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x20);
      return puVar5;
    }
    iVar1 = lstrcmpiW(*(LPCWSTR *)(lVar4 + this->field_0x8),(LPCWSTR)param_1);
    if (iVar1 == 0) {
      if (iVar3 != -1) {
        ppuVar2 = CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>
                  ::GetValueAt((CSimpleMap<unsigned_short*___ptr64,unsigned_short*___ptr64,ATL::CExpansionVectorEqualHelper>
                                *)&this->field_0x8,iVar3);
        puVar5 = *ppuVar2;
      }
      goto LAB_18003c44e;
    }
    iVar3 = iVar3 + 1;
    lVar4 = lVar4 + 8;
  } while( true );
}

