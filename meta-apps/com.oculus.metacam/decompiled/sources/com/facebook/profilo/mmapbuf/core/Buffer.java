package com.facebook.profilo.mmapbuf.core;

import com.facebook.jni.HybridData;
import com.facebook.jni.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;

@DoNotStrip
/* loaded from: classes.dex */
public class Buffer {

    @DoNotStrip
    public final HybridData mHybridData;

    @DoNotStrip
    private native void nativeUpdateId(String str);

    @DoNotStrip
    public native synchronized String getFilePath();

    @DoNotStrip
    public native synchronized String getMemoryMappingFilePath();

    @DoNotStrip
    public native synchronized void updateFilePath(String str);

    @DoNotStrip
    public native synchronized void updateHeader(int i, long j, long j2, long j3);

    @DoNotStrip
    public native synchronized void updateMemoryMappingFilePath(String str);

    static {
        SoLoader.loadLibrary("profilo_mmapbuf");
    }

    public Buffer(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
