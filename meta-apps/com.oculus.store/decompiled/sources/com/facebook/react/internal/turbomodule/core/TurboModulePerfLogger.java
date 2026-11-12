package com.facebook.react.internal.turbomodule.core;

import X.C38801sK;
import com.facebook.react.reactperflogger.NativeModulePerfLogger;

/* loaded from: classes.dex */
public final class TurboModulePerfLogger {
    public static final TurboModulePerfLogger INSTANCE = new TurboModulePerfLogger();

    static {
        C38801sK.loadLibrary("turbomodulejsijni");
    }

    private final native void jniEnableCppLogging(NativeModulePerfLogger nativeModulePerfLogger);
}
