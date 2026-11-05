package com.facebook.profilo.writer;

import com.facebook.jni.HybridData;
import com.facebook.profilo.mmapbuf.core.Buffer;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import javax.annotation.Nullable;

@DoNotStrip
/* loaded from: classes.dex */
public final class NativeTraceWriter {

    @DoNotStrip
    private HybridData mHybridData;

    private static native HybridData initHybrid(Buffer buffer, String str, String str2, @Nullable NativeTraceWriterCallbacks nativeTraceWriterCallbacks);

    public native void dump(long j);

    public native String getTraceFolder(long j);

    public native void loop();

    static {
        SoLoader.loadLibrary("profilo");
    }

    public NativeTraceWriter(Buffer buffer, String str, String str2, @Nullable NativeTraceWriterCallbacks nativeTraceWriterCallbacks) {
        this.mHybridData = initHybrid(buffer, str, str2, nativeTraceWriterCallbacks);
    }
}
