package com.facebook.papaya.client;

import X.AnonymousClass000;
import X.C0R7;
import X.C0SA;
import X.EnumC10840tV;
import android.content.ComponentName;
import android.content.Context;
import android.os.Looper;
import com.facebook.jni.HybridClassBase;
import com.facebook.papaya.client.engine.IEngineFactory;
import com.facebook.papaya.client.platform.IDevice;
import com.facebook.papaya.client.platform.IDispatcher;
import com.facebook.papaya.client.platform.IFilesystem;
import com.facebook.papaya.client.platform.IPlatform;
import com.facebook.papaya.client.type.PapayaRestrictions;
import com.facebook.papaya.log.LogSink;
import com.google.common.collect.ImmutableMap;
import java.util.Map;

/* loaded from: classes2.dex */
public final class PapayaJNI extends HybridClassBase {
    public static native void nativeAddLogSink(String str, int i, LogSink logSink);

    public static native void nativeCancelAllExecutors();

    public static native void nativeCancelExecutor(String str, String str2);

    public static native void nativeInitialize(String str, Context context, ComponentName componentName, IPlatform iPlatform, IDispatcher iDispatcher, IFilesystem iFilesystem, IDevice iDevice, String str2, String str3, Map map);

    public static native void nativeRegisterEngine(String str, IEngineFactory iEngineFactory);

    public static native void nativeRun(Map map);

    public static native void nativeSetCallback(ICallback iCallback);

    public static native void nativeStop();

    public static native void nativeSubmitExecutor(String str, String str2);

    public static native void nativeUninitialize();

    static {
        C0R7.A05("papaya");
    }

    public static synchronized void initialize(String str, Context context, ComponentName componentName, IPlatform iPlatform, IDispatcher iDispatcher, IFilesystem iFilesystem, IDevice iDevice, String str2, String str3, ImmutableMap immutableMap) {
        synchronized (PapayaJNI.class) {
            nativeInitialize(str, context.getApplicationContext(), componentName, iPlatform, iDispatcher, iFilesystem, iDevice, str2, str3, immutableMap);
        }
    }

    public static void addLogSink(String str, EnumC10840tV enumC10840tV, LogSink logSink) {
        nativeAddLogSink(str, enumC10840tV.getValue(), logSink);
    }

    public static void cancelAllExecutors() {
        nativeCancelAllExecutors();
    }

    public static void run(PapayaRestrictions papayaRestrictions) {
        if (!C0SA.A0j(Looper.myLooper(), Looper.getMainLooper())) {
            throw AnonymousClass000.A0A(String.valueOf("Papaya.run() may only be invoked from background thread!"));
        }
        nativeRun(papayaRestrictions.A00());
    }

    public static void stop() {
        if (!C0SA.A0j(Looper.myLooper(), Looper.getMainLooper())) {
            throw AnonymousClass000.A0A(String.valueOf("Papaya.stop() may only be invoked from background thread!"));
        }
        nativeStop();
    }

    public static void uninitialize() {
        nativeUninitialize();
    }

    public static void cancelExecutor(String str, String str2) {
        nativeCancelExecutor(str, str2);
    }

    public static void registerEngine(String str, IEngineFactory iEngineFactory) {
        nativeRegisterEngine(str, iEngineFactory);
    }

    public static void submitExecutor(String str, String str2) {
        nativeSubmitExecutor(str, str2);
    }

    public static void setCallback(ICallback iCallback) {
        nativeSetCallback(iCallback);
    }
}
