package com.facebook.msys.mci;

import X.C0Sc;
import java.util.List;
import javax.annotation.Nonnull;

/* loaded from: classes.dex */
public class TraceLogger {
    public static native int addConfig(int i, int i2, int i3, int i4);

    public static native int broadcastEvent(int i, int i2, List list);

    public static native void createBootstrapTrace(boolean z);

    public static native String createTraceIdForType(int i);

    public static native String getTraceIdForAliasId(int i, String str);

    public static native int log(PrivacyContext privacyContext, int i, String str, int i2, @Nonnull String str2, String str3, int i3, List list);

    public static native void processPendingTraces();

    public static native int removeConfig(int i);

    public static native void setThrottlingStringConfig(String str);

    static {
        C0Sc.A00();
    }
}
