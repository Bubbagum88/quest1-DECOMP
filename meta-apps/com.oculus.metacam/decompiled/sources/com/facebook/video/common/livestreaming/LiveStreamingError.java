package com.facebook.video.common.livestreaming;

import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt__IndentKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public class LiveStreamingError {

    @NotNull
    public static final Companion Companion = new Companion();

    @DoNotStrip
    @JvmField
    @NotNull
    public final String description;

    @DoNotStrip
    @JvmField
    @Nullable
    public final String domain;

    @DoNotStrip
    @JvmField
    public final int errorCode;

    @DoNotStrip
    @JvmField
    @NotNull
    public final String fullDescription;

    @DoNotStrip
    @Nullable
    public final LiveStreamingError innerError;

    @DoNotStrip
    public final boolean isConnectivityLost;

    @DoNotStrip
    public final boolean isRecoverable;

    @DoNotStrip
    public final boolean isStreamTerminated;

    @DoNotStrip
    @JvmField
    @NotNull
    public final String reason;

    @Nullable
    public final Throwable throwable;

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    public LiveStreamingError(int i, @Nullable String str, @NotNull String str2, @NotNull String str3, @NotNull String str4, boolean z, boolean z2, boolean z3) {
        Intrinsics.$WrCheckParameter_V1_4(str2, 3);
        Intrinsics.$WrCheckParameter_V1_4(str3, 4);
        Intrinsics.$WrCheckParameter_V1_4(str4, 5);
        this.errorCode = i;
        this.domain = str;
        this.reason = str2;
        this.description = str3;
        this.fullDescription = str4;
        this.isRecoverable = z;
        this.isConnectivityLost = z2;
        this.isStreamTerminated = z3;
        this.throwable = null;
        this.innerError = null;
    }

    @NotNull
    public String toString() {
        String trimIndent = StringsKt__IndentKt.trimIndent("\n        Error:" + this.errorCode + ", \n        Domain:" + this.domain + ", \n        Reason:" + this.reason + ", \n        Description:" + this.description + ", \n        Full Description:" + this.fullDescription + ", \n        isTransient:" + this.isRecoverable + ", \n        isConnectionLost:" + this.isConnectivityLost + ", \n        isStreamTerminated:" + this.isStreamTerminated + "\n        ");
        LiveStreamingError liveStreamingError = this.innerError;
        if (liveStreamingError != null) {
            String str = trimIndent + ", Inner Error: [" + liveStreamingError.toString() + ']';
        }
        return trimIndent;
    }
}
