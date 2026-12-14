package com.facebook.hyperspace.msys;

import X.C0RF;
import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public final class HyperspaceTableToProcedureNameMapRegisterer implements C0RF {
    @Override // X.C0RF
    public native void registerMappings();

    static {
        SoLoader.loadLibrary("HyperspaceTableToCqlProcRegistration-jni");
    }
}
