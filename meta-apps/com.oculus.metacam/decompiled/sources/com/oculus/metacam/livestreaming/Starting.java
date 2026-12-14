package com.oculus.metacam.livestreaming;

import androidx.annotation.RequiresApi;
import com.oculus.metacam.livestreaming.LivestreamSessionAction;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class Starting implements LivestreamSessionState {
    public final boolean isLivestreaming = true;
    public final boolean isLivestreamConnecting = true;

    @Override // com.oculus.metacam.livestreaming.LivestreamSessionState
    public boolean isLivestreamConnecting() {
        return this.isLivestreamConnecting;
    }

    @Override // com.oculus.metacam.livestreaming.LivestreamSessionState
    public boolean isLivestreaming() {
        return this.isLivestreaming;
    }

    @Override // com.oculus.metacam.livestreaming.LivestreamSessionState
    @NotNull
    public LivestreamSessionState takeAction(@NotNull LivestreamSessionAction livestreamSessionAction, @NotNull LivestreamSessionManager livestreamSessionManager) {
        Intrinsics.$WrCheckParameter_V1_4(livestreamSessionAction, 0);
        Intrinsics.$WrCheckParameter_V1_4(livestreamSessionManager, 1);
        if (livestreamSessionAction instanceof LivestreamSessionAction.StartSucceeded) {
            return new Streaming();
        }
        if (livestreamSessionAction instanceof LivestreamSessionAction.StartFailed) {
            livestreamSessionManager.stopLivestreamByError(((LivestreamSessionAction.StartFailed) livestreamSessionAction).message);
            return new WaitingForUser();
        }
        if (livestreamSessionAction instanceof LivestreamSessionAction.StopStreaming) {
            livestreamSessionManager.stopLivestreamByUser();
            return new WaitingForUser();
        }
        if (livestreamSessionAction instanceof LivestreamSessionAction.HeadsetUnmounted) {
            livestreamSessionManager.stopLivestreamByUser();
            return new WaitingForUser();
        }
        if (livestreamSessionAction instanceof LivestreamSessionAction.NetworkBecomeUnavailable) {
            livestreamSessionManager.stopLivestreamByError("network_become_unavailable");
            return new WaitingForNetwork();
        }
        return this;
    }
}
