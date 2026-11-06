package com.facebook.react.internal.tracing;

import X.C38801sK;
import com.facebook.react.bridge.ReadableNativeMap;

/* loaded from: classes.dex */
public final class PerformanceTracer {
    public static final PerformanceTracer INSTANCE = new PerformanceTracer();

    public interface TracingStateCallback {
        void onTracingStateChanged(boolean z);
    }

    static {
        C38801sK.loadLibrary("react_tracingjni");
    }

    public static final native boolean isTracing();

    public static final native void reportMark(String str, long j, ReadableNativeMap readableNativeMap);

    public static final native void reportMeasure(String str, long j, long j2, ReadableNativeMap readableNativeMap);

    public static final native void reportTimeStamp(String str, long j, long j2, String str2, String str3, String str4);

    public static final native int subscribeToTracingStateChanges(TracingStateCallback tracingStateCallback);

    public static final native void unsubscribeFromTracingStateChanges(int i);
}
