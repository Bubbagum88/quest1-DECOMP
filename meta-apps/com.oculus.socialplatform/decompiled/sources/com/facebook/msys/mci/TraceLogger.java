package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.List;
import javax.annotation.Nonnull;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TraceLogger {
    @DoNotStrip
    public static native int addConfig(int i, int i2, int i3, int i4);

    @DoNotStrip
    public static native int broadcastEvent(int i, int i2, @Nullable List<Long> list);

    @DoNotStrip
    public static native void createBootstrapTrace(boolean z);

    @DoNotStrip
    @Nullable
    public static native String createTraceIdForType(int i);

    @DoNotStrip
    @Nullable
    public static native String getTraceIdForAliasId(int i, String str);

    @DoNotStrip
    public static native int log(@Nullable PrivacyContext privacyContext, int i, @Nullable String str, int i2, @Nonnull String str2, @Nullable String str3, int i3, @Nullable List<Long> list);

    @DoNotStrip
    public static native void processPendingTraces();

    @DoNotStrip
    public static native int removeConfig(int i);

    @DoNotStrip
    public static native void setThrottlingStringConfig(String str);

    static {
        C1Ql.A00();
    }
}
