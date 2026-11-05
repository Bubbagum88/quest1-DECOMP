package com.facebook.profilo.mmapbuf.writer;

import com.facebook.jni.HybridData;
import com.facebook.jni.annotations.DoNotStrip;
import com.facebook.profilo.writer.NativeTraceWriterCallbacks;
import com.facebook.soloader.SoLoader;

@DoNotStrip
/* loaded from: classes.dex */
public class MmapBufferTraceWriter {

    @DoNotStrip
    private final HybridData mHybridData = initHybrid();

    @DoNotStrip
    private static native HybridData initHybrid();

    @DoNotStrip
    public native long nativeInitAndVerify(String str);

    @DoNotStrip
    public native void nativeWriteTrace(String str, boolean z, String str2, String str3, int i, NativeTraceWriterCallbacks nativeTraceWriterCallbacks, String[] strArr);

    static {
        SoLoader.loadLibrary("profilo_mmap_file_writer");
    }
}
