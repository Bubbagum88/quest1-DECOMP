package com.facebook.mediastreaming.opt.transport;

import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class TransportError {

    @DoNotStrip
    @NotNull
    public final String description;

    @DoNotStrip
    @NotNull
    public final String domain;

    @DoNotStrip
    public final int errorCode;

    @DoNotStrip
    @NotNull
    public final String fullDescription;

    @DoNotStrip
    public final boolean isConnectionLost;

    @DoNotStrip
    public final boolean isStreamTerminated;

    @DoNotStrip
    public final boolean isTransient;

    @DoNotStrip
    @NotNull
    public final String reason;

    @DoNotStrip
    public TransportError(int i, @NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull String str4, boolean z, boolean z2, boolean z3) {
        Intrinsics.$WrCheckParameter_V1_4(str, 2);
        Intrinsics.$WrCheckParameter_V1_4(str2, 3);
        Intrinsics.$WrCheckParameter_V1_4(str3, 4);
        Intrinsics.$WrCheckParameter_V1_4(str4, 5);
        this.errorCode = i;
        this.domain = str;
        this.reason = str2;
        this.description = str3;
        this.fullDescription = str4;
        this.isTransient = z;
        this.isConnectionLost = z2;
        this.isStreamTerminated = z3;
    }
}
