package com.oculus.metacam.signalinginterface;

import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class NativeSignalingEventsDelegate implements WithALog, SignalingEventsDelegate {

    @NotNull
    public static final Companion Companion = new Companion();

    @DoNotStrip
    @NotNull
    public final HybridData mHybridData;

    @Metadata
    public static final class Companion {
    }

    @Override // com.oculus.metacam.signalinginterface.SignalingEventsDelegate
    @DoNotStrip
    public native void onConnectionStop();

    @Override // com.oculus.metacam.signalinginterface.SignalingEventsDelegate
    @DoNotStrip
    public native void onError();

    @Override // com.oculus.metacam.signalinginterface.SignalingEventsDelegate
    @DoNotStrip
    public native void onIntentToAccept();

    @Override // com.oculus.metacam.signalinginterface.SignalingEventsDelegate
    @DoNotStrip
    public native void onReceivingAnswer(@NotNull String str);

    @DoNotStrip
    public native void onReceivingIce(@NotNull String str);

    @Override // com.oculus.metacam.signalinginterface.SignalingEventsDelegate
    @DoNotStrip
    public native void onTransportInitialized(@NotNull String str);

    static {
        SoLoader.loadLibrary("native_signaling_transport_interfaces");
    }

    public NativeSignalingEventsDelegate(@NotNull HybridData hybridData) {
        Intrinsics.$WrCheckParameter_V1_4(hybridData, 1);
        this.mHybridData = hybridData;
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
