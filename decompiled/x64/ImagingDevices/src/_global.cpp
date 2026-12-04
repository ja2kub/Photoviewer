// ImagingDevices.exe - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _global
#include "../types.h"

// ==========================================================================
// operator_delete
// Address: 140001008   Size: 5 bytes
// Mangled: ??3@YAXPEAX@Z
// ==========================================================================
/* void __cdecl operator delete(void * __ptr64) */

void __cdecl operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000140001eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_free();
  return;
}

// ==========================================================================
// initialize_legacy_wide_specifiers
// Address: 140001020   Size: 29 bytes
// ==========================================================================
undefined8 initialize_legacy_wide_specifiers(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 4;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 2;
  return 0;
}

// ==========================================================================
// __local_stdio_printf_options
// Address: 140001044   Size: 8 bytes
// ==========================================================================
__uint64 * __local_stdio_printf_options(void)

{
  return &`__local_stdio_printf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// __local_stdio_scanf_options
// Address: 140001054   Size: 8 bytes
// ==========================================================================
__uint64 * __local_stdio_scanf_options(void)

{
  return &`__local_stdio_scanf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// initialize_msvcrt_compatibility
// Address: 140001070   Size: 29 bytes
// ==========================================================================
undefined8 initialize_msvcrt_compatibility(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 0x18;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 4;
  return 0;
}

// ==========================================================================
// pre_c_initialization
// Address: 1400010a0   Size: 161 bytes
// ==========================================================================
void pre_c_initialization(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  _o__set_app_type(2);
  uVar4 = _get_startup_file_mode();
  _set_fmode(uVar4 & 0xffffffff);
  uVar5 = _get_startup_commit_mode();
  puVar6 = (undefined4 *)_o___p__commode();
  *puVar6 = (int)uVar5;
  uVar5 = __scrt_initialize_onexit_tables(1);
  if ((char)uVar5 != '\0') {
    _RTC_Initialize();
    atexit(_RTC_Terminate);
    uVar4 = _get_startup_argv_mode();
    iVar3 = _configure_wide_argv(uVar4 & 0xffffffff);
    if (iVar3 == 0) {
      __scrt_initialize_type_info();
      _guard_check_icall();
      _guard_check_icall();
      uVar4 = _get_startup_commit_mode();
      _o__configthreadlocale(uVar4 & 0xffffffff);
      cVar2 = __vcrt_initialize();
      if (cVar2 != '\0') {
        _initialize_wide_environment();
      }
      _get_startup_commit_mode();
      uVar5 = __scrt_initialize_mta();
      if ((int)uVar5 == 0) {
        return;
      }
    }
  }
  __scrt_fastfail(7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// post_pgo_initialization
// Address: 140001150   Size: 16 bytes
// ==========================================================================
undefined8 post_pgo_initialization(void)

{
  __scrt_initialize_default_local_stdio_options();
  return 0;
}

// ==========================================================================
// pre_cpp_initialization
// Address: 140001170   Size: 25 bytes
// ==========================================================================
void pre_cpp_initialization(void)

{
  ulonglong uVar1;
  
  __scrt_set_unhandled_exception_filter();
  uVar1 = _get_startup_commit_mode();
  _set_new_mode(uVar1 & 0xffffffff);
  return;
}

// ==========================================================================
// __scrt_common_main_seh
// Address: 140001190   Size: 344 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong __scrt_common_main_seh(void)

{
  code *pcVar1;
  bool bVar2;
  WORD WVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  LPWSTR lpCmdLine;
  IMAGE_DOS_HEADER *pIVar10;
  ulonglong unaff_RBX;
  
  lVar6 = __scrt_initialize_crt(1);
  if ((char)lVar6 == '\0') {
    __scrt_fastfail(7);
  }
  else {
    bVar2 = false;
    uVar7 = __scrt_acquire_startup_lock();
    unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),(char)uVar7);
    if (__scrt_current_native_startup_state != 1) {
      if (__scrt_current_native_startup_state == 0) {
        __scrt_current_native_startup_state = 1;
        iVar4 = _initterm_e(&__xi_a,&__xi_z);
        if (iVar4 != 0) {
          return 0xff;
        }
        _initterm(&__xc_a);
        __scrt_current_native_startup_state = 2;
      }
      else {
        bVar2 = true;
      }
      __scrt_release_startup_lock((char)uVar7);
      plVar8 = (longlong *)__scrt_get_dyn_tls_init_callback();
      if ((*plVar8 != 0) &&
         (uVar9 = __scrt_is_nonwritable_in_current_image((longlong)plVar8), (char)uVar9 != '\0')) {
        (*(code *)*plVar8)(0);
      }
      plVar8 = (longlong *)__scrt_get_dyn_tls_dtor_callback();
      if ((*plVar8 != 0) &&
         (uVar9 = __scrt_is_nonwritable_in_current_image((longlong)plVar8), (char)uVar9 != '\0')) {
        _register_thread_local_exe_atexit_callback(*plVar8);
      }
      WVar3 = __scrt_get_show_window_mode();
      lpCmdLine = (LPWSTR)_get_wide_winmain_command_line();
      pIVar10 = &IMAGE_DOS_HEADER_140000000;
      uVar5 = wWinMain((HINSTANCE)&IMAGE_DOS_HEADER_140000000,(HINSTANCE)0x0,lpCmdLine,(uint)WVar3);
      unaff_RBX = (ulonglong)uVar5;
      uVar9 = __scrt_is_managed_app();
      if ((char)uVar9 != '\0') {
        if (!bVar2) {
          _cexit();
        }
        __scrt_uninitialize_crt(CONCAT71((int7)((ulonglong)pIVar10 >> 8),1),'\0');
        return unaff_RBX;
      }
      goto LAB_1400012f0;
    }
  }
  __scrt_fastfail(7);
LAB_1400012f0:
  exit(unaff_RBX & 0xffffffff);
  _exit(unaff_RBX & 0xffffffff);
  pcVar1 = (code *)swi(3);
  uVar9 = (*pcVar1)();
  return uVar9;
}

// ==========================================================================
// entry
// Address: 140001310   Size: 18 bytes
// ==========================================================================
void entry(void)

{
  __security_init_cookie();
  __scrt_common_main_seh();
  return;
}

// ==========================================================================
// __security_check_cookie
// Address: 140001340   Size: 30 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie != __security_cookie) || ((short)(_StackCookie >> 0x30) != 0)) {
                    /* WARNING: Subroutine does not return */
    __report_gsfailure(_StackCookie);
  }
  return;
}

// ==========================================================================
// __scrt_acquire_startup_lock
// Address: 140001364   Size: 57 bytes
// ==========================================================================
ulonglong __scrt_acquire_startup_lock(void)

{
  bool bVar1;
  undefined7 extraout_var;
  void *pvVar2;
  ulonglong uVar3;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  pvVar2 = (void *)CONCAT71(extraout_var,bVar1);
  if ((int)pvVar2 == 0) {
LAB_140001392:
    uVar3 = (ulonglong)pvVar2 & 0xffffffffffffff00;
  }
  else {
    do {
      pvVar2 = (void *)0x0;
      LOCK();
      bVar1 = __scrt_native_startup_lock == (void *)0x0;
      if (bVar1) {
        __scrt_native_startup_lock = StackBase;
      }
      else {
        pvVar2 = __scrt_native_startup_lock;
      }
      UNLOCK();
      if (bVar1) goto LAB_140001392;
    } while (StackBase != pvVar2);
    uVar3 = CONCAT71((int7)((ulonglong)pvVar2 >> 8),1);
  }
  return uVar3;
}

// ==========================================================================
// __scrt_initialize_crt
// Address: 1400013a4   Size: 58 bytes
// ==========================================================================
longlong __scrt_initialize_crt(int param_1)

{
  char cVar1;
  uint7 extraout_var;
  uint7 uVar2;
  undefined7 extraout_var_00;
  uint7 extraout_var_01;
  
  if (param_1 == 0) {
    DAT_1400060d1 = 1;
  }
  __isa_available_init();
  cVar1 = __vcrt_initialize();
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = __vcrt_initialize();
    if (cVar1 != '\0') {
      return CONCAT71(extraout_var_00,1);
    }
    __vcrt_initialize();
    uVar2 = extraout_var_01;
  }
  return (ulonglong)uVar2 << 8;
}

// ==========================================================================
// __scrt_initialize_onexit_tables
// Address: 1400013e4   Size: 139 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __scrt_initialize_onexit_tables(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  ulonglong in_RAX;
  undefined7 extraout_var;
  undefined8 uVar3;
  
  if (DAT_1400060d0 == '\0') {
    if (1 < param_1) {
      __scrt_fastfail(5);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    bVar2 = __scrt_is_ucrt_dll_in_use();
    if (((int)CONCAT71(extraout_var,bVar2) == 0) || (param_1 != 0)) {
      in_RAX = 0xffffffffffffffff;
      DAT_1400060a0 = 0xffffffffffffffff;
      uRam00000001400060a8 = 0xffffffffffffffff;
      _DAT_1400060b0 = 0xffffffffffffffff;
      _DAT_1400060b8 = 0xffffffffffffffff;
      uRam00000001400060c0 = 0xffffffffffffffff;
      _DAT_1400060c8 = 0xffffffffffffffff;
    }
    else {
      in_RAX = _o__initialize_onexit_table(&DAT_1400060a0);
      if (((int)in_RAX != 0) ||
         (in_RAX = _o__initialize_onexit_table(&DAT_1400060b8), (int)in_RAX != 0)) {
        return in_RAX & 0xffffffffffffff00;
      }
    }
    DAT_1400060d0 = '\x01';
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}

// ==========================================================================
// __scrt_is_nonwritable_in_current_image
// Address: 140001478   Size: 150 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x000140001505) */
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

ulonglong __scrt_is_nonwritable_in_current_image(longlong param_1)

{
  ulonglong uVar1;
  uint7 uVar2;
  IMAGE_SECTION_HEADER *pIVar3;
  
  uVar1 = 0;
  for (pIVar3 = &IMAGE_SECTION_HEADER_140000210; pIVar3 != (IMAGE_SECTION_HEADER *)&DAT_140000328;
      pIVar3 = pIVar3 + 1) {
    if (((ulonglong)(uint)pIVar3->VirtualAddress <= param_1 - 0x140000000U) &&
       (uVar1 = (ulonglong)((pIVar3->Misc).PhysicalAddress + pIVar3->VirtualAddress),
       param_1 - 0x140000000U < uVar1)) goto LAB_1400014ee;
  }
  pIVar3 = (IMAGE_SECTION_HEADER *)0x0;
LAB_1400014ee:
  if (pIVar3 == (IMAGE_SECTION_HEADER *)0x0) {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar2 = (uint7)(uVar1 >> 8);
    if ((int)pIVar3->Characteristics < 0) {
      uVar1 = (ulonglong)uVar2 << 8;
    }
    else {
      uVar1 = CONCAT71(uVar2,1);
    }
  }
  return uVar1;
}

// ==========================================================================
// __scrt_release_startup_lock
// Address: 140001518   Size: 36 bytes
// ==========================================================================
void __scrt_release_startup_lock(char param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((CONCAT31(extraout_var,bVar1) != 0) && (param_1 == '\0')) {
    LOCK();
    __scrt_native_startup_lock = 0;
    UNLOCK();
  }
  return;
}

// ==========================================================================
// __scrt_uninitialize_crt
// Address: 140001544   Size: 41 bytes
// ==========================================================================
undefined1 __scrt_uninitialize_crt(undefined8 param_1,char param_2)

{
  if ((DAT_1400060d1 == '\0') || (param_2 == '\0')) {
    __vcrt_initialize();
    __vcrt_initialize();
  }
  return 1;
}

// ==========================================================================
// _onexit
// Address: 140001574   Size: 58 bytes
// ==========================================================================
_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  int iVar1;
  _onexit_t p_Var2;
  
  if (DAT_1400060a0 == -1) {
    iVar1 = _o__crt_atexit();
  }
  else {
    iVar1 = _register_onexit_function(&DAT_1400060a0);
  }
  p_Var2 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var2 = _Func;
  }
  return p_Var2;
}

// ==========================================================================
// atexit
// Address: 1400015b4   Size: 23 bytes
// ==========================================================================
int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}

// ==========================================================================
// __security_init_cookie
// Address: 1400015d4   Size: 177 bytes
// ==========================================================================
void __cdecl __security_init_cookie(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_res8;
  _FILETIME local_res10;
  _FILETIME local_18 [2];
  
  if (__security_cookie == 0x2b992ddfa232) {
    local_res10.dwLowDateTime = 0;
    local_res10.dwHighDateTime = 0;
    local_res8.QuadPart = 0;
    GetSystemTimeAsFileTime(&local_res10);
    local_18[0] = local_res10;
    DVar1 = GetCurrentThreadId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    QueryPerformanceCounter(&local_res8);
    __security_cookie =
         (local_res8.QuadPart << 0x20 ^ local_res8.QuadPart ^ (ulonglong)local_18[0] ^
         (ulonglong)local_18) & 0xffffffffffff;
    if (__security_cookie == 0x2b992ddfa232) {
      __security_cookie = 0x2b992ddfa233;
    }
  }
  __security_cookie_complement = ~__security_cookie;
  return;
}

// ==========================================================================
// _get_startup_argv_mode
// Address: 14000168c   Size: 6 bytes
// ==========================================================================
undefined8 _get_startup_argv_mode(void)

{
  return 1;
}

// ==========================================================================
// _get_startup_commit_mode
// Address: 140001698   Size: 3 bytes
// ==========================================================================
undefined8 _get_startup_commit_mode(void)

{
  return 0;
}

// ==========================================================================
// _get_startup_file_mode
// Address: 1400016a4   Size: 6 bytes
// ==========================================================================
undefined8 _get_startup_file_mode(void)

{
  return 0x4000;
}

// ==========================================================================
// __scrt_initialize_type_info
// Address: 1400016b0   Size: 14 bytes
// Mangled: ?__scrt_initialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_initialize_type_info(void) */

void __cdecl __scrt_initialize_type_info(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001400016b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeSListHead(&__type_info_root_node);
  return;
}

// ==========================================================================
// __vcrt_initialize
// Address: 1400016c4   Size: 3 bytes
// ==========================================================================
undefined1 __vcrt_initialize(void)

{
  return 1;
}

// ==========================================================================
// _guard_check_icall
// Address: 1400016d0   Size: 3 bytes
// ==========================================================================
void _guard_check_icall(void)

{
  return;
}

// ==========================================================================
// __scrt_initialize_default_local_stdio_options
// Address: 1400016dc   Size: 27 bytes
// ==========================================================================
void __scrt_initialize_default_local_stdio_options(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 0x24;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 2;
  return;
}

// ==========================================================================
// __scrt_get_dyn_tls_init_callback
// Address: 140001700   Size: 8 bytes
// ==========================================================================
undefined * __scrt_get_dyn_tls_init_callback(void)

{
  return &__dyn_tls_init_callback;
}

// ==========================================================================
// __scrt_get_dyn_tls_dtor_callback
// Address: 140001710   Size: 8 bytes
// ==========================================================================
undefined * __scrt_get_dyn_tls_dtor_callback(void)

{
  return &__dyn_tls_dtor_callback;
}

// ==========================================================================
// __crt_debugger_hook
// Address: 140001720   Size: 8 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __crt_debugger_hook(int param_1)

{
  ___scrt_debugger_hook_flag = 0;
  return;
}

// ==========================================================================
// __scrt_fastfail
// Address: 140001730   Size: 352 bytes
// ==========================================================================
void __scrt_fastfail(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  PRUNTIME_FUNCTION FunctionEntry;
  undefined1 *puVar4;
  undefined8 unaff_retaddr;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [232];
  undefined1 local_4d8 [152];
  undefined1 *local_440;
  DWORD64 local_3e0;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar4 = auStack_5c8;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar4 = auStack_5c0;
  }
  *(undefined8 *)(puVar4 + -8) = 0x140001764;
  __crt_debugger_hook(3);
  *(undefined8 *)(puVar4 + -8) = 0x140001775;
  memset(local_4d8,0,0x4d0);
  *(undefined8 *)(puVar4 + -8) = 0x14000177f;
  RtlCaptureContext(local_4d8);
  local_res10 = 0;
  *(undefined8 *)(puVar4 + -8) = 0x1400017a1;
  FunctionEntry = RtlLookupFunctionEntry(local_3e0,&local_res10,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    *(undefined8 *)(puVar4 + 0x38) = 0;
    local_res18 = 0;
    local_res20 = 0;
    *(undefined8 **)(puVar4 + 0x30) = &local_res18;
    *(undefined8 **)(puVar4 + 0x28) = &local_res20;
    *(undefined1 **)(puVar4 + 0x20) = local_4d8;
    *(undefined8 *)(puVar4 + -8) = 0x1400017f2;
    RtlVirtualUnwind(0,local_res10,local_3e0,FunctionEntry,*(PCONTEXT *)(puVar4 + 0x20),
                     *(PVOID **)(puVar4 + 0x28),*(PDWORD64 *)(puVar4 + 0x30),
                     *(PKNONVOLATILE_CONTEXT_POINTERS *)(puVar4 + 0x38));
  }
  local_440 = auStack_5c8 + 0x5d0;
  *(undefined8 *)(puVar4 + -8) = 0x140001824;
  memset(puVar4 + 0x50,0,0x98);
  *(undefined8 *)(puVar4 + 0x60) = unaff_retaddr;
  *(undefined4 *)(puVar4 + 0x50) = 0x40000015;
  *(undefined4 *)(puVar4 + 0x54) = 1;
  *(undefined8 *)(puVar4 + -8) = 0x140001846;
  BVar2 = IsDebuggerPresent();
  *(undefined1 **)(puVar4 + 0x40) = puVar4 + 0x50;
  *(undefined1 **)(puVar4 + 0x48) = local_4d8;
  *(undefined8 *)(puVar4 + -8) = 0x140001863;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  *(undefined8 *)(puVar4 + -8) = 0x14000186e;
  LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)(puVar4 + 0x40));
  if ((LVar3 == 0) && (BVar2 != 1)) {
    *(undefined8 *)(puVar4 + -8) = 0x14000187f;
    __crt_debugger_hook(3);
  }
  return;
}

// ==========================================================================
// __scrt_get_show_window_mode
// Address: 140001898   Size: 58 bytes
// ==========================================================================
WORD __scrt_get_show_window_mode(void)

{
  WORD WVar1;
  _STARTUPINFOW local_78;
  
  memset(&local_78,0,0x68);
  GetStartupInfoW(&local_78);
  WVar1 = 10;
  if (((byte)local_78.dwFlags & 1) != 0) {
    WVar1 = local_78.wShowWindow;
  }
  return WVar1;
}

// ==========================================================================
// __scrt_initialize_mta
// Address: 1400018d8   Size: 5 bytes   [thunk]
// ==========================================================================
undefined8 __scrt_initialize_mta(void)

{
  return 0;
}

// ==========================================================================
// __scrt_is_managed_app
// Address: 1400018e4   Size: 81 bytes
// ==========================================================================
ulonglong __scrt_is_managed_app(void)

{
  HMODULE pHVar1;
  ulonglong uVar2;
  int *piVar3;
  
  pHVar1 = GetModuleHandleW((LPCWSTR)0x0);
  if ((((pHVar1 == (HMODULE)0x0) || ((short)pHVar1->unused != 0x5a4d)) ||
      (piVar3 = (int *)((longlong)&pHVar1->unused + (longlong)pHVar1[0xf].unused), *piVar3 != 0x4550
      )) || ((pHVar1 = (HMODULE)0x20b, (short)piVar3[6] != 0x20b || ((uint)piVar3[0x21] < 0xf)))) {
    uVar2 = (ulonglong)pHVar1 & 0xffffffffffffff00;
  }
  else {
    uVar2 = CONCAT71(2,piVar3[0x3e] != 0);
  }
  return uVar2;
}

// ==========================================================================
// __scrt_set_unhandled_exception_filter
// Address: 14000193c   Size: 14 bytes
// ==========================================================================
void __scrt_set_unhandled_exception_filter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001943. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetUnhandledExceptionFilter(__scrt_unhandled_exception_filter);
  return;
}

// ==========================================================================
// __scrt_unhandled_exception_filter
// Address: 140001950   Size: 91 bytes
// ==========================================================================
undefined8 __scrt_unhandled_exception_filter(undefined8 *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  piVar1 = (int *)*param_1;
  if ((*piVar1 == -0x1f928c9d) && (piVar1[6] == 4)) {
    if ((piVar1[8] + 0xe66cfae0U < 3) || (piVar1[8] == 0x1994000)) {
      puVar3 = (undefined8 *)__current_exception();
      *puVar3 = piVar1;
      uVar4 = param_1[1];
      puVar3 = (undefined8 *)__current_exception_context();
      *puVar3 = uVar4;
      terminate();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
  }
  return 0;
}

// ==========================================================================
// _RTC_Initialize
// Address: 1400019b4   Size: 59 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _RTC_Initialize(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &__rtc_izz; puVar1 < &__rtc_izz; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

// ==========================================================================
// _RTC_Terminate
// Address: 140001a00   Size: 59 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _RTC_Terminate(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &__rtc_tzz; puVar1 < &__rtc_tzz; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

// ==========================================================================
// __raise_securityfailure
// Address: 140001a48   Size: 52 bytes
// ==========================================================================
void __raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE pvVar1;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  pvVar1 = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x000140001a75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(pvVar1,0xc0000409);
  return;
}

// ==========================================================================
// __report_gsfailure
// Address: 140001a90   Size: 210 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __report_gsfailure(uintptr_t _StackCookie)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_38;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x140001abb;
  capture_previous_context((PCONTEXT)&DAT_1400061a0);
  _DAT_140006110 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_140006238 = puVar3 + 0x40;
  _DAT_140006220 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_140006100 = 0xc0000409;
  _DAT_140006104 = 1;
  _DAT_140006118 = 1;
  DAT_140006120 = 2;
  *(undefined8 *)(puVar3 + 0x20) = __security_cookie;
  *(undefined8 *)(puVar3 + 0x28) = __security_cookie_complement;
  *(undefined8 *)(puVar3 + -8) = 0x140001b5d;
  DAT_140006298 = _DAT_140006110;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_140004000);
  return;
}

// ==========================================================================
// capture_previous_context
// Address: 140001b68   Size: 131 bytes
// ==========================================================================
void capture_previous_context(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  int iVar1;
  ulonglong local_res8 [2];
  PVOID local_res18 [2];
  
  local_res8[1] = 0;
  local_res8[0] = 0;
  local_res18[0] = (PVOID)0x0;
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  iVar1 = 0;
  do {
    FunctionEntry = RtlLookupFunctionEntry(ControlPc,local_res8,(PUNWIND_HISTORY_TABLE)0x0);
    if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
      return;
    }
    RtlVirtualUnwind(0,local_res8[0],ControlPc,FunctionEntry,param_1,local_res18,local_res8 + 1,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}

// ==========================================================================
// __isa_available_init
// Address: 140001bf4   Size: 428 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x000140001cbe) */
/* WARNING: Removing unreachable block (ram,0x000140001c2e) */
/* WARNING: Removing unreachable block (ram,0x000140001c07) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  uVar8 = 0;
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar4 = puVar2[3];
  if ((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) {
    ___memset_nt_threshold = 0xffffffffffffffff;
    uVar7 = *puVar2 & 0xfff3ff0;
    ___memset_fast_string_threshold = 0x8000;
    if ((((uVar7 == 0x106c0) || (uVar7 == 0x20660)) || (uVar7 == 0x20670)) ||
       ((uVar7 - 0x30650 < 0x21 &&
        ((0x100010001U >> ((ulonglong)(uVar7 - 0x30650) & 0x3f) & 1) != 0)))) {
      __favor = __favor | 1;
    }
  }
  if (6 < *piVar1) {
    lVar3 = cpuid_Extended_Feature_Enumeration_info(7);
    uVar8 = *(uint *)(lVar3 + 4);
    if ((uVar8 >> 9 & 1) != 0) {
      __favor = __favor | 2;
    }
  }
  ___isa_available = 1;
  __isa_enabled = 2;
  if ((uVar4 >> 0x14 & 1) != 0) {
    ___isa_available = 2;
    __isa_enabled = 6;
    if (((uVar4 >> 0x1b & 1) != 0) && ((uVar4 >> 0x1c & 1) != 0)) {
      uVar5 = xinuse(0);
      bVar6 = in_XCR0 & (byte)uVar5;
      if ((bVar6 & 6) == 6) {
        ___isa_available = 3;
        __isa_enabled = 0xe;
        if ((uVar8 & 0x20) != 0) {
          ___isa_available = 5;
          __isa_enabled = 0x2e;
          if (((uVar8 & 0xd0030000) == 0xd0030000) && ((bVar6 & 0xe0) == 0xe0)) {
            __isa_enabled = 0x6e;
            ___isa_available = 6;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// __scrt_is_ucrt_dll_in_use
// Address: 140001da8   Size: 12 bytes
// ==========================================================================
bool __scrt_is_ucrt_dll_in_use(void)

{
  return __scrt_ucrt_dll_is_in_use != 0;
}

// ==========================================================================
// _initterm
// Address: 140001dc6   Size: 6 bytes   [thunk]
// ==========================================================================
void _initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001dc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm();
  return;
}

// ==========================================================================
// _initterm_e
// Address: 140001dd2   Size: 6 bytes   [thunk]
// ==========================================================================
void _initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001dd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm_e();
  return;
}

// ==========================================================================
// _c_exit
// Address: 140001dde   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl _c_exit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001dde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _c_exit();
  return;
}

// ==========================================================================
// _register_thread_local_exe_atexit_callback
// Address: 140001dea   Size: 6 bytes   [thunk]
// ==========================================================================
void _register_thread_local_exe_atexit_callback(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001dea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _register_thread_local_exe_atexit_callback();
  return;
}

// ==========================================================================
// _o___p__commode
// Address: 140001df6   Size: 6 bytes   [thunk]
// ==========================================================================
void _o___p__commode(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001df6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___p__commode();
  return;
}

// ==========================================================================
// _cexit
// Address: 140001e02   Size: 6 bytes   [thunk]
// ==========================================================================
void _cexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__cexit();
  return;
}

// ==========================================================================
// _o__configthreadlocale
// Address: 140001e0e   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__configthreadlocale(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__configthreadlocale();
  return;
}

// ==========================================================================
// _configure_wide_argv
// Address: 140001e1a   Size: 6 bytes   [thunk]
// ==========================================================================
void _configure_wide_argv(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__configure_wide_argv();
  return;
}

// ==========================================================================
// _o__crt_atexit
// Address: 140001e26   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__crt_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__crt_atexit();
  return;
}

// ==========================================================================
// _exit
// Address: 140001e32   Size: 6 bytes   [thunk]
// ==========================================================================
void _exit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__exit();
  return;
}

// ==========================================================================
// _get_wide_winmain_command_line
// Address: 140001e3e   Size: 6 bytes   [thunk]
// ==========================================================================
void _get_wide_winmain_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__get_wide_winmain_command_line();
  return;
}

// ==========================================================================
// _o__initialize_onexit_table
// Address: 140001e4a   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__initialize_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__initialize_onexit_table();
  return;
}

// ==========================================================================
// _initialize_wide_environment
// Address: 140001e56   Size: 6 bytes   [thunk]
// ==========================================================================
void _initialize_wide_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__initialize_wide_environment();
  return;
}

// ==========================================================================
// _register_onexit_function
// Address: 140001e62   Size: 6 bytes   [thunk]
// ==========================================================================
void _register_onexit_function(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__register_onexit_function();
  return;
}

// ==========================================================================
// _o__seh_filter_exe
// Address: 140001e6e   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__seh_filter_exe(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__seh_filter_exe();
  return;
}

// ==========================================================================
// _o__set_app_type
// Address: 140001e7a   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__set_app_type(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__set_app_type();
  return;
}

// ==========================================================================
// _set_fmode
// Address: 140001e86   Size: 6 bytes   [thunk]
// ==========================================================================
void _set_fmode(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__set_fmode();
  return;
}

// ==========================================================================
// _set_new_mode
// Address: 140001e92   Size: 6 bytes   [thunk]
// ==========================================================================
void _set_new_mode(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__set_new_mode();
  return;
}

// ==========================================================================
// exit
// Address: 140001e9e   Size: 6 bytes   [thunk]
// ==========================================================================
void exit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001e9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_exit();
  return;
}

// ==========================================================================
// _o_free
// Address: 140001eaa   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_free();
  return;
}

// ==========================================================================
// terminate
// Address: 140001eb6   Size: 6 bytes   [thunk]
// ==========================================================================
void terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001eb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_terminate();
  return;
}

// ==========================================================================
// __C_specific_handler
// Address: 140001ec2   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EXCEPTION_DISPOSITION
__C_specific_handler
          (_EXCEPTION_RECORD *ExceptionRecord,void *EstablisherFrame,_CONTEXT *ContextRecord,
          _DISPATCHER_CONTEXT *DispatcherContext)

{
  EXCEPTION_DISPOSITION EVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000140001ec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EVar1 = __C_specific_handler(ExceptionRecord,EstablisherFrame,ContextRecord,DispatcherContext);
  return EVar1;
}

// ==========================================================================
// __current_exception
// Address: 140001ece   Size: 6 bytes   [thunk]
// ==========================================================================
void __current_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001ece. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception();
  return;
}

// ==========================================================================
// __current_exception_context
// Address: 140001eda   Size: 6 bytes   [thunk]
// ==========================================================================
void __current_exception_context(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140001eda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception_context();
  return;
}

// ==========================================================================
// memset
// Address: 140001ee6   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000140001ee6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}

// ==========================================================================
// CreateWiaDevice
// Address: 140001f0c   Size: 391 bytes
// Mangled: ?CreateWiaDevice@@YAJW4EPropertiesDeviceType@@PEBGAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl CreateWiaDevice(enum EPropertiesDeviceType,unsigned short const * __ptr64,struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
CreateWiaDevice(EPropertiesDeviceType param_1,ushort *param_2,_GUID *param_3,void **param_4)

{
  code *pcVar1;
  longlong *plVar2;
  HRESULT HVar3;
  BSTR pOVar4;
  _GUID *local_res18;
  longlong *local_res20;
  
  *param_4 = (void *)0x0;
  local_res20 = (longlong *)0x0;
  pOVar4 = (BSTR)param_2;
  local_res18 = param_3;
  if (param_1 == 1) {
    HVar3 = CoCreateInstance((IID *)&CLSID_WiaDevMgr2,(LPUNKNOWN)0x0,4,
                             (IID *)&_GUID_79c07cf1_cbdd_41ee_8ec3_f00080cada7a,&local_res20);
    plVar2 = local_res20;
    if (HVar3 < 0) goto LAB_140002044;
    local_res18 = (_GUID *)0x0;
    pcVar1 = *(code **)(*local_res20 + 0x20);
    if ((param_2 != (ushort *)0x0) &&
       (pOVar4 = SysAllocString((OLECHAR *)param_2), pOVar4 == (BSTR)0x0)) {
                    /* WARNING: Subroutine does not return */
      ATL::AtlThrowImpl((long)param_2);
    }
    HVar3 = (*pcVar1)(plVar2,0,pOVar4,&local_res18);
  }
  else {
    HVar3 = CoCreateInstance((IID *)&CLSID_WiaDevMgr,(LPUNKNOWN)0x0,4,
                             (IID *)&_GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811,&local_res20);
    plVar2 = local_res20;
    if (HVar3 < 0) goto LAB_140002044;
    local_res18 = (_GUID *)0x0;
    pcVar1 = *(code **)(*local_res20 + 0x20);
    if ((param_2 != (ushort *)0x0) &&
       (pOVar4 = SysAllocString((OLECHAR *)param_2), pOVar4 == (BSTR)0x0)) {
                    /* WARNING: Subroutine does not return */
      ATL::AtlThrowImpl((long)param_2);
    }
    HVar3 = (*pcVar1)(plVar2,pOVar4,&local_res18);
  }
  SysFreeString(pOVar4);
  if (-1 < HVar3) {
    HVar3 = (*(code *)**(undefined8 **)local_res18)
                      (local_res18,&_GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6,param_4);
  }
  if (local_res18 != (_GUID *)0x0) {
    (**(code **)(*(longlong *)local_res18 + 0x10))();
  }
LAB_140002044:
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x10))();
  }
  return HVar3;
}

// ==========================================================================
// LaunchControlPanel
// Address: 14000209c   Size: 329 bytes
// Mangled: ?LaunchControlPanel@@YAJPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl LaunchControlPanel(struct HWND__ * __ptr64) */

long __cdecl LaunchControlPanel(HWND__ *param_1)

{
  int iVar1;
  undefined1 auStackY_268 [32];
  longlong *local_238 [2];
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_268;
  iVar1 = CoInitializeEx((LPVOID)0x0,6);
  if (iVar1 < 0) {
    iVar1 = CoInitializeEx((LPVOID)0x0,4);
  }
  if (-1 < iVar1) {
    local_238[0] = (longlong *)0x0;
    iVar1 = CoCreateInstance((IID *)&CLSID_PhotoAcquireDeviceSelectionDialog,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_00f28837_55dd_4f37_aaf5_6855a9640467,local_238);
    if (-1 < iVar1) {
      memset(local_228,0,0x208);
      LoadStringW((HINSTANCE)&IMAGE_DOS_HEADER_140000000,0x67,local_228,0x104);
      iVar1 = (**(code **)(*local_238[0] + 0x18))(local_238[0],local_228);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*local_238[0] + 0x28))(local_238[0],param_1,0x1000f,0);
      }
    }
    if (local_238[0] != (longlong *)0x0) {
      (**(code **)(*local_238[0] + 0x10))();
    }
    CoUninitialize();
  }
  return iVar1;
}

// ==========================================================================
// ShowWiaProperties
// Address: 1400021ec   Size: 1208 bytes
// Mangled: ?ShowWiaProperties@@YAJPEAUHWND__@@W4EPropertiesDeviceType@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl ShowWiaProperties(struct HWND__ * __ptr64,enum EPropertiesDeviceType,unsigned short
   const * __ptr64) */

long __cdecl ShowWiaProperties(HWND__ *param_1,EPropertiesDeviceType param_2,ushort *param_3)

{
  code *pcVar1;
  int iVar2;
  DWORD DVar3;
  DWORD DVar4;
  INT_PTR IVar5;
  longlong *plVar6;
  BSTR bstrString;
  _GUID *p_Var7;
  undefined1 auStackY_5c8 [32];
  longlong *local_598;
  longlong *local_590;
  longlong *local_588;
  undefined8 local_580;
  short local_578 [5];
  undefined6 uStack_56e;
  undefined2 uStack_568;
  undefined4 local_566;
  undefined2 local_562;
  PROPSHEETHEADERW_V2 local_558;
  WCHAR local_4f8 [104];
  WCHAR local_428 [504];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_5c8;
  iVar2 = CoInitializeEx((LPVOID)0x0,6);
  if (iVar2 < 0) {
    iVar2 = CoInitializeEx((LPVOID)0x0,4);
  }
  if (iVar2 < 0) {
    return iVar2;
  }
  p_Var7 = (_GUID *)0x60;
  memset(&local_558,0,0x60);
  local_558.hInstance = DAT_140006678;
  local_558.dwSize = 0x60;
  local_558.hwndParent = param_1;
  if (param_2 == 2) {
    local_590 = (longlong *)0x0;
    DVar3 = StiCreateInstanceW(&IMAGE_DOS_HEADER_140000000,0x1000002,&local_590,0);
    plVar6 = local_590;
    if (-1 < (int)DVar3) {
      local_598 = (longlong *)0x0;
      pcVar1 = *(code **)(*local_590 + 0x28);
      if (param_3 == (ushort *)0x0) {
        bstrString = (BSTR)0x0;
      }
      else {
        bstrString = SysAllocString((OLECHAR *)param_3);
        if (bstrString == (BSTR)0x0) {
                    /* WARNING: Subroutine does not return */
          ATL::AtlThrowImpl((long)param_3);
        }
      }
      DVar3 = (*pcVar1)(plVar6,bstrString,&local_598);
      SysFreeString(bstrString);
      if (-1 < (int)DVar3) {
        local_588 = (longlong *)0x0;
        DVar3 = CoCreateInstance((IID *)&CLSID_WiaPropHelp,(LPUNKNOWN)0x0,1,
                                 (IID *)&_GUID_7062368c_9017_49c6_a07b_5cd3eab0de7d,&local_588);
        if ((-1 < (int)DVar3) &&
           (DVar3 = (**(code **)(*local_588 + 0x18))(local_588,local_598,&local_558),
           -1 < (int)DVar3)) {
          local_558.pszCaption = (LPCWSTR)local_598[0x26];
          local_558.dwFlags = local_558.dwFlags | 0x2000081;
          IVar5 = PropertySheetW(&local_558);
          if ((IVar5 < 0) && (DVar3 = GetLastError(), 0 < (int)DVar3)) {
            DVar3 = DVar3 & 0xffff | 0x80070000;
          }
        }
        LocalFree(local_598);
        if (local_588 != (longlong *)0x0) {
          (**(code **)(*local_588 + 0x10))();
        }
      }
    }
    if (local_558.u3.ppsp != (LPCPROPSHEETPAGEW)0x0) {
      LocalFree(local_558.u3.ppsp);
      local_558.u3.ppsp = (LPCPROPSHEETPAGEW)0x0;
    }
    plVar6 = local_590;
    goto LAB_14000265a;
  }
  local_598 = (longlong *)0x0;
  DVar3 = CreateWiaDevice(param_2,param_3,p_Var7,&local_598);
  if ((int)DVar3 < 0) {
    if (DVar3 == 0x80210005) {
      memset(local_4f8,0,200);
      memset(local_428,0,1000);
      iVar2 = LoadStringW((HINSTANCE)&IMAGE_DOS_HEADER_140000000,0x67,local_4f8,100);
      if (iVar2 == 0) {
        DVar4 = GetLastError();
        if (0 < (int)DVar4) {
          DVar4 = DVar4 & 0xffff | 0x80070000;
        }
        if ((int)DVar4 < 0) goto LAB_14000263c;
      }
      iVar2 = LoadStringW((HINSTANCE)&IMAGE_DOS_HEADER_140000000,0x69,local_428,500);
      if (iVar2 == 0) {
        DVar4 = GetLastError();
        if (0 < (int)DVar4) {
          DVar4 = DVar4 & 0xffff | 0x80070000;
        }
        if ((int)DVar4 < 0) goto LAB_14000263c;
      }
      MessageBoxW(param_1,local_428,local_4f8,0x30);
    }
  }
  else {
    local_578[0] = 0;
    local_566 = 0;
    local_562 = 0;
    local_580 = 7;
    local_588 = (longlong *)CONCAT44(local_588._4_4_,1);
    local_578[1] = 0;
    local_578[2] = 0;
    local_578[3] = 0;
    local_578[4] = 0;
    uStack_56e = 0;
    uStack_568 = 0;
    iVar2 = (**(code **)(*local_598 + 0x18))(local_598,1,&local_588,local_578);
    if (iVar2 == 0) {
      if ((local_578[0] == 8) && (CONCAT62(uStack_56e,local_578[4]) != 0)) {
        local_590 = (longlong *)0x0;
        DVar3 = CoCreateInstance((IID *)&CLSID_WiaPropHelp,(LPUNKNOWN)0x0,1,
                                 (IID *)&_GUID_7eed2e9b_acda_11d2_8080_00805f6596d2,&local_590);
        if ((-1 < (int)DVar3) &&
           (DVar3 = (**(code **)(*local_590 + 0x20))(local_590,local_598,&local_558),
           -1 < (int)DVar3)) {
          local_558.pszCaption = (LPCWSTR)CONCAT62(uStack_56e,local_578[4]);
          local_558.dwFlags = local_558.dwFlags | 0x2000081;
          IVar5 = PropertySheetW(&local_558);
          if ((IVar5 < 0) && (DVar3 = GetLastError(), 0 < (int)DVar3)) {
            DVar3 = DVar3 & 0xffff | 0x80070000;
          }
        }
        if (local_590 != (longlong *)0x0) {
          (**(code **)(*local_590 + 0x10))();
        }
      }
      else {
        DVar3 = 0x8000ffff;
      }
      FreePropVariantArray(1,(PROPVARIANT *)local_578);
    }
    else {
      DVar3 = 0x80070002;
    }
  }
LAB_14000263c:
  if (local_558.u3.ppsp != (LPCPROPSHEETPAGEW)0x0) {
    LocalFree(local_558.u3.ppsp);
    local_558.u3.ppsp = (LPCPROPSHEETPAGEW)0x0;
  }
  plVar6 = local_598;
LAB_14000265a:
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x10))();
  }
  CoUninitialize();
  return DVar3;
}

// ==========================================================================
// wWinMain
// Address: 1400026c8   Size: 806 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

int __stdcall wWinMain(HINSTANCE hInstance,HINSTANCE hPrevInstance,LPWSTR lpCmdLine,int nShowCmd)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  BOOL BVar4;
  DWORD DVar5;
  LPWSTR *hMem;
  HMODULE hModule;
  FARPROC pFVar6;
  HWND pHVar7;
  int iVar8;
  longlong lVar9;
  HWND__ *pHVar10;
  LPWSTR *ppWVar11;
  undefined **ppuVar12;
  LPCWSTR pszStr1;
  EPropertiesDeviceType local_48;
  int local_44;
  LPWSTR local_40;
  HWND__ *local_38;
  
  DAT_140006678 = hInstance;
  HeapSetInformation((HANDLE)0x0,HeapEnableTerminationOnCorruption,(PVOID)0x0,0);
  local_40 = (LPWSTR)0x0;
  local_48 = 0;
  local_38 = (HWND__ *)0x0;
  DVar5 = 0;
  bVar1 = false;
  local_44 = 0;
  hMem = CommandLineToArgvW(lpCmdLine,&local_44);
  pHVar10 = (HWND__ *)0x0;
  if ((hMem != (LPWSTR *)0x0) && (iVar8 = 0, 0 < local_44)) {
    ppWVar11 = hMem;
    do {
      if ((int)DVar5 < 0) goto LAB_1400029bf;
      if (((**ppWVar11 + L'ￓ' & 0xfffdU) == 0) && (pszStr1 = *ppWVar11 + 1, *pszStr1 != L'\0')) {
        iVar2 = StrCmpICW(pszStr1,L"InstallWiaDevice");
        if (iVar2 == 0) {
          bVar1 = true;
          goto LAB_140002832;
        }
        iVar2 = StrCmpICW(pszStr1,L"WindowHandle");
        if (iVar2 != 0) {
          uVar3 = 0;
          lVar9 = 0;
          ppuVar12 = &PTR_u_WiaPropertiesVe_140004010;
          do {
            iVar2 = StrCmpICW(pszStr1,(LPCWSTR)*ppuVar12);
            if (iVar2 == 0) {
              iVar2 = iVar8 + 1;
              if (iVar2 < local_44) {
                ppWVar11 = ppWVar11 + 1;
                local_40 = *ppWVar11;
                local_48 = (&DAT_140004018)[lVar9 * 4];
                goto LAB_14000283c;
              }
              DVar5 = 0x80070057;
              break;
            }
            uVar3 = uVar3 + 1;
            lVar9 = lVar9 + 1;
            ppuVar12 = ppuVar12 + 2;
          } while (uVar3 < 3);
          goto LAB_140002832;
        }
        iVar2 = iVar8 + 1;
        if (local_44 <= iVar2) {
          DVar5 = 0x80070057;
          goto LAB_140002832;
        }
        ppWVar11 = ppWVar11 + 1;
        uVar3 = _o_wcstoul(*ppWVar11,0,10);
        local_38 = (HWND__ *)(ulonglong)uVar3;
        BVar4 = IsWindow((HWND)(ulonglong)uVar3);
        if (BVar4 == 0) {
          DVar5 = 0x80070578;
        }
      }
      else {
LAB_140002832:
        iVar2 = iVar8;
      }
LAB_14000283c:
      iVar8 = iVar2 + 1;
      ppWVar11 = ppWVar11 + 1;
    } while (iVar8 < local_44);
    if ((int)DVar5 < 0) goto LAB_1400029bf;
    if (bVar1) {
      DVar5 = 0;
      hModule = LoadLibraryW(L"sti_ci.dll");
      if (hModule == (HMODULE)0x0) {
        DVar5 = GetLastError();
        if (0 < (int)DVar5) {
          DVar5 = DVar5 & 0xffff | 0x80070000;
        }
      }
      else {
        pFVar6 = GetProcAddress(hModule,"AddDevice");
        if (pFVar6 == (FARPROC)0x0) {
          DVar5 = GetLastError();
          if (0 < (int)DVar5) {
            DVar5 = DVar5 & 0xffff | 0x80070000;
          }
        }
        else {
          pHVar7 = GetDesktopWindow();
          (*pFVar6)(pHVar7,hModule,"",5);
        }
        FreeLibrary(hModule);
      }
      goto LAB_1400029bf;
    }
    if (local_40 != (LPWSTR)0x0) {
      DVar5 = ShowWiaProperties(local_38,local_48,(ushort *)local_40);
      goto LAB_1400029bf;
    }
    pHVar10 = local_38;
  }
  DVar5 = LaunchControlPanel(pHVar10);
  if (hMem == (LPWSTR *)0x0) {
    return DVar5;
  }
LAB_1400029bf:
  LocalFree(hMem);
  return DVar5;
}

// ==========================================================================
// __GSHandlerCheck
// Address: 1400029f8   Size: 29 bytes
// ==========================================================================
undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}

// ==========================================================================
// __GSHandlerCheckCommon
// Address: 140002a1c   Size: 91 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8);
  uVar1 = *(ulonglong *)(param_2 + 8);
  if ((*(byte *)(uVar2 + 3 + uVar1) & 0xf) != 0) {
    uVar1 = (ulonglong)(*(byte *)(uVar2 + 3 + uVar1) & 0xfffffff0);
  }
  return uVar1;
}

// ==========================================================================
// _guard_dispatch_icall
// Address: 140002aa0   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

// ==========================================================================
// _guard_dispatch_icall
// Address: 140002ac0   Size: 2 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000140002ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ==========================================================================
// _guard_xfg_dispatch_icall_nop
// Address: 140002ae0   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_xfg_dispatch_icall_nop(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

// ==========================================================================
// __scrt_is_nonwritable_in_current_image$filt$0
// Address: 140002b10   Size: 23 bytes
// ==========================================================================
bool __scrt_is_nonwritable_in_current_image_filt_0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}

// ==========================================================================
// _guard_dispatch_icall$thunk$10345483385596137414
// Address: 140003010   Size: 5 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall_thunk_10345483385596137414(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

