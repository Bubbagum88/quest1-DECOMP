package com.facebook.realtime.common.streamid;

import com.facebook.jni.HybridData;
import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public class RSStreamIdProvider {
    public final HybridData mHybridData = initHybrid();

    public static native HybridData initHybrid();

    static {
        SoLoader.loadLibrary("streamid_jni");
    }
}
