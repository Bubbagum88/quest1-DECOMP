package com.facebook.video.heroplayer.logging.api;

import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: CancelledRequestedPlayingLogEvent.kt */
/* loaded from: classes.dex */
public final class CancelledRequestedPlayingLogEvent extends VideoLogEvent {
    public final String errorInfo;
    public final String lastError;
    public final String lastRetry;
    public final ServicePlayerState servicePlayerState;
    public final StallLogging stallLogging;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CancelledRequestedPlayingLogEvent(ServicePlayerState servicePlayerState, String lastError, String str, String errorInfo, StallLogging stallLogging, Util.StreamingFormat streamingFormat, String str2) {
        super(streamingFormat, null, str2);
        Intrinsics.checkNotNullParameter(servicePlayerState, "servicePlayerState");
        Intrinsics.checkNotNullParameter(lastError, "lastError");
        Intrinsics.checkNotNullParameter(errorInfo, "errorInfo");
        Intrinsics.checkNotNullParameter(stallLogging, "stallLogging");
        Intrinsics.checkNotNullParameter(streamingFormat, "streamingFormat");
        this.servicePlayerState = servicePlayerState;
        this.lastError = lastError;
        this.lastRetry = str;
        this.errorInfo = errorInfo;
        this.stallLogging = stallLogging;
    }
}
