// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CRegParser
#include "../../types.h"

// ==========================================================================
// ATL::CRegParser::PreProcessBuffer
// Address: 1000e9cf   Size: 434 bytes
// Mangled: ?PreProcessBuffer@CRegParser@ATL@@QAEJPAGPAPAG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: long __thiscall ATL::CRegParser::PreProcessBuffer(unsigned short *,unsigned short * *) */

long __thiscall ATL::CRegParser::PreProcessBuffer(CRegParser *this,ushort *param_1,ushort **param_2)

{
  ushort uVar1;
  WCHAR WVar2;
  LPCWSTR pWVar3;
  ushort *puVar4;
  LPCWSTR lpsz;
  int iVar5;
  ushort *puVar6;
  long lVar7;
  ushort *in_stack_ffffff84;
  ushort in_stack_ffffff88;
  undefined1 local_60 [8];
  ushort *local_58;
  ushort local_54 [38];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x5c;
  local_8 = 0x1000e9db;
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort **)0x0)) {
    lVar7 = -0x7fffbffd;
  }
  else {
    lVar7 = 0;
    *param_2 = (ushort *)0x0;
    puVar4 = param_1;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar1 != 0);
    local_60._0_4_ = 0;
    local_60._4_4_ = ((int)puVar4 - (int)(param_1 + 1) >> 1) * 2;
    if ((int)local_60._4_4_ < 100) {
      local_60._4_4_ = 1000;
    }
    if ((int)((ulonglong)(uint)local_60._4_4_ * 2 >> 0x20) == 0) {
      local_58 = CoTaskMemAlloc((SIZE_T)((ulonglong)(uint)local_60._4_4_ * 2));
      if (local_58 != (ushort *)0x0) {
        *local_58 = 0;
      }
    }
    else {
      local_58 = (ushort *)0x0;
    }
    local_8 = 0;
    if (local_58 == (ushort *)0x0) {
LAB_1000ea51:
      lVar7 = -0x7ff8fff2;
    }
    else {
      *(ushort **)this = param_1;
      WVar2 = *param_1;
      while (puVar4 = local_58, WVar2 != L'\0') {
        if (WVar2 == L'%') {
          param_1 = (ushort *)CharNextW((LPCWSTR)param_1);
          *(ushort **)this = param_1;
          if (*param_1 == L'%') goto LAB_1000eb25;
          pWVar3 = (LPCWSTR)StrChrW(in_stack_ffffff84,in_stack_ffffff88);
          if (pWVar3 == (LPCWSTR)0x0) {
LAB_1000eb55:
            lVar7 = -0x7ffdfff7;
            goto LAB_1000eb67;
          }
          iVar5 = (int)pWVar3 - *(int *)this >> 1;
          if (0x1f < iVar5) {
            lVar7 = -0x7fffbffb;
            goto LAB_1000eb67;
          }
          o_wcsncpy_s(local_54,0x20,*(undefined4 *)this,iVar5);
          AtlCrtErrorCheck((int)in_stack_ffffff84);
          puVar4 = CRegObject::StrFromMap(*(CRegObject **)(this + 4),local_54);
          if (puVar4 == (ushort *)0x0) goto LAB_1000eb55;
          local_8._0_1_ = 1;
          puVar6 = puVar4;
          do {
            uVar1 = *puVar6;
            puVar6 = puVar6 + 1;
          } while (uVar1 != 0);
          iVar5 = CParseBuffer::Append
                            ((CParseBuffer *)local_60,puVar4,(int)puVar6 - (int)(puVar4 + 1) >> 1);
          local_8 = (uint)local_8._1_3_ << 8;
          if (iVar5 == 0) goto LAB_1000ea51;
          lpsz = *(LPCWSTR *)this;
          while (lpsz != pWVar3) {
            lpsz = CharNextW(lpsz);
            *(LPCWSTR *)this = lpsz;
          }
        }
        else {
LAB_1000eb25:
          iVar5 = CParseBuffer::Append((CParseBuffer *)local_60,param_1,1);
          if (iVar5 == 0) goto LAB_1000ea51;
        }
        param_1 = (ushort *)CharNextW(*(LPCWSTR *)this);
        *(ushort **)this = param_1;
        WVar2 = *param_1;
      }
      local_58 = (ushort *)0x0;
      *param_2 = puVar4;
    }
LAB_1000eb67:
    CoTaskMemFree(local_58);
  }
  return lVar7;
}

// ==========================================================================
// ATL::CRegParser::StrChrW
// Address: 1000eb87   Size: 60 bytes
// Mangled: ?StrChrW@CRegParser@ATL@@KGPAGPAGG@Z
// ==========================================================================
/* protected: static unsigned short * __stdcall ATL::CRegParser::StrChrW(unsigned short *,unsigned
   short) */

ushort * ATL::CRegParser::StrChrW(ushort *param_1,ushort param_2)

{
  LPWSTR in_ECX;
  WCHAR in_DX;
  WCHAR WVar1;
  LPCWSTR pWVar2;
  
  pWVar2 = (LPCWSTR)0x0;
  if (in_ECX == (WCHAR *)0x0) {
    pWVar2 = (LPCWSTR)0x0;
  }
  else {
    WVar1 = *in_ECX;
    if (WVar1 != L'\0') {
      do {
        if (WVar1 == in_DX) {
          pWVar2 = in_ECX;
          break;
        }
        in_ECX = CharNextW(in_ECX);
        WVar1 = *in_ECX;
      } while (WVar1 != L'\0');
    }
  }
  return (ushort *)pWVar2;
}

// ==========================================================================
// ATL::CRegParser::ChToByte
// Address: 1000ed01   Size: 116 bytes
// Mangled: ?ChToByte@CRegParser@ATL@@KGEG@Z
// ==========================================================================
/* protected: static unsigned char __stdcall ATL::CRegParser::ChToByte(unsigned short) */

uchar ATL::CRegParser::ChToByte(ushort param_1)

{
  char cVar1;
  ushort in_CX;
  
  cVar1 = (char)in_CX;
  if (in_CX < 0x62) {
    if (in_CX != 0x61) {
      if (in_CX < 0x39) {
        if (in_CX != 0x38) {
          switch(in_CX) {
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
            break;
          default:
            goto switchD_1000ed23_default;
          }
        }
      }
      else if (in_CX != 0x39) {
        if (((in_CX == 0x41) || (in_CX == 0x42)) ||
           ((in_CX == 0x43 || (((in_CX == 0x44 || (in_CX == 0x45)) || (in_CX == 0x46)))))) {
          return cVar1 + 0xc9;
        }
switchD_1000ed23_default:
        return '\0';
      }
      return cVar1 + 0xd0;
    }
  }
  else if ((((in_CX != 0x62) && (in_CX != 99)) && (in_CX != 100)) &&
          ((in_CX != 0x65 && (in_CX != 0x66)))) {
    return '\0';
  }
  return cVar1 + 0xa9;
}

// ==========================================================================
// ATL::CRegParser::AddValue
// Address: 1000ed87   Size: 781 bytes
// Mangled: ?AddValue@CRegParser@ATL@@IAEJAAVCRegKey@2@PBGPAG@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* protected: long __thiscall ATL::CRegParser::AddValue(class ATL::CRegKey &,unsigned short const
   *,unsigned short *) */

long __thiscall
ATL::CRegParser::AddValue(CRegParser *this,CRegKey *param_1,ushort *param_2,ushort *param_3)

{
  WCHAR WVar1;
  longlong lVar2;
  BYTE *pBVar3;
  uchar uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  HRESULT HVar8;
  LSTATUS LVar9;
  ulong extraout_ECX;
  WCHAR *pWVar10;
  byte extraout_DL;
  uint uVar11;
  CRegParser *this_00;
  uint uVar12;
  undefined1 auStack_223e [18];
  CRegParser *local_222c;
  CRegParser *local_2228;
  CRegParser *local_2224;
  undefined1 *local_2220;
  undefined1 local_221c [256];
  BYTE *local_211c;
  BYTE local_2118 [256];
  WCHAR local_2018;
  undefined1 local_2016 [8190];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007c319;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (uint)(local_2016 + 0x2012);
  local_14 = auStack_223e + -0x12;
  ExceptionList = &local_10;
  local_222c = this;
  local_2228 = this;
  local_18 = uVar5;
  lVar6 = NextToken(this,(ushort *)&local_2018);
  if (lVar6 < 0) {
LAB_1000f193:
    ExceptionList = local_10;
    lVar6 = __security_check_cookie(local_18 ^ (uint)(local_2016 + 0x2012));
    return lVar6;
  }
  uVar11 = 0;
  while (iVar7 = lstrcmpiW(&local_2018,
                           (LPCWSTR)(&`protected:_static_int___stdcall_ATL::CRegParser::VTFromRegType(unsigned_short_const*,unsigned_short&)'
                                      ::__l2::map)[uVar11 * 2]), this_00 = local_2228, iVar7 != 0) {
    uVar11 = uVar11 + 1;
    if (3 < uVar11) goto LAB_1000f193;
  }
  local_2224 = (CRegParser *)(uint)(ushort)(&DAT_100030b4)[uVar11 * 4];
  SkipWhiteSpace(local_2228);
  lVar6 = NextToken(this_00,(ushort *)&local_2018);
  if (lVar6 < 0) goto LAB_1000f193;
  uVar11 = (uint)local_2224 & 0xffff;
  if (uVar11 == 8) {
    LVar9 = CRegKey::SetStringValue(param_1,param_2,(ushort *)&local_2018,extraout_ECX);
  }
  else {
    if (uVar11 == 0x11) {
      pWVar10 = &local_2018;
      do {
        WVar1 = *pWVar10;
        pWVar10 = pWVar10 + 1;
      } while (WVar1 != L'\0');
      uVar11 = (int)pWVar10 - (int)local_2016 >> 1;
      if ((uVar11 & 1) != 0) goto LAB_1000f193;
      local_211c = (BYTE *)0x0;
      local_2224 = (CRegParser *)((int)(uVar11 - ((int)pWVar10 - (int)local_2016 >> 0x1f)) >> 1);
      local_8 = 4;
      if (local_2224 < (CRegParser *)0x101) {
        local_211c = local_2118;
      }
      else {
        CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::AllocateHeap
                  ((CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *)&local_211c,
                   (uint)local_2224);
      }
      if (local_211c == (BYTE *)0x0) {
        CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::FreeHeap
                  ((CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *)&local_211c);
      }
      else {
        memset(local_211c,0,(size_t)local_2224);
        local_222c = (CRegParser *)0x0;
        if (0 < (int)uVar11) {
          do {
            pBVar3 = local_211c;
            uVar12 = (uint)local_222c >> 1;
            uVar4 = ChToByte((ushort)uVar5);
            pBVar3[uVar12] = pBVar3[uVar12] | uVar4 << ((extraout_DL & 1) * -4 + 4 & 0x1f);
            local_222c = local_222c + 1;
          } while ((int)local_222c < (int)uVar11);
        }
        LVar9 = RegSetValueExW(*(HKEY *)param_1->pad_0x0,(LPCWSTR)param_2,0,3,local_211c,
                               (DWORD)local_2224);
        if (local_211c != local_2118) {
          CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::FreeHeap
                    ((CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *)&local_211c);
        }
        this_00 = local_2228;
LAB_1000ef98:
        if (LVar9 == 0) {
LAB_1000f17d:
          NextToken(this_00,param_3);
        }
        else {
          AtlHresultFromWin32(uVar5);
        }
      }
      goto LAB_1000f193;
    }
    if (uVar11 != 0x13) {
      if (uVar11 == 0x4008) {
        pWVar10 = &local_2018;
        do {
          WVar1 = *pWVar10;
          pWVar10 = pWVar10 + 1;
        } while (WVar1 != L'\0');
        local_2220 = (undefined1 *)0x0;
        lVar2 = (ulonglong)(((int)pWVar10 - (int)local_2016 >> 1) + 2) * 2;
        uVar5 = (uint)lVar2;
        local_8 = 1;
        if ((int)((ulonglong)lVar2 >> 0x20) != 0) {
          ATL::BaseAtlThrow(-0x7ff8ffa9);
          return 0x1000eef7;
        }
        if (uVar5 < 0x101) {
          local_2220 = local_221c;
        }
        else {
          CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::AllocateHeap
                    ((CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *)&local_2220,uVar5);
        }
        local_8 = 0;
        lVar6 = FUN_1000ef0e();
        return lVar6;
      }
      goto LAB_1000f17d;
    }
    local_2224 = (CRegParser *)0x0;
    HVar8 = VarUI4FromStr(&local_2018,0,0,(ULONG *)&local_2224);
    if (HVar8 < 0) goto LAB_1000f193;
    local_222c = local_2224;
    LVar9 = RegSetValueExW(*(HKEY *)param_1->pad_0x0,(LPCWSTR)param_2,0,4,(BYTE *)&local_222c,4);
  }
  goto LAB_1000ef98;
}

// ==========================================================================
// ATL::CRegParser::SkipAssignment
// Address: 1000f1b5   Size: 110 bytes
// Mangled: ?SkipAssignment@CRegParser@ATL@@IAEJPAG@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* protected: long __thiscall ATL::CRegParser::SkipAssignment(unsigned short *) */

long __thiscall ATL::CRegParser::SkipAssignment(CRegParser *this,ushort *param_1)

{
  long lVar1;
  ushort local_2008 [4096];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_2008 + 0x1002);
  if ((*param_1 == 0x3d) && (lVar1 = NextToken(this,param_1), -1 < lVar1)) {
    SkipWhiteSpace(this);
    lVar1 = NextToken(this,local_2008);
    if (-1 < lVar1) {
      NextToken(this,param_1);
    }
  }
  lVar1 = __security_check_cookie(local_8 ^ (uint)(local_2008 + 0x1002));
  return lVar1;
}

// ==========================================================================
// ATL::CRegParser::CanForceRemoveKey
// Address: 1000f229   Size: 49 bytes
// Mangled: ?CanForceRemoveKey@CRegParser@ATL@@IAEHPBG@Z
// ==========================================================================
/* protected: int __thiscall ATL::CRegParser::CanForceRemoveKey(unsigned short const *) */

int __thiscall ATL::CRegParser::CanForceRemoveKey(CRegParser *this,ushort *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &rgszNeverDelete;
  do {
    iVar1 = lstrcmpiW((LPCWSTR)param_1,(LPCWSTR)*ppuVar2);
    if (iVar1 == 0) {
      return 0;
    }
    ppuVar2 = ppuVar2 + 1;
  } while ((int)ppuVar2 < 0x10003100);
  return 1;
}

// ==========================================================================
// ATL::CRegParser::HasSubKeys
// Address: 1000f378   Size: 55 bytes
// Mangled: ?HasSubKeys@CRegParser@ATL@@IAEHPAUHKEY__@@@Z
// ==========================================================================
/* protected: int __thiscall ATL::CRegParser::HasSubKeys(struct HKEY__ *) */

int __thiscall ATL::CRegParser::HasSubKeys(CRegParser *this,HKEY__ *param_1)

{
  LSTATUS LVar1;
  uint uVar2;
  DWORD local_8;
  
  local_8 = 0;
  LVar1 = RegQueryInfoKeyW(param_1,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_8,(LPDWORD)0x0,
                           (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                           (PFILETIME)0x0);
  if (LVar1 == 0) {
    uVar2 = (uint)(local_8 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// ATL::CRegParser::NextToken
// Address: 1000f562   Size: 346 bytes
// Mangled: ?NextToken@CRegParser@ATL@@IAEJPAG@Z
// ==========================================================================
/* protected: long __thiscall ATL::CRegParser::NextToken(unsigned short *) */

long __thiscall ATL::CRegParser::NextToken(CRegParser *this,ushort *param_1)

{
  WCHAR WVar1;
  LPCWSTR pWVar2;
  LPWSTR pWVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  
  SkipWhiteSpace(this);
  pWVar2 = *(LPCWSTR *)this;
  WVar1 = *pWVar2;
  if (WVar1 != L'\0') {
    puVar6 = param_1;
    if (WVar1 == L'\'') {
      pWVar2 = CharNextW(pWVar2);
      *(LPCWSTR *)this = pWVar2;
      if (*pWVar2 == L'\0') {
LAB_1000f629:
        if ((**(short **)this != 0) && (puVar6 < param_1 + 0x1000)) {
          *puVar6 = 0;
          pWVar3 = CharNextW(*(LPCWSTR *)this);
          *(LPWSTR *)this = pWVar3;
          return 0;
        }
      }
      else {
        do {
          if ((*pWVar2 == L'\'') && (pWVar3 = CharNextW(pWVar2), *pWVar3 != L'\''))
          goto LAB_1000f629;
          pWVar2 = *(LPCWSTR *)this;
          if (*pWVar2 == L'\'') {
            pWVar2 = CharNextW(pWVar2);
            *(LPCWSTR *)this = pWVar2;
          }
          pWVar3 = CharNextW(pWVar2);
          *(LPWSTR *)this = pWVar3;
          iVar4 = (int)pWVar3 - (int)pWVar2 >> 1;
          if (param_1 + 0x1000 <= puVar6 + iVar4 + 1) {
            return -0x7ffdfff7;
          }
          if (0 < iVar4) {
            iVar5 = (int)pWVar2 - (int)puVar6;
            do {
              *puVar6 = *(ushort *)(iVar5 + (int)puVar6);
              puVar6 = puVar6 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          pWVar2 = *(LPCWSTR *)this;
        } while (*pWVar2 != L'\0');
      }
    }
    else {
      do {
        if ((((WVar1 == L'\t') || (WVar1 == L'\n')) || (WVar1 == L'\r')) || (WVar1 == L' ')) break;
        pWVar3 = CharNextW(pWVar2);
        *(LPWSTR *)this = pWVar3;
        iVar4 = (int)pWVar3 - (int)pWVar2 >> 1;
        if (param_1 + 0x1000 <= puVar6 + iVar4 + 1) {
          return -0x7ffdfff7;
        }
        if (0 < iVar4) {
          iVar5 = (int)pWVar2 - (int)puVar6;
          do {
            *puVar6 = *(ushort *)(iVar5 + (int)puVar6);
            puVar6 = puVar6 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        pWVar2 = *(LPCWSTR *)this;
        WVar1 = *pWVar2;
      } while (WVar1 != L'\0');
      if (puVar6 < param_1 + 0x1000) {
        *puVar6 = 0;
        return 0;
      }
    }
  }
  return -0x7ffdfff7;
}

// ==========================================================================
// ATL::CRegParser::RegisterSubkeys
// Address: 1000f6c2   Size: 1548 bytes
// Mangled: ?RegisterSubkeys@CRegParser@ATL@@IAEJPAGPAUHKEY__@@HH@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* protected: long __thiscall ATL::CRegParser::RegisterSubkeys(unsigned short *,struct HKEY__
   *,int,int) */

long __thiscall
ATL::CRegParser::RegisterSubkeys
          (CRegParser *this,ushort *param_1,HKEY__ *param_2,int param_3,int param_4)

{
  ushort uVar1;
  HKEY hKey;
  HKEY__ *pHVar2;
  ushort *puVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  LSTATUS LVar8;
  CRegParser *this_00;
  CRegParser *extraout_ECX;
  CRegParser *pCVar9;
  CRegParser *extraout_ECX_00;
  CRegParser *this_01;
  HKEY__ *pHVar10;
  undefined4 unaff_EDI;
  ushort *in_stack_ffffdd6c;
  ulong uVar11;
  _SECURITY_ATTRIBUTES *p_Var12;
  ulong *puVar13;
  HKEY__ *local_2270;
  undefined4 local_226c;
  undefined4 local_2268;
  HKEY__ *local_2264;
  undefined4 local_2260;
  undefined4 local_225c;
  HKEY__ *local_2258;
  undefined4 local_2254;
  undefined4 local_2250;
  int local_224c;
  undefined4 local_2248;
  HKEY local_2244;
  undefined4 local_2240;
  undefined4 local_223c;
  HKEY__ *local_2238;
  undefined4 local_2234;
  undefined4 local_2230;
  int local_222c;
  int local_2228;
  HKEY__ *local_2224;
  CRegParser *local_2220;
  WCHAR local_221c [4096];
  ushort local_21c [260];
  ushort *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_1007c364;
  local_10 = ExceptionList;
  puVar3 = (ushort *)(___security_cookie ^ (uint)(auStack_7 + 3));
  ExceptionList = &local_10;
  local_2224 = param_2;
  pHVar10 = (HKEY__ *)0x0;
  local_2248 = 0;
  local_2238 = (HKEY__ *)0x0;
  local_2234 = 0;
  local_2230 = 0;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  local_2220 = this;
  local_14 = puVar3;
  lVar4 = NextToken(this,param_1);
  if (-1 < lVar4) {
LAB_1000fc61:
    do {
      do {
        while( true ) {
          if (*param_1 == 0x7d) goto LAB_1000fca5;
          local_222c = 1;
          iVar5 = lstrcmpiW((LPCWSTR)param_1,L"Delete");
          local_2228 = iVar5;
          iVar6 = lstrcmpiW((LPCWSTR)param_1,L"ForceRemove");
          if ((iVar6 != 0) && (iVar5 != 0)) break;
          lVar4 = NextToken(local_2220,param_1);
          if (lVar4 < 0) goto LAB_1000fca5;
          if (param_3 == 0) break;
          local_2258 = (HKEY__ *)0x0;
          local_2254 = 0;
          local_2250 = 0;
          puVar7 = StrChrW(puVar3,(ushort)unaff_EDI);
          if (puVar7 != (ushort *)0x0) goto LAB_1000fca5;
          iVar5 = CanForceRemoveKey(this_00,param_1);
          if (iVar5 != 0) {
            local_2258 = local_2224;
            CRegKey::RecurseDeleteKey((CRegKey *)&local_2258,param_1);
            local_2258 = (HKEY__ *)0x0;
          }
          if (local_2228 != 0) break;
          lVar4 = NextToken(local_2220,param_1);
          if ((lVar4 < 0) || (lVar4 = SkipAssignment(local_2220,param_1), lVar4 < 0))
          goto LAB_1000fca5;
LAB_1000fa2e:
          if (*param_1 == 0x7b) {
            puVar7 = param_1;
            do {
              uVar1 = *puVar7;
              puVar7 = puVar7 + 1;
            } while (uVar1 != (ushort)local_2248);
            if ((int)puVar7 - (int)(param_1 + 1) >> 1 == 1) {
              in_stack_ffffdd6c = (ushort *)0x1000fa6e;
              lVar4 = RegisterSubkeys(local_2220,param_1,pHVar10,param_3,0);
              if (lVar4 < 0) goto LAB_1000fca5;
              iVar5 = NextToken(local_2220,param_1);
LAB_1000f978:
              if (iVar5 < 0) goto LAB_1000fca5;
            }
          }
        }
        iVar5 = lstrcmpiW((LPCWSTR)param_1,L"NoRemove");
        if ((iVar5 == 0) && (local_222c = iVar5, lVar4 = NextToken(local_2220,param_1), lVar4 < 0))
        goto LAB_1000fca5;
        iVar5 = lstrcmpiW((LPCWSTR)param_1,L"Val");
        if (iVar5 == 0) {
          lVar4 = NextToken(local_2220,(ushort *)local_221c);
          if (((lVar4 < 0) || (lVar4 = NextToken(local_2220,param_1), lVar4 < 0)) ||
             (*param_1 != 0x3d)) goto LAB_1000fca5;
          if (param_3 != 0) {
            local_2260 = 0;
            local_225c = 0;
            local_8 = 1;
            local_2264 = local_2224;
            lVar4 = AddValue(local_2220,(CRegKey *)&local_2264,(ushort *)local_221c,param_1);
            local_2264 = (HKEY__ *)0x0;
            if (-1 < lVar4) {
              local_8 = 0;
              goto LAB_1000fa2e;
            }
            goto LAB_1000fca5;
          }
          if ((param_4 == 0) && (local_222c != 0)) {
            local_2244 = (HKEY)0x0;
            local_2240 = 0;
            local_223c = 0;
            lVar4 = CRegKey::Open((CRegKey *)&local_2244,local_2224,(ushort *)0x0,0x20006);
            hKey = local_2244;
            if ((lVar4 != 0) ||
               ((LVar8 = RegDeleteValueW(local_2244,local_221c), LVar8 != 0 && (LVar8 != 2)))) {
              AtlHresultFromWin32((ulong)puVar3);
              if (local_2244 != (HKEY)0x0) {
                RegCloseKey(local_2244);
              }
              goto LAB_1000fca5;
            }
            if (hKey != (HKEY)0x0) {
              RegCloseKey(hKey);
              local_2244 = (HKEY)0x0;
            }
          }
          iVar5 = SkipAssignment(local_2220,param_1);
          goto LAB_1000f978;
        }
        puVar7 = StrChrW(puVar3,(ushort)unaff_EDI);
        pHVar2 = local_2224;
        if (puVar7 != (ushort *)0x0) goto LAB_1000fca5;
        if (param_3 != 0) {
          lVar4 = CRegKey::Open((CRegKey *)&local_2238,local_2224,param_1,0x2001f);
          if (lVar4 == 0) {
LAB_1000f9ec:
            pCVar9 = local_2220;
            lVar4 = NextToken(local_2220,param_1);
            if ((-1 < lVar4) &&
               ((*param_1 != 0x3d ||
                (lVar4 = AddValue(pCVar9,(CRegKey *)&local_2238,(ushort *)0x0,param_1), -1 < lVar4))
               )) {
              pHVar10 = local_2238;
              goto LAB_1000fa2e;
            }
          }
          else {
            puVar13 = (ulong *)0x20019;
            uVar11 = 0x1000f9d0;
            pHVar10 = pHVar2;
            p_Var12 = (_SECURITY_ATTRIBUTES *)param_1;
            lVar4 = CRegKey::Open((CRegKey *)&local_2238,pHVar2,param_1,0x20019);
            if ((lVar4 == 0) ||
               (lVar4 = CRegKey::Create((CRegKey *)&local_2238,pHVar2,param_1,in_stack_ffffdd6c,
                                        uVar11,(ulong)pHVar10,p_Var12,puVar13), lVar4 == 0))
            goto LAB_1000f9ec;
            AtlHresultFromWin32((ulong)puVar3);
          }
          pHVar10 = local_2238;
          goto LAB_1000fca5;
        }
        if (param_4 == 0) {
          local_2228 = CRegKey::Open((CRegKey *)&local_2238,local_2224,param_1,0x20019);
          pHVar10 = local_2238;
        }
        else {
          local_2228 = 2;
        }
        local_224c = 1;
        if (local_2228 == 0) {
          local_224c = param_4;
        }
        in_stack_ffffdd6c = (ushort *)0x1000fadb;
        o_wcsncpy_s(local_21c,0x104,param_1,0xffffffff);
        AtlCrtErrorCheck((int)puVar3);
        lVar4 = NextToken(local_2220,param_1);
        if ((lVar4 < 0) || (lVar4 = SkipAssignment(local_2220,param_1), lVar4 < 0))
        goto LAB_1000fca5;
        pCVar9 = extraout_ECX;
        if (*param_1 == 0x7b) {
          puVar7 = param_1;
          do {
            uVar1 = *puVar7;
            puVar7 = puVar7 + 1;
          } while (uVar1 != (ushort)local_2248);
          pCVar9 = (CRegParser *)((int)puVar7 - (int)(param_1 + 1) >> 1);
          if (pCVar9 == (CRegParser *)0x1) {
            in_stack_ffffdd6c = (ushort *)0x1000fb4c;
            lVar4 = RegisterSubkeys(local_2220,param_1,pHVar10,0,local_224c);
            if (((lVar4 < 0) && (local_224c == 0)) ||
               (lVar4 = NextToken(local_2220,param_1), pCVar9 = extraout_ECX_00, lVar4 < 0))
            goto LAB_1000fca5;
          }
        }
      } while (local_2228 == 2);
      if (local_2228 == 0) {
        if ((param_4 == 0) || (iVar5 = HasSubKeys(pCVar9,pHVar10), pCVar9 = this_01, iVar5 == 0)) {
          local_2228 = HasSubKeys(pCVar9,pHVar10);
          if (pHVar10 != (HKEY__ *)0x0) {
            LVar8 = RegCloseKey(pHVar10);
            pHVar10 = (HKEY__ *)0x0;
            local_2238 = (HKEY__ *)0x0;
            if (LVar8 != 0) break;
          }
          if ((local_222c != 0) && (local_2228 == 0)) {
            local_2270 = local_2224;
            local_226c = 0;
            local_2268 = 0;
            lVar4 = CRegKey::DeleteSubKey((CRegKey *)&local_2270,local_21c);
            local_2270 = (HKEY__ *)0x0;
            if (lVar4 != 0) break;
          }
        }
        else {
          iVar5 = CanForceRemoveKey(this_01,local_21c);
          if ((iVar5 != 0) && (local_222c != 0)) {
            CRegKey::RecurseDeleteKey((CRegKey *)&local_2238,local_21c);
            pHVar10 = local_2238;
          }
        }
        goto LAB_1000fc61;
      }
    } while (param_4 != 0);
    AtlHresultFromWin32((ulong)puVar3);
LAB_1000fca5:
    if (pHVar10 != (HKEY)0x0) {
      RegCloseKey(pHVar10);
    }
  }
  ExceptionList = local_10;
  lVar4 = __security_check_cookie((uint)local_14 ^ (uint)(auStack_7 + 3));
  return lVar4;
}

// ==========================================================================
// ATL::CRegParser::SkipWhiteSpace
// Address: 1000fcd4   Size: 43 bytes
// Mangled: ?SkipWhiteSpace@CRegParser@ATL@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ATL::CRegParser::SkipWhiteSpace(void) */

void __thiscall ATL::CRegParser::SkipWhiteSpace(CRegParser *this)

{
  WCHAR WVar1;
  LPWSTR pWVar2;
  
  while( true ) {
    WVar1 = **(LPCWSTR *)this;
    if ((((WVar1 != L'\t') && (WVar1 != L'\n')) && (WVar1 != L'\r')) && (WVar1 != L' ')) break;
    pWVar2 = CharNextW(*(LPCWSTR *)this);
    *(LPWSTR *)this = pWVar2;
  }
  return;
}

// ==========================================================================
// ATL::CRegParser::RegisterBuffer
// Address: 1000fd05   Size: 329 bytes
// Mangled: ?RegisterBuffer@CRegParser@ATL@@QAEJPAGH@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* public: long __thiscall ATL::CRegParser::RegisterBuffer(unsigned short *,int) */

long __thiscall ATL::CRegParser::RegisterBuffer(CRegParser *this,ushort *param_1,int param_2)

{
  ushort uVar1;
  HKEY__ *pHVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  ushort *local_200c;
  WCHAR local_2008 [4096];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_2008 + 0x1002);
  local_200c = (ushort *)0x0;
  lVar4 = PreProcessBuffer(this,param_1,&local_200c);
  if (lVar4 < 0) {
LAB_1000fd99:
    lVar4 = __security_check_cookie(local_8 ^ (uint)(local_2008 + 0x1002));
    return lVar4;
  }
  *(ushort **)this = local_200c;
  uVar1 = *local_200c;
joined_r0x1000fd4f:
  if ((uVar1 == 0) || (lVar4 = NextToken(this,(ushort *)local_2008), lVar4 < 0)) goto LAB_1000fd8a;
  uVar6 = 0;
  while (iVar5 = lstrcmpiW(local_2008,
                           (LPCWSTR)(&`protected:_static_struct_HKEY__*___stdcall_ATL::CRegParser::HKeyFromString(unsigned_short*)'
                                      ::__l2::map)[uVar6 * 2]), iVar5 != 0) {
    uVar6 = uVar6 + 1;
    if (0xd < uVar6) goto LAB_1000fd8a;
  }
  pHVar2 = (HKEY__ *)(&DAT_10003044)[uVar6 * 2];
  if (((pHVar2 == (HKEY__ *)0x0) || (lVar4 = NextToken(this,(ushort *)local_2008), lVar4 < 0)) ||
     (local_2008[0] != L'{')) goto LAB_1000fd8a;
  if (param_2 == 0) {
    lVar4 = RegisterSubkeys(this,(ushort *)local_2008,pHVar2,0,0);
    if (lVar4 < 0) goto LAB_1000fd8a;
  }
  else {
    uVar3 = *(undefined4 *)this;
    lVar4 = RegisterSubkeys(this,(ushort *)local_2008,pHVar2,param_2,0);
    if (lVar4 < 0) {
      *(undefined4 *)this = uVar3;
      RegisterSubkeys(this,(ushort *)local_2008,pHVar2,0,0);
LAB_1000fd8a:
      CoTaskMemFree(local_200c);
      goto LAB_1000fd99;
    }
  }
  SkipWhiteSpace(this);
  uVar1 = **(ushort **)this;
  goto joined_r0x1000fd4f;
}

