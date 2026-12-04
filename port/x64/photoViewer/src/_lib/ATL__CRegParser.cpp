// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRegParser
#include "../../types.h"

// ==========================================================================
// ATL__CRegParser__AddValue
// Address: 180039440   Size: 1099 bytes
// Mangled: ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl ATL__CRegParser__AddValue(class ATL__CRegKey & __ptr64,unsigned short
   const * __ptr64,unsigned short * __ptr64) __ptr64 */

long __thiscall
ATL__CRegParser__AddValue(CRegParser *self,CRegKey *param_1,ushort *param_2,ushort *param_3)

{
  byte *pbVar1;
  short sVar2;
  code *pcVar3;
  uchar uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  HRESULT HVar8;
  long lVar9;
  longlong lVar10;
  __uint64 _Var11;
  LPWSTR lpsz;
  LPCWSTR lpsz_00;
  uint uVar12;
  undefined **ppuVar13;
  ulonglong uVar14;
  int iVar15;
  undefined8 auVar16;
  longlong lVar17;
  DWORD DVar18;
  __uint64 _Size;
  undefined1 auStackY_21d8[32];
  ULONG local_21a8 [2];
  undefined8 local_21a0;
  CRegParser *local_2198;
  CRegParser *local_2190;
  CRegKey *local_2188;
  ushort *local_2178;
  __uint64 local_2168;
  ushort *local_2160;
  CTempBuffer__unsigned_char_256_ATL_CCRTAllocator local_2158 [17];
  WCHAR local_2048 [4096];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x180039456;
  local_48 = __security_cookie ^ (ulonglong)auStackY_21d8;
  local_2198 = self;
  local_2190 = self;
  local_2188 = param_1;
  local_2178 = param_2;
  local_2160 = param_3;
  lVar5 = NextToken(self,(ushort *)local_2048);
  if (-1 < lVar5) {
    ppuVar13 = &Gh_hf808a41b____l2__map;
    for (iVar15 = 0; (ulonglong)(longlong)iVar15 < 4; iVar15 = iVar15 + 1) {
      iVar6 = lstrcmpiW(local_2048,(LPCWSTR)*ppuVar13);
      uVar7 = (ulong)param_3;
      if (iVar6 == 0) {
        sVar2 = *(short *)(&DAT_18008f3d8 + (longlong)iVar15 * 0x10);
        SkipWhiteSpace(self);
        lVar5 = NextToken(self,(ushort *)local_2048);
        if (lVar5 < 0) {
          return lVar5;
        }
        if (sVar2 == 8) {
          uVar7 = CRegKey__SetStringValue(param_1,param_2,(ushort *)local_2048,uVar7);
          goto LAB_18003988d;
        }
        if (sVar2 == 0x11) {
          uVar14 = 0xffffffffffffffff;
          do {
            uVar14 = uVar14 + 1;
          } while (local_2048[uVar14] != L'\0');
          uVar7 = (ulong)uVar14;
          if ((uVar14 & 1) != 0) {
            return -0x7fffbffb;
          }
          DVar18 = (DWORD)((longlong)
                           ((ulonglong)(uint)((int)uVar7 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) / 2
                          );
          _Size = (__uint64)(int)DVar18;
          local_21a0 = CONCAT44(GhidraSub((void *)&(local_21a0), 4, 4),DVar18);
          GhidraArrFill((void *)&(local_2158[0].pad_0x0), (undefined8)0x0, 8);
          local_21a8[0] = uVar7;
          local_2168 = _Size;
          _Var11 = AtlMultiplyThrow__unsigned_int64(_Size,1);
          if (_Var11 < 0x101) {
            GhidraArrFill((void *)&(local_2158[0].pad_0x0), (undefined8)&local_2158[0].field_0x8, 8);
          }
          else {
            CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__AllocateHeap(local_2158,_Var11);
          }
          if (local_2158[0].pad_0x0 == (undefined8)0x0) {
            CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__dtor_CTempBuffer__unsigned_char_256_ATL_CCRTAllocator(local_2158);
            return -0x7fffbffb;
          }
          memset((void *)local_2158[0].pad_0x0,0,_Size);
          uVar14 = 0;
          lVar10 = (longlong)(int)uVar7;
          if (0 < (int)uVar7) {
            lVar17 = 0;
            do {
              uVar4 = ChToByte(local_2048[lVar17]);
              pbVar1 = (byte *)(((uVar14 & 0xffffffff) >> 1) + (longlong)local_2158[0].pad_0x0);
              *pbVar1 = *pbVar1 | uVar4 << (((byte)uVar14 & 1) * -4 + 4 & 0x1f);
              uVar14 = (ulonglong)((int)uVar14 + 1);
              lVar17 = lVar17 + 1;
            } while (lVar17 < lVar10);
          }
          uVar7 = RegSetValueExW(*(HKEY *)param_1->pad_0x0,(LPCWSTR)param_2,0,3,
                                 (BYTE *)local_2158[0].pad_0x0,DVar18);
          CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__dtor_CTempBuffer__unsigned_char_256_ATL_CCRTAllocator(local_2158);
        }
        else if (sVar2 == 0x13) {
          local_21a8[0] = 0;
          local_21a0 = 0;
          HVar8 = VarUI4FromStr(local_2048,0,0,local_21a8);
          if (HVar8 < 0) {
            _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                      ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&local_21a0);
            return HVar8;
          }
          uVar7 = CRegKey__SetDWORDValue(param_1,param_2,local_21a8[0]);
          _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                    ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&local_21a0);
        }
        else {
          if (sVar2 != 0x4008) goto LAB_18003989f;
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (local_2048[lVar10] != L'\0');
          GhidraArrFill((void *)&(local_2158[0].pad_0x0), (undefined8)0x0, 8);
          _Var11 = AtlMultiplyThrow__unsigned_int64((longlong)((int)lVar10 + 2),2);
          if (_Var11 < 0x101) {
            GhidraArrFill((void *)&(local_2158[0].pad_0x0), (undefined8)&local_2158[0].field_0x8, 8);
          }
          else {
            CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__AllocateHeap(local_2158,_Var11);
          }
          if (local_2158[0].pad_0x0 == (undefined8)0x0) {
            uVar7 = 0xe;
          }
          else {
            lpsz_00 = local_2048;
            auVar16 = local_2158[0].pad_0x0;
            while (local_2048[0] != L'\0') {
              lpsz = CharNextW(lpsz_00);
              if ((*lpsz_00 == L'\\') && (*lpsz == L'0')) {
                *(WCHAR *)auVar16 = L'\0';
                lpsz_00 = CharNextW(lpsz);
              }
              else {
                *(WCHAR *)auVar16 = *lpsz_00;
                lpsz_00 = lpsz_00 + 1;
              }
              auVar16 = (undefined8)((longlong)auVar16 + 2);
              local_2048[0] = *lpsz_00;
            }
            *(WCHAR *)auVar16 = L'\0';
            *(WCHAR *)((longlong)auVar16 + 2) = L'\0';
            if (local_2158[0].pad_0x0 == (undefined8)0x0) {
              ATL__BaseAtlThrow(-0x7fffbffb);
              pcVar3 = (code *)swi(3);
              lVar5 = (((code *)pcVar3))();
              return lVar5;
            }
            DVar18 = 0;
            auVar16 = local_2158[0].pad_0x0;
            do {
              lVar10 = -1;
              do {
                lVar10 = lVar10 + 1;
              } while (*(WCHAR *)((longlong)auVar16 + lVar10 * 2) != L'\0');
              uVar12 = (int)lVar10 + 1;
              auVar16 = (undefined8)((longlong)auVar16 + (ulonglong)uVar12 * 2);
              DVar18 = DVar18 + uVar12 * 2;
            } while (uVar12 != 1);
            uVar7 = RegSetValueExW(*(HKEY *)param_1->pad_0x0,(LPCWSTR)param_2,0,(int)lVar10 + 7,
                                   (BYTE *)local_2158[0].pad_0x0,DVar18);
          }
          CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__dtor_CTempBuffer__unsigned_char_256_ATL_CCRTAllocator(local_2158);
        }
LAB_18003988d:
        if (uVar7 != 0) {
          lVar5 = AtlHresultFromWin32(uVar7);
          return lVar5;
        }
        self = local_2198;
LAB_18003989f:
        lVar9 = NextToken(self,local_2160);
        lVar5 = 0;
        if (lVar9 < 0) {
          lVar5 = lVar9;
        }
        return lVar5;
      }
      ppuVar13 = ppuVar13 + 2;
    }
    lVar5 = -0x7ffdfff7;
  }
  return lVar5;
}

// ==========================================================================
// ATL__CRegParser__CanForceRemoveKey
// Address: 180039fa4   Size: 90 bytes
// Mangled: ?CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z
// ==========================================================================
/* protected: int __cdecl ATL__CRegParser__CanForceRemoveKey(unsigned short const * __ptr64) __ptr64
    */

int __thiscall ATL__CRegParser__CanForceRemoveKey(CRegParser *self,ushort *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &rgszNeverDelete;
  while( true ) {
    if (0x18008f46f < (longlong)ppuVar2) {
      return 1;
    }
    iVar1 = lstrcmpiW((LPCWSTR)param_1,(LPCWSTR)*ppuVar2);
    if (iVar1 == 0) break;
    ppuVar2 = ppuVar2 + 1;
  }
  return 0;
}

// ==========================================================================
// ATL__CRegParser__ChToByte
// Address: 18003a008   Size: 138 bytes
// Mangled: ?ChToByte@CRegParser@ATL@@KAEG@Z
// ==========================================================================
/* protected: static unsigned char __cdecl ATL__CRegParser__ChToByte(unsigned short) */

uchar __cdecl ATL__CRegParser__ChToByte(ushort param_1)

{
  char cVar1;
  
  cVar1 = (char)param_1;
  if (param_1 < 0x62) {
    if (param_1 != 0x61) {
      if (param_1 < 0x39) {
        if ((((param_1 != 0x38) && (param_1 != 0x30)) &&
            ((param_1 != 0x31 && ((param_1 != 0x32 && (param_1 != 0x33)))))) &&
           ((param_1 != 0x34 && (((param_1 != 0x35 && (param_1 != 0x36)) && (param_1 != 0x37)))))) {
          return '\0';
        }
      }
      else if (param_1 != 0x39) {
        if (((param_1 == 0x41) || (param_1 == 0x42)) ||
           ((param_1 == 0x43 || (((param_1 == 0x44 || (param_1 == 0x45)) || (param_1 == 0x46)))))) {
          return cVar1 + 0xc9;
        }
        return '\0';
      }
      return cVar1 + 0xd0;
    }
  }
  else if ((((param_1 != 0x62) && (param_1 != 99)) && (param_1 != 100)) &&
          ((param_1 != 0x65 && (param_1 != 0x66)))) {
    return '\0';
  }
  return cVar1 + 0xa9;
}

// ==========================================================================
// ATL__CRegParser__HasSubKeys
// Address: 18003abd4   Size: 103 bytes
// Mangled: ?HasSubKeys@CRegParser@ATL@@IEAAHPEAUHKEY__@@@Z
// ==========================================================================
/* protected: int __cdecl ATL__CRegParser__HasSubKeys(struct HKEY__ * __ptr64) __ptr64 */

int __thiscall ATL__CRegParser__HasSubKeys(CRegParser *self,HKEY__ *param_1)

{
  LSTATUS LVar1;
  uint uVar2;
  ulonglong local_res8 [4];
  
  local_res8[0] = (ulonglong)self & 0xffffffff00000000;
  LVar1 = RegQueryInfoKeyW(param_1,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)local_res8,
                           (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                           (LPDWORD)0x0,(PFILETIME)0x0);
  if (LVar1 == 0) {
    uVar2 = (uint)((int)local_res8[0] != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// ATL__CRegParser__NextToken
// Address: 18003ac80   Size: 440 bytes
// Mangled: ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z
// ==========================================================================
/* protected: long __cdecl ATL__CRegParser__NextToken(unsigned short * __ptr64) __ptr64 */

long __thiscall ATL__CRegParser__NextToken(CRegParser *self,ushort *param_1)

{
  WCHAR WVar1;
  LPWSTR pWVar2;
  LPCWSTR pWVar3;
  ulonglong uVar4;
  ushort *puVar5;
  longlong lVar6;
  
  SkipWhiteSpace(self);
  pWVar3 = *(LPCWSTR *)self->pad_0x0;
  if (*pWVar3 != L'\0') {
    puVar5 = param_1;
    if (*pWVar3 == L'\'') {
      pWVar2 = CharNextW(pWVar3);
      *(LPWSTR *)self->pad_0x0 = pWVar2;
      while ((pWVar3 = *(LPCWSTR *)self->pad_0x0, *pWVar3 != L'\0' &&
             ((*pWVar3 != L'\'' || (pWVar2 = CharNextW(pWVar3), *pWVar2 == L'\''))))) {
        pWVar3 = *(LPCWSTR *)self->pad_0x0;
        if (*pWVar3 == L'\'') {
          pWVar3 = CharNextW(pWVar3);
          *(LPCWSTR *)self->pad_0x0 = pWVar3;
        }
        pWVar2 = CharNextW(pWVar3);
        *(LPWSTR *)self->pad_0x0 = pWVar2;
        uVar4 = (longlong)pWVar2 - (longlong)pWVar3 >> 1;
        if (param_1 + 0x1000 <= puVar5 + uVar4 + 1) {
          return -0x7ffdfff7;
        }
        if (0 < (int)uVar4) {
          lVar6 = (longlong)pWVar3 - (longlong)puVar5;
          uVar4 = uVar4 & 0xffffffff;
          do {
            *puVar5 = *(ushort *)(lVar6 + (longlong)puVar5);
            puVar5 = puVar5 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      if ((**(short **)self->pad_0x0 != 0) && (puVar5 < param_1 + 0x1000)) {
        *puVar5 = 0;
        pWVar2 = CharNextW(*(LPCWSTR *)self->pad_0x0);
        *(LPWSTR *)self->pad_0x0 = pWVar2;
        return 0;
      }
    }
    else {
      while ((((pWVar3 = *(LPCWSTR *)self->pad_0x0, *pWVar3 != L'\0' &&
               (WVar1 = *pWVar3, WVar1 != L'\t')) && (WVar1 != L'\n')) &&
             ((WVar1 != L'\r' && (WVar1 != L' '))))) {
        pWVar2 = CharNextW(pWVar3);
        *(LPWSTR *)self->pad_0x0 = pWVar2;
        uVar4 = (longlong)pWVar2 - (longlong)pWVar3 >> 1;
        if (param_1 + 0x1000 <= puVar5 + uVar4 + 1) {
          return -0x7ffdfff7;
        }
        if (0 < (int)uVar4) {
          lVar6 = (longlong)pWVar3 - (longlong)puVar5;
          uVar4 = uVar4 & 0xffffffff;
          do {
            *puVar5 = *(ushort *)(lVar6 + (longlong)puVar5);
            puVar5 = puVar5 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      if (puVar5 < param_1 + 0x1000) {
        *puVar5 = 0;
        return 0;
      }
    }
  }
  return -0x7ffdfff7;
}

// ==========================================================================
// ATL__CRegParser__PreProcessBuffer
// Address: 18003ae40   Size: 566 bytes
// Mangled: ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl ATL__CRegParser__PreProcessBuffer(unsigned short * __ptr64,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ATL__CRegParser__PreProcessBuffer(CRegParser *self,ushort *param_1,ushort **param_2)

{
  int iVar1;
  longlong lVar2;
  LPCWSTR pWVar3;
  ushort *puVar4;
  LPCWSTR lpsz;
  long lVar5;
  undefined1 auStack_b8[32];
  CParseBuffer local_98;
  undefined8 local_88 [2];
  ushort local_78 [32];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_b8;
  lVar5 = 0;
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort **)0x0)) {
    lVar5 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != 0);
    GhidraSub((void *)&(local_98.pad_0x0), 4, 4) = (int)lVar2 * 2;
    if ((int)GhidraSub((void *)&(local_98.pad_0x0), 4, 4) < 100) {
      GhidraSub((void *)&(local_98.pad_0x0), 4, 4) = 1000;
    }
    GhidraSub((void *)&(local_98.pad_0x0), 0, 4) = 0;
    if ((ulonglong)(uint)GhidraSub((void *)&(local_98.pad_0x0), 4, 4) * 2 < 0x100000000) {
      local_98.field_0x8 = CoTaskMemAlloc((ulonglong)(uint)GhidraSub((void *)&(local_98.pad_0x0), 4, 4) * 2 & 0xffffffff);
      if (local_98.field_0x8 != (ushort *)0x0) {
        // *local_98.field_0x8 = 0;
      }
    }
    else {
      local_98.field_0x8 = (ushort *)0x0;
    }
    if (local_98.field_0x8 == (ushort *)0x0) {
      CoTaskMemFree((LPVOID)0x0);
      lVar5 = -0x7ff8fff2;
    }
    else {
      *(ushort **)self->pad_0x0 = param_1;
      while (puVar4 = local_98.field_0x8, *param_1 != L'\0') {
        if (*param_1 == L'%') {
          param_1 = (ushort *)CharNextW((LPCWSTR)param_1);
          *(ushort **)self->pad_0x0 = param_1;
          if (*param_1 == L'%') goto LAB_18003afe8;
          pWVar3 = (LPCWSTR)StrChrW(param_1,0x25);
          if (pWVar3 == (LPCWSTR)0x0) {
LAB_18003b01c:
            lVar5 = -0x7ffdfff7;
            goto LAB_18003b035;
          }
          lVar2 = (longlong)pWVar3 - *(longlong *)self->pad_0x0 >> 1;
          if (0x1f < lVar2) {
            lVar5 = -0x7fffbffb;
            goto LAB_18003b035;
          }
          iVar1 = _o_wcsncpy_s(local_78,0x20,*(undefined8 *)self->pad_0x0,(longlong)(int)lVar2);
          AtlCrtErrorCheck(iVar1);
          puVar4 = CRegObject__StrFromMap((CRegObject *)self->field_0x8,local_78);
          if (puVar4 == (ushort *)0x0) goto LAB_18003b01c;
          local_88[0] = 0;
          lVar2 = -1;
          do {
            lVar2 = lVar2 + 1;
          } while (puVar4[lVar2] != 0);
          iVar1 = CParseBuffer__Append(&local_98,puVar4,(int)lVar2);
          _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                    ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)local_88);
          if (iVar1 == 0) goto LAB_18003b023;
          lpsz = *(LPCWSTR *)self->pad_0x0;
          while (lpsz != pWVar3) {
            lpsz = CharNextW(lpsz);
            *(LPCWSTR *)self->pad_0x0 = lpsz;
          }
        }
        else {
LAB_18003afe8:
          iVar1 = CParseBuffer__Append(&local_98,param_1,1);
          if (iVar1 == 0) {
LAB_18003b023:
            lVar5 = -0x7ff8fff2;
            goto LAB_18003b035;
          }
        }
        param_1 = (ushort *)CharNextW(*(LPCWSTR *)self->pad_0x0);
        *(ushort **)self->pad_0x0 = param_1;
      }
      local_98.field_0x8 = (ushort *)0x0;
      *param_2 = puVar4;
LAB_18003b035:
      CoTaskMemFree(local_98.field_0x8);
    }
  }
  return lVar5;
}

// ==========================================================================
// ATL__CRegParser__RegisterBuffer
// Address: 18003b454   Size: 388 bytes
// Mangled: ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl ATL__CRegParser__RegisterBuffer(unsigned short * __ptr64,int) __ptr64 */

long __thiscall ATL__CRegParser__RegisterBuffer(CRegParser *self,ushort *param_1,int param_2)

{
  HKEY__ *pHVar1;
  undefined8 uVar2;
  ushort *pv;
  long lVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  undefined **ppuVar7;
  undefined1 auStackY_2088[32];
  ushort *local_2058 [2];
  WCHAR local_2048 [4096];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18003b46e;
  local_48 = __security_cookie ^ (ulonglong)auStackY_2088;
  local_2058[0] = (ushort *)0x0;
  lVar3 = PreProcessBuffer(self,param_1,local_2058);
  pv = local_2058[0];
  if (-1 < lVar3) {
    *(ushort **)self->pad_0x0 = local_2058[0];
    while (**(short **)self->pad_0x0 != 0) {
      lVar3 = NextToken(self,(ushort *)local_2048);
      if (lVar3 < 0) break;
      uVar6 = 0;
      lVar5 = 0;
      ppuVar7 = &Gh_h2f66cfe1____l2__map;
      while( true ) {
        if (0xd < uVar6) goto LAB_18003b597;
        iVar4 = lstrcmpiW(local_2048,(LPCWSTR)*ppuVar7);
        if (iVar4 == 0) break;
        uVar6 = uVar6 + 1;
        lVar5 = lVar5 + 1;
        ppuVar7 = ppuVar7 + 2;
      }
      pHVar1 = (HKEY__ *)(&DAT_18008f2f8)[lVar5 * 2];
      if (pHVar1 == (HKEY__ *)0x0) {
LAB_18003b597:
        lVar3 = -0x7ffdfff7;
        break;
      }
      lVar3 = NextToken(self,(ushort *)local_2048);
      if (lVar3 < 0) break;
      if (local_2048[0] != L'{') goto LAB_18003b597;
      if (param_2 == 0) {
        lVar3 = RegisterSubkeys(self,(ushort *)local_2048,pHVar1,0,0);
        if (lVar3 < 0) break;
      }
      else {
        uVar2 = *(undefined8 *)self->pad_0x0;
        lVar3 = RegisterSubkeys(self,(ushort *)local_2048,pHVar1,param_2,0);
        if (lVar3 < 0) {
          *(undefined8 *)self->pad_0x0 = uVar2;
          RegisterSubkeys(self,(ushort *)local_2048,pHVar1,0,0);
          break;
        }
      }
      SkipWhiteSpace(self);
    }
    CoTaskMemFree(pv);
  }
  return lVar3;
}

// ==========================================================================
// ATL__CRegParser__RegisterSubkeys
// Address: 18003b840   Size: 1450 bytes
// Mangled: ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl ATL__CRegParser__RegisterSubkeys(unsigned short * __ptr64,struct HKEY__ *
   __ptr64,int,int) __ptr64 */

long __thiscall
ATL__CRegParser__RegisterSubkeys
          (CRegParser *self,ushort *param_1,HKEY__ *param_2,int param_3,int param_4)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ushort *puVar6;
  longlong lVar7;
  CRegParser *pCVar8;
  ulong uVar9;
  undefined1 auStackY_22e8[32];
  ulong in_stack_ffffffffffffdd38;
  ulong in_stack_ffffffffffffdd40;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffdd48;
  ulong *in_stack_ffffffffffffdd50;
  CRegKey local_22a0;
  CRegKey local_2288;
  ushort local_2268 [264];
  WCHAR local_2058 [4096];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x18003b85f;
  local_58 = __security_cookie ^ (ulonglong)auStackY_22e8;
  GhidraArrFill((void *)&(local_2288.pad_0x0), (undefined8)0x0, 8);
  local_2288.field_0x8 = 0;
  local_2288.field_0x10 = 0;
LAB_18003b896:
  lVar2 = NextToken(self,param_1);
  do {
    if (lVar2 < 0) {
LAB_18003bd9f:
      CRegKey__Close(&local_2288);
      return lVar2;
    }
LAB_18003b8a0:
    while( true ) {
      if (*param_1 == 0x7d) goto LAB_18003bd9f;
      bVar1 = true;
      iVar3 = lstrcmpiW((LPCWSTR)param_1,L"Delete");
      iVar4 = lstrcmpiW((LPCWSTR)param_1,L"ForceRemove");
      if ((iVar4 != 0) && (iVar3 != 0)) break;
      lVar2 = NextToken(self,param_1);
      if (lVar2 < 0) goto LAB_18003bd9f;
      if (param_3 == 0) break;
      GhidraArrFill((void *)&(local_22a0.pad_0x0), (undefined8)0x0, 8);
      local_22a0.field_0x8 = 0;
      local_22a0.field_0x10 = 0;
      pCVar8 = (CRegParser *)param_1;
      puVar6 = StrChrW(param_1,0x5c);
      if (puVar6 != (ushort *)0x0) {
        CRegKey__Close(&local_22a0);
        goto LAB_18003bd9a;
      }
      iVar4 = CanForceRemoveKey(pCVar8,param_1);
      if (iVar4 != 0) {
        GhidraArrFill((void *)&(local_22a0.pad_0x0), (undefined8)param_2, 8);
        CRegKey__RecurseDeleteKey(&local_22a0,param_1);
        GhidraArrFill((void *)&(local_22a0.pad_0x0), (undefined8)0x0, 8);
      }
      if (iVar3 != 0) {
        CRegKey__Close(&local_22a0);
        break;
      }
      lVar2 = NextToken(self,param_1);
      if (lVar2 < 0) goto LAB_18003bddd;
      lVar2 = SkipAssignment(self,param_1);
LAB_18003b97c:
      if (lVar2 < 0) goto LAB_18003bddd;
      CRegKey__Close(&local_22a0);
LAB_18003bb84:
      if (*param_1 == 0x7b) {
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while (param_1[lVar7] != 0);
        if (lVar7 == 1) {
          in_stack_ffffffffffffdd38 = 0;
          lVar2 = RegisterSubkeys(self,param_1,(HKEY__ *)local_2288.pad_0x0,param_3,0);
          if (-1 < lVar2) goto LAB_18003b896;
          goto LAB_18003bd9f;
        }
      }
    }
    iVar3 = lstrcmpiW((LPCWSTR)param_1,L"NoRemove");
    if (iVar3 == 0) {
      bVar1 = false;
      lVar2 = NextToken(self,param_1);
      if (lVar2 < 0) goto LAB_18003bd9f;
    }
    iVar3 = lstrcmpiW((LPCWSTR)param_1,L"Val");
    if (iVar3 != 0) {
      puVar6 = StrChrW(param_1,0x5c);
      if (puVar6 != (ushort *)0x0) goto LAB_18003bd9a;
      if (param_3 != 0) {
        lVar2 = CRegKey__Open(&local_2288,param_2,param_1,0x2001f);
        if (lVar2 != 0) {
          puVar6 = (ushort *)0x20019;
          lVar2 = CRegKey__Open(&local_2288,param_2,param_1,0x20019);
          if ((lVar2 == 0) ||
             (uVar5 = CRegKey__Create(&local_2288,param_2,param_1,puVar6,in_stack_ffffffffffffdd38,
                                      in_stack_ffffffffffffdd40,in_stack_ffffffffffffdd48,
                                      in_stack_ffffffffffffdd50), uVar5 == 0)) goto LAB_18003bb4c;
          goto LAB_18003bcd7;
        }
LAB_18003bb4c:
        lVar2 = NextToken(self,param_1);
        if ((-1 < lVar2) &&
           ((*param_1 != 0x3d ||
            (lVar2 = AddValue(self,&local_2288,(ushort *)0x0,param_1), -1 < lVar2))))
        goto LAB_18003bb84;
        goto LAB_18003bd9f;
      }
      if (param_4 == 0) {
        uVar5 = CRegKey__Open(&local_2288,param_2,param_1,0x20019);
      }
      else {
        uVar5 = 2;
      }
      uVar9 = 1;
      if (uVar5 == 0) {
        uVar9 = param_4;
      }
      iVar3 = _o_wcsncpy_s(local_2268,0x104);
      AtlCrtErrorCheck(iVar3);
      lVar2 = NextToken(self,param_1);
      if ((lVar2 < 0) || (lVar2 = SkipAssignment(self,param_1), lVar2 < 0)) goto LAB_18003bd9f;
      if (*param_1 == 0x7b) {
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while (param_1[lVar7] != 0);
        if (lVar7 != 1) goto LAB_18003bcb4;
        in_stack_ffffffffffffdd38 = uVar9;
        lVar2 = RegisterSubkeys(self,param_1,(HKEY__ *)local_2288.pad_0x0,0,uVar9);
        if (((lVar2 < 0) && (uVar9 == 0)) || (lVar2 = NextToken(self,param_1), lVar2 < 0))
        goto LAB_18003bd9f;
      }
LAB_18003bcb4:
      pCVar8 = (CRegParser *)0x0;
      if (uVar5 != 2) {
        if (uVar5 == 0) {
          if ((param_4 != 0) &&
             (iVar3 = HasSubKeys((CRegParser *)0x0,(HKEY__ *)local_2288.pad_0x0), iVar3 != 0)) {
            iVar3 = CanForceRemoveKey(pCVar8,local_2268);
            if ((iVar3 != 0) && (bVar1)) {
              CRegKey__RecurseDeleteKey(&local_2288,local_2268);
            }
            goto LAB_18003b8a0;
          }
          iVar3 = HasSubKeys(pCVar8,(HKEY__ *)local_2288.pad_0x0);
          uVar5 = CRegKey__Close(&local_2288);
          if (uVar5 == 0) {
            if ((bVar1) && (iVar3 == 0)) {
              local_22a0.field_0x8 = 0;
              local_22a0.field_0x10 = 0;
              GhidraArrFill((void *)&(local_22a0.pad_0x0), (undefined8)param_2, 8);
              uVar5 = CRegKey__DeleteSubKey(&local_22a0,local_2268);
              GhidraArrFill((void *)&(local_22a0.pad_0x0), (undefined8)0x0, 8);
              if (uVar5 != 0) goto LAB_18003bdcf;
              CRegKey__Close(&local_22a0);
            }
            goto LAB_18003b8a0;
          }
        }
        else if (param_4 != 0) goto LAB_18003b8a0;
LAB_18003bcd7:
        lVar2 = AtlHresultFromWin32(uVar5);
        goto LAB_18003bd9f;
      }
      goto LAB_18003b8a0;
    }
    lVar2 = NextToken(self,(ushort *)local_2058);
    if ((lVar2 < 0) || (lVar2 = NextToken(self,param_1), lVar2 < 0)) goto LAB_18003bd9f;
    if (*param_1 != 0x3d) {
LAB_18003bd9a:
      lVar2 = -0x7ffdfff7;
      goto LAB_18003bd9f;
    }
    if (param_3 != 0) {
      local_22a0.field_0x8 = 0;
      local_22a0.field_0x10 = 0;
      GhidraArrFill((void *)&(local_22a0.pad_0x0), (undefined8)param_2, 8);
      lVar2 = AddValue(self,&local_22a0,(ushort *)local_2058,param_1);
      GhidraArrFill((void *)&(local_22a0.pad_0x0), (undefined8)0x0, 8);
      goto LAB_18003b97c;
    }
    if ((param_4 == 0) && (bVar1)) {
      GhidraArrFill((void *)&(local_22a0.pad_0x0), (undefined8)0x0, 8);
      local_22a0.field_0x8 = 0;
      local_22a0.field_0x10 = 0;
      uVar5 = CRegKey__Open(&local_22a0,param_2,(ushort *)0x0,0x20006);
      if ((uVar5 != 0) ||
         (uVar5 = RegDeleteValueW((HKEY)local_22a0.pad_0x0,local_2058), (uVar5 & 0xfffffffd) != 0))
      {
LAB_18003bdcf:
        lVar2 = AtlHresultFromWin32(uVar5);
LAB_18003bddd:
        CRegKey__Close(&local_22a0);
        goto LAB_18003bd9f;
      }
      CRegKey__Close(&local_22a0);
    }
    lVar2 = SkipAssignment(self,param_1);
  } while( true );
}

// ==========================================================================
// ATL__CRegParser__SkipAssignment
// Address: 18003c2b0   Size: 149 bytes
// Mangled: ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl ATL__CRegParser__SkipAssignment(unsigned short * __ptr64) __ptr64 */

long __thiscall ATL__CRegParser__SkipAssignment(CRegParser *self,ushort *param_1)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_2038[32];
  ushort local_2018 [4096];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x18003c2c5;
  local_18 = __security_cookie ^ (ulonglong)auStack_2038;
  if (*param_1 == 0x3d) {
    lVar1 = NextToken(self,param_1);
    if (-1 < lVar1) {
      SkipWhiteSpace(self);
      lVar1 = NextToken(self,local_2018);
      if (-1 < lVar1) {
        lVar2 = NextToken(self,param_1);
        lVar1 = 0;
        if (lVar2 < 0) {
          lVar1 = lVar2;
        }
      }
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ATL__CRegParser__SkipWhiteSpace
// Address: 18003c34c   Size: 58 bytes
// Mangled: ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ATL__CRegParser__SkipWhiteSpace(void) __ptr64 */

void __thiscall ATL__CRegParser__SkipWhiteSpace(CRegParser *self)

{
  WCHAR WVar1;
  LPWSTR pWVar2;
  
  while( true ) {
    WVar1 = **(LPCWSTR *)self->pad_0x0;
    if ((((WVar1 != L'\t') && (WVar1 != L'\n')) && (WVar1 != L'\r')) && (WVar1 != L' ')) break;
    pWVar2 = CharNextW(*(LPCWSTR *)self->pad_0x0);
    *(LPWSTR *)self->pad_0x0 = pWVar2;
  }
  return;
}

// ==========================================================================
// ATL__CRegParser__StrChrW
// Address: 18003c390   Size: 67 bytes
// Mangled: ?StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z
// ==========================================================================
/* protected: static unsigned short * __ptr64 __cdecl ATL__CRegParser__StrChrW(unsigned short *
   __ptr64,unsigned short) */

ushort * __cdecl ATL__CRegParser__StrChrW(ushort *param_1,ushort param_2)

{
  LPCWSTR pWVar1;
  
  if (param_1 != (ushort *)0x0) {
    for (; pWVar1 = (LPCWSTR)0x0, *param_1 != L'\0'; param_1 = (ushort *)CharNextW((LPCWSTR)param_1)
        ) {
      if (*param_1 == param_2) {
        pWVar1 = (LPCWSTR)param_1;
        break;
      }
    }
    param_1 = (ushort *)pWVar1;
  }
  return param_1;
}

