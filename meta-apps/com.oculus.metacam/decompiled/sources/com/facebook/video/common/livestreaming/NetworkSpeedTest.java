package com.facebook.video.common.livestreaming;

import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class NetworkSpeedTest {

    @DoNotStrip
    public final double bandwidth;

    @DoNotStrip
    public final boolean speedTestPassesThreshold;

    @DoNotStrip
    @NotNull
    public final Status state;

    @DoNotStrip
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
    public NetworkSpeedTest(int i, double d, long j, boolean z) {
        this.bandwidth = d;
        this.timeTaken = j;
        this.speedTestPassesThreshold = z;
        this.state = Status.values()[i];
    }
}
