package com.facebook.profilo.mmapbuf.reader;

import com.facebook.jni.HybridData;
import com.facebook.jni.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;

@DoNotStrip
/* loaded from: classes.dex */
public class MmapBufferHeaderReader {

    @DoNotStrip
    private final HybridData mHybridData = initHybrid();

    @DoNotStrip
    private static native HybridData initHybrid();

    @DoNotStrip
    public native long readTraceId(String str);

    static {
        SoLoader.loadLibrary("profilo_mmapbuf_rdr");
    }
}
