package com.oculus.metacam.common.http;

import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.tigon.iface.TigonServiceHolder;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class NativeGetTigonServiceHolderCallback {

    @DoNotStrip
    @NotNull
    public final HybridData mHybridData;

    @DoNotStrip
    public final native void onResult(@Nullable TigonServiceHolder tigonServiceHolder);

    public NativeGetTigonServiceHolderCallback(@NotNull HybridData hybridData) {
        Intrinsics.$WrCheckParameter_V1_4(hybridData, 1);
        this.mHybridData = hybridData;
    }
}
