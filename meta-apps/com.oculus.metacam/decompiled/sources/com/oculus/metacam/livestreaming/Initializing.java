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
public final class Initializing implements LivestreamSessionState {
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
        if (livestreamSessionAction instanceof LivestreamSessionAction.InitializationSucceeded) {
            WithALog.DefaultImpls.logD(livestreamSessionManager, "LivestreamSessionManager startLivestream", new Object[0]);
            livestreamSessionManager.videoInput.encoderInputSurface.setListener(new LivestreamSessionManager$startLivestream$1(livestreamSessionManager));
            LiveStreamingClient liveStreamingClient = livestreamSessionManager.liveStreamingSDKClient;
            if (liveStreamingClient != null) {
                livestreamSessionManager.micAudioInput.startAudioRecording();
                liveStreamingClient.start();
            } else {
                WithALog.DefaultImpls.logE(livestreamSessionManager, "liveStreamingSDKClient is null when starting livestream", new Object[0]);
                livestreamSessionManager.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.StartFailed("start_livestream_with_null_sdk_client"));
            }
            return new Starting();
        }
        if (livestreamSessionAction instanceof LivestreamSessionAction.InitializationFailed) {
            livestreamSessionManager.stopLivestreamByError(((LivestreamSessionAction.InitializationFailed) livestreamSessionAction).message);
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
