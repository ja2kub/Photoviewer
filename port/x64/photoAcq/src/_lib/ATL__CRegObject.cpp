// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRegObject
#include "../../types.h"

// ==========================================================================
// ATL__CRegObject__dtor_CRegObject
// Address: 1800031fc   Size: 41 bytes
// Mangled: ??1CRegObject@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL__CRegObject__dtor_CRegObject(void) __ptr64 */

void __thiscall ATL__CRegObject__dtor_CRegObject(CRegObject *self)

{
  self->vftable = (CRegObject_vtbl *)&_vftable_;
  CExpansionVector__ClearReplacements((CExpansionVector *)&self->field_0x8);
  CExpansionVector__dtor_CExpansionVector((CExpansionVector *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CRegObject__GhidraQ_vector_deleting_destructor
// Address: 1800032a0   Size: 52 bytes
// Mangled: ??_ECRegObject@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CRegObject::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ATL__CRegObject___vector_deleting_destructor_(CRegObject *self,uint param_1)

{
  CRegObject__dtor_CRegObject(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// ATL__CRegObject__AddReplacement
// Address: 180003600   Size: 69 bytes
// Mangled: ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CRegObject__AddReplacement(unsigned short const *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall ATL__CRegObject__AddReplacement(CRegObject *self,ushort *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 local_res10 [3];
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    local_res10[0] = 0;
    iVar1 = CExpansionVector__Add((CExpansionVector *)&self->field_0x8,param_1,param_2);
    uVar2 = ~-(uint)(iVar1 != 0) & 0x8007000e;
    _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
              ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)local_res10);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CRegObject__ClearReplacements
// Address: 180003f90   Size: 9 bytes
// Mangled: ?ClearReplacements@CRegObject@ATL@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ATL__CRegObject__ClearReplacements(void) __ptr64 */

long __thiscall ATL__CRegObject__ClearReplacements(CRegObject *self)

{
  long lVar1;
  
  lVar1 = CExpansionVector__ClearReplacements((CExpansionVector *)&self->field_0x8);
  return lVar1;
}

// ==========================================================================
// ATL__CRegObject__QueryInterface
// Address: 180004a90   Size: 15 bytes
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
// Address: 180004d3c   Size: 427 bytes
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
    goto LAB_180004ec1;
  }
  hResInfo = FindResourceExW(hModule,(LPCWSTR)param_3,(LPCWSTR)param_2,0);
  if ((hResInfo == (HRSRC)0x0) ||
     (lpMultiByteStr = LoadResource(hModule,hResInfo), lpMultiByteStr == (LPCSTR)0x0)) {
LAB_180004dbf:
    lVar1 = AtlHresultFromLastError();
  }
  else {
    cbMultiByte = SizeofResource(hModule,hResInfo);
    if (cbMultiByte + 1 < cbMultiByte) {
      lVar1 = -0x7ff8fff2;
      goto LAB_180004ec1;
    }
    _Var3 = AtlMultiplyThrow__unsigned_int64((ulonglong)(cbMultiByte + 1),2);
    if (_Var3 < 0x401) {
      GhidraArrFill((void *)&(local_438[0].pad_0x0), (undefined8)&local_438[0].field_0x8, 8);
    }
    else {
      CTempBuffer__unsigned_short_256_ATL_CCRTAllocator__AllocateHeap
                ((CTempBuffer__unsigned_short_256_ATL_CCRTAllocator *)local_438,_Var3);
    }
    if (local_438[0].pad_0x0 == (undefined8)0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      uVar2 = MultiByteToWideChar(3,0,lpMultiByteStr,cbMultiByte,(LPWSTR)local_438[0].pad_0x0,
                                  cbMultiByte);
      if (uVar2 == 0) goto LAB_180004dbf;
      *(WCHAR *)((longlong)local_438[0].pad_0x0 + (ulonglong)uVar2 * 2) = L'\0';
      lVar1 = CRegParser__RegisterBuffer(&local_448,(ushort *)local_438[0].pad_0x0,param_4);
    }
  }
  FreeLibrary(hModule);
LAB_180004ec1:
  CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__dtor_CTempBuffer__unsigned_char_256_ATL_CCRTAllocator(local_438);
  _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
            ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&local_450);
  return lVar1;
}

