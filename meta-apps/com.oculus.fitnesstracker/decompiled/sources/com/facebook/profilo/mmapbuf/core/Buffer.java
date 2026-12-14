package com.facebook.profilo.mmapbuf.core;

import X.C05600dP;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class Buffer {
    public final HybridData mHybridData;

    private native void nativeUpdateId(String str);

    public native synchronized String getFilePath();

    public native synchronized String getMemoryMappingFilePath();

    public native synchronized void updateFilePath(String str);

    public native synchronized void updateHeader(int i, long j, long j2, long j3);

    public native synchronized void updateMemoryMappingFilePath(String str);

    static {
        C05600dP.A02("profilo_mmapbuf");
    }

    public Buffer(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
