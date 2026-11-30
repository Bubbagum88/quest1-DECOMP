package com.facebook.video.heroplayer.logging.api;

import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.LiveState;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: StartedPlayingLogEvent.kt */
/* loaded from: classes.dex */
public final class StartedPlayingLogEvent extends VideoLogEvent {
    public final String fbManifestIdentifier;
    public final boolean isFBMS;
    public final boolean isTemplatedManifest;
    public final String lastError;
    public final String lastRetry;
    public final LiveState liveState;
    public final ServicePlayerState servicePlayerState;
    public final StallLogging stallLogging;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public StartedPlayingLogEvent(ServicePlayerState servicePlayerState, LiveState liveState, boolean z, boolean z2, String str, String str2, String str3, StallLogging stallLogging, Util.StreamingFormat streamingFormat, PlaybackFormatInfo playbackFormatInfo, String str4) {
        super(streamingFormat, playbackFormatInfo, str4);
        Intrinsics.checkNotNullParameter(servicePlayerState, "servicePlayerState");
        Intrinsics.checkNotNullParameter(liveState, "liveState");
        Intrinsics.checkNotNullParameter(stallLogging, "stallLogging");
        Intrinsics.checkNotNullParameter(streamingFormat, "streamingFormat");
        Intrinsics.checkNotNullParameter(playbackFormatInfo, "playbackFormatInfo");
        this.servicePlayerState = servicePlayerState;
        this.liveState = liveState;
        this.isTemplatedManifest = z;
        this.isFBMS = z2;
        this.fbManifestIdentifier = str;
        this.lastError = str2;
        this.lastRetry = str3;
        this.stallLogging = stallLogging;
    }
}
