package com.facebook.profilo.config.v2;

import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;

@DoNotStrip
/* loaded from: classes.dex */
public class ConfigParser {

    @DoNotStrip
    private final HybridData mHybridData;

    private static native HybridData initHybrid(String str);

    public native Config parseConfig();

    static {
        SoLoader.loadLibrary("profilo_configjni");
    }
}
