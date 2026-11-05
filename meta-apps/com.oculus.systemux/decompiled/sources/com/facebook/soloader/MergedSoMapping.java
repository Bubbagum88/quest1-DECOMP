package com.facebook.soloader;

/* compiled from: MergedLibraryMapping.java */
/* loaded from: classes.dex */
class MergedSoMapping {
    MergedSoMapping() {
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:146:0x0254  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static java.lang.String mapLibName(java.lang.String r1) {
        /*
            Method dump skipped, instructions count: 894
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.MergedSoMapping.mapLibName(java.lang.String):java.lang.String");
    }

    static void invokeJniOnload(String str) {
        if (doInvokeJniOnload(str) != 0) {
            throw new UnsatisfiedLinkError("Failed to invoke native library JNI_OnLoad");
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:146:0x0254  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static int doInvokeJniOnload(java.lang.String r3) {
        /*
            Method dump skipped, instructions count: 1146
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.MergedSoMapping.doInvokeJniOnload(java.lang.String):int");
    }

    /* compiled from: MergedLibraryMapping.java */
    static class Invoke_JNI_OnLoad {
        static native int libfbandroid_libraries_profilo_cpp_providers_so();

        static native int libfbbacktrace_so();

        static native int libmalloc_hooks_so();

        static native int libmem_alloc_marker_so();

        static native int libmuseumutils_so();

        static native int libnative_allocation_hooks_installer_jni_so();

        static native int libnative_mem_tracing_so();

        static native int libplthooks_so();

        static native int libprofilo_apiimpl_so();

        static native int libprofilo_async_unwinder_so();

        static native int libprofilo_atrace_so();

        static native int libprofilo_block_logger_so();

        static native int libprofilo_config_so();

        static native int libprofilo_configjni_so();

        static native int libprofilo_counters_so();

        static native int libprofilo_dalvik_tracer_so();

        static native int libprofilo_jmulti_buffer_logger_so();

        static native int libprofilo_jni_helpers_so();

        static native int libprofilo_logger_so();

        static native int libprofilo_mapping_logger_so();

        static native int libprofilo_mappings_so();

        static native int libprofilo_memory_mapping_actions_so();

        static native int libprofilo_memory_so();

        static native int libprofilo_mmap_file_writer_so();

        static native int libprofilo_mmapbuf_buffer_jni_so();

        static native int libprofilo_mmapbuf_buffer_so();

        static native int libprofilo_mmapbuf_rdr_so();

        static native int libprofilo_mmapbuf_so();

        static native int libprofilo_multi_buffer_logger_so();

        static native int libprofilo_native_memory_so();

        static native int libprofilo_signal_handler_so();

        static native int libprofilo_so();

        static native int libprofilo_stacktrace_artcompat_so();

        static native int libprofilo_stacktrace_so();

        static native int libprofilo_systemcounters_so();

        static native int libprofilo_threadmetadata_so();

        static native int libprofilo_util_so();

        static native int libprofiloprofilerunwindc500_so();

        static native int libprofiloprofilerunwindc510_so();

        static native int libprofiloprofilerunwindc600_so();

        static native int libprofiloprofilerunwindc700_so();

        static native int libprofiloprofilerunwindc710_so();

        static native int libprofiloprofilerunwindc711_so();

        static native int libprofiloprofilerunwindc712_so();

        static native int libprofiloprofilerunwindc800_so();

        static native int libprofiloprofilerunwindc810_so();

        static native int libprofiloprofilerunwindc900_so();

        Invoke_JNI_OnLoad() {
        }
    }
}
