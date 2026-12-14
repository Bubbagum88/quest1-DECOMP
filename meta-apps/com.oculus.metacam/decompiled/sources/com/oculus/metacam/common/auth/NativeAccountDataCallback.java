package com.oculus.metacam.common.auth;

import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class NativeAccountDataCallback implements WithALog {

    @DoNotStrip
    @NotNull
    public final HybridData mHybridData;

    @DoNotStrip
    public final native void onAccountData(@Nullable String str, @Nullable String str2);

    public NativeAccountDataCallback(@NotNull HybridData hybridData) {
        Intrinsics.$WrCheckParameter_V1_4(hybridData, 1);
        this.mHybridData = hybridData;
        WithALog.DefaultImpls.logD(this, "NativeAccountDataCallback", new Object[0]);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}
