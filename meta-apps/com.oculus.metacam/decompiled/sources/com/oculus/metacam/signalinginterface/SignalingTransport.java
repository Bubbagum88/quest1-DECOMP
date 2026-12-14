package com.oculus.metacam.signalinginterface;

import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public interface SignalingTransport extends WithALog {
    @DoNotStrip
    void destroy();

    @DoNotStrip
    void init(@Nullable String str);

    @DoNotStrip
    void onPeerConnectionConnected();

    @DoNotStrip
    void sendIce(@NotNull String str);

    @DoNotStrip
    void sendIntentToCast();

    @DoNotStrip
    void sendOffer(@NotNull String str);

    @DoNotStrip
    void setSignalingEventsDelegate(@Nullable SignalingEventsDelegate signalingEventsDelegate);

    @Metadata
    public static final class DefaultImpls {
        public static void logD(@NotNull SignalingTransport signalingTransport, @NotNull String str, @NotNull Object... objArr) {
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(objArr, 2);
            WithALog.DefaultImpls.logD(signalingTransport, str, objArr);
        }

        public static void logE(@NotNull SignalingTransport signalingTransport, @NotNull String str, @NotNull Object... objArr) {
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(objArr, 2);
            WithALog.DefaultImpls.logE(signalingTransport, str, objArr);
        }

        public static void logE(@NotNull SignalingTransport signalingTransport, @NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
            Intrinsics.$WrCheckParameter_V1_4(th, 1);
            Intrinsics.$WrCheckParameter_V1_4(str, 2);
            Intrinsics.$WrCheckParameter_V1_4(objArr, 3);
            WithALog.DefaultImpls.logE(signalingTransport, th, str, objArr);
        }

        public static void logV(@NotNull SignalingTransport signalingTransport, @NotNull String str, @NotNull Object... objArr) {
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(objArr, 2);
            WithALog.DefaultImpls.logV(signalingTransport, str, objArr);
        }

        @DoNotStrip
        public static void sendIce(@NotNull SignalingTransport signalingTransport, @NotNull String str) {
            signalingTransport.logV("sendIce() not implemented, ignored.", new Object[0]);
        }
    }
}
