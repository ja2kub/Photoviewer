// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRegObject
#include "../../types.h"

// ==========================================================================
// ATL__CRegObject__dtor_CRegObject
// Address: 180031928   Size: 47 bytes
// Mangled: ??1CRegObject@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL__CRegObject__dtor_CRegObject(void) __ptr64 */

void __thiscall ATL__CRegObject__dtor_CRegObject(CRegObject *self)

{
  self->vftable = (CRegObject_vtbl *)&CRegObject___vftable_;
  ATL__CRegObject__ClearReplacements(self);
  CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection
            ((CComSafeDeleteCriticalSection *)&self->field_0x20);
  CExpansionVector__dtor_CExpansionVector((CExpansionVector *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CRegObject__ClearReplacements
// Address: 180031960   Size: 71 bytes
// Mangled: ?ClearReplacements@CRegObject@ATL@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ATL__CRegObject__ClearReplacements(void) __ptr64 */

long __thiscall ATL__CRegObject__ClearReplacements(CRegObject *self)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x20);
  lVar1 = CExpansionVector__ClearReplacements((CExpansionVector *)&self->field_0x8);
  LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x20);
  return lVar1;
}

// ==========================================================================
// ATL__CRegObject__AddReplacement
// Address: 180035740   Size: 147 bytes
// Mangled: ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CRegObject__AddReplacement(unsigned short const *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall ATL__CRegObject__AddReplacement(CRegObject *self,ushort *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 local_res10;
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x20);
    local_res10 = 0;
    iVar1 = CExpansionVector__Add((CExpansionVector *)&self->field_0x8,param_1,param_2);
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x20);
    uVar2 = ~-(uint)(iVar1 != 0) & 0x8007000e;
    _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
              ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&local_res10);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CRegObject__GhidraQ_vector_deleting_destructor
// Address: 180038fb0   Size: 52 bytes
// Mangled: ??_ECRegObject@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CRegObject::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ATL__CRegObject___vector_deleting_destructor_(CRegObject *self,uint param_1)

{
  CRegObject__dtor_CRegObject(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ATL__CRegObject__AddRef
// Address: 180039430   Size: 6 bytes
// Mangled: ?AddRef@CRegObject@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CRegObject__AddRef(void) __ptr64 */

ulong __thiscall ATL__CRegObject__AddRef(CRegObject *self)

{
  return 1;
}

// ==========================================================================
// ATL__CRegObject__QueryInterface
// Address: 18003b2e0   Size: 15 bytes
// Mangled: ?QueryInterface@CRegObject@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CRegObject__QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ATL__CRegObject__QueryInterface(CRegObject *self,_GUID *param_1,void **param_2)

{
  if (param_2 != (void **)0x0) {
    *param_2 = (void *)0x0;
  }
  return -0x7fffbfff;
}

// ==========================================================================
// ATL__CRegObject__RegisterFromResource
// Address: 18003b5e0   Size: 427 bytes
// Mangled: ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl ATL__CRegObject__RegisterFromResource(unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,int) __ptr64 */

long __thiscall
ATL__CRegObject__RegisterFromResource
          (CRegObject *self,ushort *param_1,ushort *param_2,ushort *param_3,int param_4)

{
  long lVar1;
  DWORD cbMultiByte;
  uint uVar2;
  HMODULE hModule;
  HRSRC hResInfo;
  LPCSTR lpMultiByteStr;
  __uint64 _Var3;
  undefined1 auStackY_498[32];
  undefined8 local_450;
  CRegParser local_448;
  CTempBuffer__unsigned_char_256_ATL_CCRTAllocator local_438 [65];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_498;
  local_450 = 0;
  GhidraArrFill((void *)&(local_448.pad_0x0), (undefined8)0x0, 8);
  GhidraArrFill((void *)&(local_438[0].pad_0x0), (undefined8)0x0, 8);
  local_448.field_0x8 = self;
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
    _Var3 = AtlMultiplyThrow__unsigned_int64((ulonglong)(cbMultiByte + 1),2);
    if (_Var3 < 0x401) {
      GhidraArrFill((void *)&(local_438[0].pad_0x0), (undefined8)&local_438[0].field_0x8, 8);
    }
    else {
      CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__AllocateHeap(local_438,_Var3);
    }
    if (local_438[0].pad_0x0 == (undefined8)0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      uVar2 = MultiByteToWideChar(3,0,lpMultiByteStr,cbMultiByte,(LPWSTR)local_438[0].pad_0x0,
                                  cbMultiByte);
      if (uVar2 == 0) goto LAB_18003b663;
      *(WCHAR *)((longlong)local_438[0].pad_0x0 + (ulonglong)uVar2 * 2) = L'\0';
      lVar1 = CRegParser__RegisterBuffer(&local_448,(ushort *)local_438[0].pad_0x0,param_4);
    }
  }
  FreeLibrary(hModule);
LAB_18003b765:
  CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__dtor_CTempBuffer__unsigned_char_256_ATL_CCRTAllocator(local_438);
  _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
            ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&local_450);
  return lVar1;
}

// ==========================================================================
// ATL__CRegObject__StrFromMap
// Address: 18003c3dc   Size: 157 bytes
// Mangled: ?StrFromMap@CRegObject@ATL@@QEAAPEBGPEAG@Z
// ==========================================================================
/* public: unsigned short const * __ptr64 __cdecl ATL__CRegObject__StrFromMap(unsigned short *
   __ptr64) __ptr64 */

ushort * __thiscall ATL__CRegObject__StrFromMap(CRegObject *self,ushort *param_1)

{
  int iVar1;
  ushort **ppuVar2;
  int iVar3;
  longlong lVar4;
  ushort *puVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x20);
  puVar5 = (ushort *)0x0;
  iVar3 = 0;
  lVar4 = 0;
  do {
    if (*(int *)&self->field_0x18 <= iVar3) {
LAB_18003c44e:
      LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x20);
      return puVar5;
    }
    iVar1 = lstrcmpiW(*(LPCWSTR *)(lVar4 + self->field_0x8),(LPCWSTR)param_1);
    if (iVar1 == 0) {
      if (iVar3 != -1) {
        ppuVar2 = CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__GetValueAt((CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper
                                *)&self->field_0x8,iVar3);
        puVar5 = *ppuVar2;
      }
      goto LAB_18003c44e;
    }
    iVar3 = iVar3 + 1;
    lVar4 = lVar4 + 8;
  } while( true );
}

