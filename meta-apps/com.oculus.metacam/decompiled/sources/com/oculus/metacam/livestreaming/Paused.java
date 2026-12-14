package com.oculus.metacam.livestreaming;

import androidx.annotation.RequiresApi;
import com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.livestreaming.LivestreamSessionAction;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class Paused implements LivestreamSessionState {
    public final boolean isLivestreamConnecting;
    public final boolean isLivestreaming = true;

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
        if (livestreamSessionAction instanceof LivestreamSessionAction.StreamingError) {
            livestreamSessionManager.stopLivestreamByError(((LivestreamSessionAction.StreamingError) livestreamSessionAction).message);
            return new WaitingForUser();
        }
        if (livestreamSessionAction instanceof LivestreamSessionAction.HeadsetMounted) {
            LiveStreamingClient liveStreamingClient = livestreamSessionManager.liveStreamingSDKClient;
            if (liveStreamingClient != null) {
                liveStreamingClient.resume();
            } else {
                WithALog.DefaultImpls.logE(livestreamSessionManager, "resumeSurfaceReadWrite with localLiveStreamingSDKClient equal null", new Object[0]);
            }
            return new Streaming();
        }
        if (livestreamSessionAction instanceof LivestreamSessionAction.NetworkBecomeUnavailable) {
            livestreamSessionManager.stopLivestreamByError("network_become_unavailable");
            return new WaitingForNetwork();
        }
        return this;
    }
}
