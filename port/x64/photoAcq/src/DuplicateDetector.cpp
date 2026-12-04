// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DuplicateDetector
#include "../types.h"

// ==========================================================================
// DuplicateDetector__DuplicateDetector
// Address: 1800718d4   Size: 114 bytes
// Mangled: ??0DuplicateDetector@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DuplicateDetector__DuplicateDetector(void) __ptr64 */

DuplicateDetector * __thiscall DuplicateDetector__DuplicateDetector(DuplicateDetector *self)

{
  CAtlStringMgr *pCVar1;
  uint in_EDX;
  undefined1 uVar2;
  uint in_stack_fffffffffffffff0;
  
  uVar2 = 0;
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
            ((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
              *)&self->field_0x20,in_EDX,0.75,0.25,2.25,in_stack_fffffffffffffff0);
  *(undefined1 *)&self->field_0x68 = uVar2;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x70,(IAtlStringMgr *)pCVar1);
  return self;
}

// ==========================================================================
// DuplicateDetector__dtor_DuplicateDetector
// Address: 180071994   Size: 58 bytes
// Mangled: ??1DuplicateDetector@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DuplicateDetector__dtor_DuplicateDetector(void) __ptr64 */

void __thiscall DuplicateDetector__dtor_DuplicateDetector(DuplicateDetector *self)

{
  FlushToDisk(self);
  ATL__CStringData__Release((CStringData *)(self->field_0x70 + -0x18));
  ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)&self->field_0x20);
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)self);
  return;
}

// ==========================================================================
// DuplicateDetector__AddAcquiredItem
// Address: 180071a8c   Size: 21 bytes
// Mangled: ?AddAcquiredItem@DuplicateDetector@@QEAAXJ@Z
// ==========================================================================
/* public: void __cdecl DuplicateDetector__AddAcquiredItem(long) __ptr64 */

void __thiscall DuplicateDetector__AddAcquiredItem(DuplicateDetector *self,long param_1)

{
  long in_R8D;
  
  ATL__CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__SetAt
            ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
             &self->field_0x20,param_1,in_R8D);
  return;
}

// ==========================================================================
// DuplicateDetector__CompareItemIds
// Address: 180071ab0   Size: 21 bytes
// Mangled: ?CompareItemIds@DuplicateDetector@@CAHPEBX0@Z
// ==========================================================================
/* private: static int __cdecl DuplicateDetector__CompareItemIds(void const * __ptr64,void const *
   __ptr64) */

int __cdecl DuplicateDetector__CompareItemIds(void *param_1,void *param_2)

{
  if (*(int *)param_1 < *(int *)param_2) {
    return -1;
  }
  return (int)(*(int *)param_2 < *(int *)param_1);
}

// ==========================================================================
// DuplicateDetector__DuplicateExists
// Address: 180071c0c   Size: 187 bytes
// Mangled: ?DuplicateExists@DuplicateDetector@@QEAA_NJ@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl DuplicateDetector__DuplicateExists(long) __ptr64 */

bool __thiscall DuplicateDetector__DuplicateExists(DuplicateDetector *self,long param_1)

{
  bool bVar1;
  CNode *pCVar2;
  longlong lVar3;
  undefined1 auStackY_68[32];
  uint local_38 [6];
  undefined1 local_20[16];
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStackY_68;
  local_38[1] = 0;
  local_38[0] = 0;
  pCVar2 = ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__GetNode((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                    *)&self->field_0x20,param_1,local_38 + 1,local_38,(CNode **)local_20);
  if (pCVar2 == (CNode *)0x0) {
    if (*(char *)&self->field_0x68 == '\0') {
      LoadFromDisk(self);
    }
    if (self->field_0x8 != 0) {
      GhidraSub((void *)&(local_20), 4, 8) = 0;
      GhidraSub((void *)&(local_20), 0, 4) = param_1;
      lVar3 = _o_bsearch(local_20,*(undefined8 *)self->pad_0x0,self->field_0x8,0xc);
      if (lVar3 != 0) {
        return true;
      }
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// DuplicateDetector__FlushToDisk
// Address: 180071cd0   Size: 709 bytes
// Mangled: ?FlushToDisk@DuplicateDetector@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl DuplicateDetector__FlushToDisk(void) __ptr64 */

void __thiscall DuplicateDetector__FlushToDisk(DuplicateDetector *self)

{
}

// ==========================================================================
// DuplicateDetector__GetDatafilePath
// Address: 180071fbc   Size: 290 bytes
// Mangled: ?GetDatafilePath@DuplicateDetector@@AEAA?AVString@Base@@XZ
// ==========================================================================
/* private: class Base__String __cdecl DuplicateDetector__GetDatafilePath(void) __ptr64 */

void __thiscall DuplicateDetector__GetDatafilePath(DuplicateDetector *self)

{
  undefined8 *this_00;
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *in_RDX;
  wchar_t *pwVar5;
  LPWSTR local_res8;
  
  this_00 = &self->field_0x70;
  if (*(int *)(*this_00 + -0x10) == 0) {
    pCVar4 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar4);
    if ((int)(*(int *)(local_res8 + -6) - 0x104U | 1U - *(int *)(local_res8 + -4)) < 0) {
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)&local_res8,0x104);
    }
    BVar2 = SHGetSpecialFolderPathW((HWND)0x0,local_res8,0x1c,1);
    iVar3 = ocslen((ushort *)local_res8);
    ATL__CSimpleStringT__unsigned_short_0__SetLength
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,iVar3);
    if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    pwVar5 = L"Microsoft\\Photo Acquisition";
    Base__Path__Append((Path *)&local_res8,(ushort *)L"Microsoft\\Photo Acquisition");
    bVar1 = Base__Path__FileExists((Path *)&local_res8);
    if (!bVar1) {
      Base__Directory__CreateTree((ushort *)local_res8,(_SECURITY_ATTRIBUTES *)pwVar5);
    }
    Base__Path__Append((Path *)&local_res8,(ushort *)L"PreviouslyAcquired.db");
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)this_00,
               (CSimpleStringT__unsigned_short_0 *)&local_res8);
    ATL__CStringData__Release((CStringData *)(local_res8 + -0xc));
  }
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            (in_RDX,(CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                     *)this_00);
  return;
}

// ==========================================================================
// DuplicateDetector__LoadFromDisk
// Address: 1800721cc   Size: 230 bytes
// Mangled: ?LoadFromDisk@DuplicateDetector@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl DuplicateDetector__LoadFromDisk(void) __ptr64 */

void __thiscall DuplicateDetector__LoadFromDisk(DuplicateDetector *self)

{
}

// ==========================================================================
// DuplicateDetector__LoadFromFile
// Address: 1800722cc   Size: 526 bytes
// Mangled: ?LoadFromFile@DuplicateDetector@@AEAAXPEAVFile@Base@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl DuplicateDetector__LoadFromFile(class Base__File * __ptr64) __ptr64 */

void __thiscall DuplicateDetector__LoadFromFile(DuplicateDetector *self,File *param_1)

{
  uint uVar1;
  bool bVar2;
  DWORD DVar3;
  long lVar4;
  uint uVar5;
  ItemInfo *pIVar6;
  int in_R8D;
  int iVar7;
  ulonglong uVar8;
  undefined1 auStack_68[32];
  undefined8 local_48;
  DuplicateDetector *local_40;
  longlong local_28;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_68;
  *(undefined1 *)&self->field_0x68 = 1;
  local_40 = self;
  ATL__CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__SetCount((CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
            *)self,0,in_R8D);
  local_48 = 0;
  DVar3 = SetFilePointer((HANDLE)param_1->field_0x8,0,(PLONG)((longlong)&local_48 + 4),0);
  local_48 = CONCAT44(GhidraSub((void *)&(local_48), 4, 4),DVar3);
  if ((DVar3 == 0xffffffff) && (DVar3 = GetLastError(), DVar3 != 0)) {
    Base__ThrowLastError();
  }
  local_48 = 0;
  DVar3 = GetFileSize((HANDLE)param_1->field_0x8,(LPDWORD)((longlong)&local_48 + 4));
  local_48 = CONCAT44(GhidraSub((void *)&(local_48), 4, 4),DVar3);
  if (DVar3 == 0xffffffff) {
    DVar3 = GetLastError();
    if (DVar3 != 0) {
      Base__ThrowLastError();
    }
    DVar3 = (uint)local_48;
  }
  if (0xffffffff < local_48) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  if (DVar3 != 0) {
    if (DVar3 < 9) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    uVar1 = DVar3 - 8;
    uVar8 = (ulonglong)uVar1 / 0xc;
    if ((ulonglong)uVar1 != uVar8 * 0xc) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    iVar7 = 8;
    lVar4 = Base__File__ReadBytes(param_1,&local_28,8);
    if (lVar4 != 8) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    if (local_28 != GhidraSub((void *)&(s_tscny725_1800ce2e0), 0, 8)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    if (uVar1 != 0) {
      bVar2 = ATL__CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__SetCount((CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
                          *)self,uVar8,iVar7);
      if (!bVar2) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7ff8fff2);
      }
      uVar5 = Base__File__ReadBytes(param_1,*(void **)self->pad_0x0,uVar1);
      if (uVar5 != uVar1) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      if (1 < (ulonglong)self->field_0x8) {
        pIVar6 = ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                               *)self,0);
        uVar8 = 1;
        while( true ) {
          iVar7 = *(int *)pIVar6;
          if ((ulonglong)self->field_0x8 <= uVar8) break;
          pIVar6 = ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                                 *)self,uVar8);
          if (*(int *)pIVar6 <= iVar7) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(-0x7fff0001);
          }
          uVar8 = (ulonglong)((int)uVar8 + 1);
        }
      }
    }
  }
  return;
}

// ==========================================================================
// DuplicateDetector__RemoveAcquiredItem
// Address: 1800725d4   Size: 81 bytes
// Mangled: ?RemoveAcquiredItem@DuplicateDetector@@QEAAXJ@Z
// ==========================================================================
/* public: void __cdecl DuplicateDetector__RemoveAcquiredItem(long) __ptr64 */

void __thiscall DuplicateDetector__RemoveAcquiredItem(DuplicateDetector *self,long param_1)

{
  CNode *pCVar1;
  uint local_res8 [2];
  uint local_res18 [2];
  CNode *local_res20;
  
  local_res18[0] = 0;
  local_res8[0] = 0;
  pCVar1 = ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__GetNode((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                    *)&self->field_0x20,param_1,local_res18,local_res8,&local_res20);
  if (pCVar1 != (CNode *)0x0) {
    ATL__CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__RemoveKey
              ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
               &self->field_0x20,param_1);
  }
  return;
}

// ==========================================================================
// DuplicateDetector__SaveToFile
// Address: 180072680   Size: 180 bytes
// Mangled: ?SaveToFile@DuplicateDetector@@AEAAXPEAVFile@Base@@@Z
// ==========================================================================
/* private: void __cdecl DuplicateDetector__SaveToFile(class Base__File * __ptr64) __ptr64 */

void __thiscall DuplicateDetector__SaveToFile(DuplicateDetector *self,File *param_1)

{
  code *pcVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined8 local_res10;
  
  local_res10 = 0;
  DVar2 = SetFilePointer((HANDLE)param_1->field_0x8,0,(PLONG)((longlong)&local_res10 + 4),0);
  local_res10 = CONCAT44(GhidraSub((void *)&(local_res10), 4, 4),DVar2);
  if (DVar2 == 0xffffffff) {
    DVar2 = GetLastError();
    if (DVar2 != 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  Base__File__WriteBytes(param_1,s_tscny725_1800ce2e0,8);
  if (self->field_0x8 != 0) {
    Base__File__WriteBytes(param_1,*(void **)self->pad_0x0,*(int *)&self->field_0x8 * 0xc);
  }
  BVar3 = SetEndOfFile((HANDLE)param_1->field_0x8);
  if (BVar3 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

