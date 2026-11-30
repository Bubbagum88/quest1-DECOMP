package com.facebook.video.heroplayer.logging.api;

import java.util.List;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: StallLogging.kt */
/* loaded from: classes.dex */
public final class StallLogging {
    public final Stall firstStall;
    public final boolean isStalling;
    public final StallSessionInfo playbackStallSessionInfo;
    public final List<Stall> recentStalls;
    public final String startStallReason;

    public StallLogging(StallSessionInfo playbackStallSessionInfo, Stall stall, List<Stall> recentStalls, boolean z, String str) {
        Intrinsics.checkNotNullParameter(playbackStallSessionInfo, "playbackStallSessionInfo");
        Intrinsics.checkNotNullParameter(recentStalls, "recentStalls");
        this.playbackStallSessionInfo = playbackStallSessionInfo;
        this.firstStall = stall;
        this.recentStalls = recentStalls;
        this.isStalling = z;
        this.startStallReason = str;
    }
}
