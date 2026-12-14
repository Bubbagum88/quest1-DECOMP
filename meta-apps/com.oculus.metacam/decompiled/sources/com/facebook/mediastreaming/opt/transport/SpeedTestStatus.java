package com.facebook.mediastreaming.opt.transport;

import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class SpeedTestStatus {

    @DoNotStrip
    @JvmField
    public final double bandwidth;

    @DoNotStrip
    @JvmField
    public final boolean speedTestPassesThreshold;

    @DoNotStrip
    @JvmField
    @NotNull
    public final Status state;

    @DoNotStrip
    @JvmField
    public final long timeTaken;

    @DoNotStrip
    @Metadata
    public enum Status {
        Failed,
        Succeeded,
        Canceled,
        Ignored
    }

    @DoNotStrip
    public SpeedTestStatus(int i, double d, long j, boolean z) {
        this.bandwidth = d;
        this.timeTaken = j;
        this.speedTestPassesThreshold = z;
        this.state = Status.values()[i];
    }
}
