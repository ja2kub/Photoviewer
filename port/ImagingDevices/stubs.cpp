#include "compat.h"
void *swi(int) { return 0; }
void halt_baddata() {}
GhidraRet ATL_CComBSTR_CComBSTR(...) { return {}; }
GhidraRet ATL__CComPtrBase_IWiaDevMgr2__dtor_CComPtrBase_IWiaDevMgr2(...) { return {}; }
GhidraRet AtlThrowImpl(...) { return {}; }
GhidraRet CoCreateInstance(...) { return {}; }
GhidraRet CoInitializeEx(...) { return {}; }
GhidraRet CoUninitialize(...) { return {}; }
GhidraRet CommandLineToArgvW(...) { return {}; }
GhidraRet FreeLibrary(...) { return {}; }
GhidraRet FreePropVariantArray(...) { return {}; }
GhidraRet GetCurrentProcess(...) { return {}; }
GhidraRet GetCurrentProcessId(...) { return {}; }
GhidraRet GetCurrentThreadId(...) { return {}; }
GhidraRet GetDesktopWindow(...) { return {}; }
GhidraRet GetLastError(...) { return {}; }
GhidraRet GetModuleHandleW(...) { return {}; }
GhidraRet GetProcAddress(...) { return {}; }
GhidraRet GetStartupInfoW(...) { return {}; }
GhidraRet GetSystemTimeAsFileTime(...) { return {}; }
GhidraRet HeapSetInformation(...) { return {}; }
GhidraRet InitializeSListHead(...) { return {}; }
GhidraRet IsDebuggerPresent(...) { return {}; }
GhidraRet IsProcessorFeaturePresent(...) { return {}; }
GhidraRet IsWindow(...) { return {}; }
GhidraRet LoadLibraryW(...) { return {}; }
GhidraRet LoadStringW(...) { return {}; }
GhidraRet LocalFree(...) { return {}; }
GhidraRet MessageBoxW(...) { return {}; }
GhidraRet PropertySheetW(...) { return {}; }
GhidraRet QueryPerformanceCounter(...) { return {}; }
GhidraRet RaiseException(...) { return {}; }
GhidraRet SetUnhandledExceptionFilter(...) { return {}; }
GhidraRet StiCreateInstanceW(...) { return {}; }
GhidraRet StrCmpICW(...) { return {}; }
GhidraRet SysAllocString(...) { return {}; }
GhidraRet SysFreeString(...) { return {}; }
GhidraRet TerminateProcess(...) { return {}; }
GhidraRet UnhandledExceptionFilter(...) { return {}; }
GhidraRet _AtlRaiseException(...) { return {}; }
GhidraRet __current_exception(...) { return {}; }
GhidraRet __current_exception_context(...) { return {}; }
GhidraRet __scrt_initialize_type_info(...) { return {}; }
GhidraRet _c_exit(...) { return {}; }
GhidraRet _o__seh_filter_exe(...) { return {}; }
GhidraRet cpuid_Extended_Feature_Enumeration_info(...) { return {}; }
GhidraRet cpuid_Version_info(...) { return {}; }
GhidraRet cpuid_basic_info(...) { return {}; }
GhidraRet except_handler4_common(...) { return {}; }
GhidraRet initterm(...) { return {}; }
GhidraRet initterm_e(...) { return {}; }
GhidraRet o___p__commode(...) { return {}; }
GhidraRet o__cexit(...) { return {}; }
GhidraRet o__configthreadlocale(...) { return {}; }
GhidraRet o__configure_wide_argv(...) { return {}; }
GhidraRet o__controlfp_s(...) { return {}; }
GhidraRet o__crt_atexit(...) { return {}; }
GhidraRet o__exit(...) { return {}; }
GhidraRet o__get_wide_winmain_command_line(...) { return {}; }
GhidraRet o__initialize_onexit_table(...) { return {}; }
GhidraRet o__initialize_wide_environment(...) { return {}; }
GhidraRet o__register_onexit_function(...) { return {}; }
GhidraRet o__set_app_type(...) { return {}; }
GhidraRet o__set_fmode(...) { return {}; }
GhidraRet o__set_new_mode(...) { return {}; }
GhidraRet o_exit(...) { return {}; }
GhidraRet o_free(...) { return {}; }
GhidraRet o_terminate(...) { return {}; }
GhidraRet o_wcstoul(...) { return {}; }
GhidraRet register_thread_local_exe_atexit_callback(...) { return {}; }
GhidraRet xinuse(...) { return {}; }
GhidraExtAny DAT_0040100c;
GhidraExtAny DAT_00403078;
GhidraExtAny DAT_00403084;
GhidraExtAny DAT_00403090;
GhidraExtAny DAT_00403091;
GhidraExtAny DAT_004030bc;
GhidraExtAny DAT_004031b0;
GhidraExtAny DAT_004033d0;
GhidraExtAny IMAGE_DOS_HEADER_00400000;
GhidraExtAny MXCSR;
GhidraExtAny PTR_DAT_00401000;
GhidraExtAny PTR_u_WiaPropertiesVe_00401008;
GhidraExtAny _DAT_0040307c;
GhidraExtAny _DAT_00403080;
GhidraExtAny _DAT_00403084;
GhidraExtAny _DAT_00403088;
GhidraExtAny _DAT_0040308c;
GhidraExtAny _DAT_004030a8;
GhidraExtAny _DAT_004030ac;
GhidraExtAny _DAT_004030b4;
GhidraExtAny _DAT_004030b8;
GhidraExtAny _DAT_004030f8;
GhidraExtAny _DAT_00403184;
GhidraExtAny _DAT_00403188;
GhidraExtAny _DAT_0040318c;
GhidraExtAny _DAT_00403190;
GhidraExtAny _DAT_00403194;
GhidraExtAny _DAT_00403198;
GhidraExtAny _DAT_0040319c;
GhidraExtAny _DAT_004031a0;
GhidraExtAny _DAT_004031a4;
GhidraExtAny _DAT_004031a8;
GhidraExtAny _DAT_004031ac;
GhidraExtAny _DAT_004031b4;
GhidraExtAny _DAT_004031b8;
GhidraExtAny _DAT_004031bc;
GhidraExtAny _DAT_004031c0;
GhidraExtAny ____scrt_debugger_hook_flag;
GhidraExtAny __local_stdio_printf_options;
GhidraExtAny __local_stdio_scanf_options;
GhidraExtAny _func_4879;
GhidraExtAny extraout_var;
GhidraExtAny extraout_var_00;
GhidraExtAny extraout_var_01;
GhidraExtAny int3;
GhidraExtAny param_1;
GhidraExtAny uVar2;
GhidraRet GhidraQ_local_stdio_printf_options(...) { return {}; }
GhidraRet __except_handler4_common(...) { return {}; }
GhidraRet _atexit(...) { return {}; }
extern "C" GhidraRet pv_stub_11(...) asm("GhidraQ_local_stdio_printf_options_OptionsStorage");
extern "C" GhidraRet pv_stub_11(...) { return {}; }
extern "C" GhidraRet pv_stub_12(...) asm("GhidraQ_local_stdio_scanf_options_OptionsStorage");
extern "C" GhidraRet pv_stub_12(...) { return {}; }
extern "C" GhidraRet pv_stub_13(...) asm("_Z10__inittermz");
extern "C" GhidraRet pv_stub_13(...) { return {}; }
extern "C" GhidraRet pv_stub_14(...) asm("_Z12__initterm_ez");
extern "C" GhidraRet pv_stub_14(...) { return {}; }
extern "C" GhidraRet pv_stub_15(...) asm("_Z14__o__set_fmodez");
extern "C" GhidraRet pv_stub_15(...) { return {}; }
extern "C" GhidraRet pv_stub_16(...) asm("_Z15__o__crt_atexitz");
extern "C" GhidraRet pv_stub_16(...) { return {}; }
extern "C" GhidraRet pv_stub_17(...) asm("_Z16__o___p__commodez");
extern "C" GhidraRet pv_stub_17(...) { return {}; }
extern "C" GhidraRet pv_stub_18(...) asm("_Z16__o__controlfp_sz");
extern "C" GhidraRet pv_stub_18(...) { return {}; }
extern "C" GhidraRet pv_stub_19(...) asm("_Z17__o__set_app_typez");
extern "C" GhidraRet pv_stub_19(...) { return {}; }
extern "C" GhidraRet pv_stub_20(...) asm("_Z17__o__set_new_modez");
extern "C" GhidraRet pv_stub_20(...) { return {}; }
extern "C" GhidraRet pv_stub_21(...) asm("_Z20___current_exceptionz");
extern "C" GhidraRet pv_stub_21(...) { return {}; }
extern "C" GhidraRet pv_stub_22(...) asm("_Z20__configthreadlocalez");
extern "C" GhidraRet pv_stub_22(...) { return {}; }
extern "C" GhidraRet pv_stub_23(...) asm("_Z21__configure_wide_argvz");
extern "C" GhidraRet pv_stub_23(...) { return {}; }
extern "C" GhidraRet pv_stub_24(...) asm("_Z25__initialize_onexit_tablez");
extern "C" GhidraRet pv_stub_24(...) { return {}; }
extern "C" GhidraRet pv_stub_25(...) asm("_Z28___current_exception_contextz");
extern "C" GhidraRet pv_stub_25(...) { return {}; }
extern "C" GhidraRet pv_stub_26(...) asm("_Z29__o__register_onexit_functionz");
extern "C" GhidraRet pv_stub_26(...) { return {}; }
extern "C" GhidraRet pv_stub_27(...) asm("_Z34__o__get_wide_winmain_command_linez");
extern "C" GhidraRet pv_stub_27(...) { return {}; }
extern "C" GhidraRet pv_stub_28(...) asm("_Z43__register_thread_local_exe_atexit_callbackz");
extern "C" GhidraRet pv_stub_28(...) { return {}; }
