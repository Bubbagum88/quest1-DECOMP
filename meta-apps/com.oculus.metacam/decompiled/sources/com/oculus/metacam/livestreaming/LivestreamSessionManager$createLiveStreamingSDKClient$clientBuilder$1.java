package com.oculus.metacam.livestreaming;

import android.view.Surface;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient;
import com.oculus.metacam.common.logging.VrHeadsetLivestreamGenericEvent;
import com.oculus.metacam.livestreaming.LivestreamTelemetry;
import com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class LivestreamSessionManager$createLiveStreamingSDKClient$clientBuilder$1 implements LiveStreamingClient.LiveStreamingSessionCallbacks {
    public final /* synthetic */ LivestreamSessionManager this$0;

    public LivestreamSessionManager$createLiveStreamingSDKClient$clientBuilder$1(LivestreamSessionManager livestreamSessionManager) {
        this.this$0 = livestreamSessionManager;
    }

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
    public void onError(int i, @NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull String str4) {
        Intrinsics.$WrCheckParameter_V1_4(str, 1);
        LivestreamSessionManager livestreamSessionManager = this.this$0;
        String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("LiveStreamingClient onError: %s", str);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(formatStrLocaleSafe);
        livestreamSessionManager.logE(formatStrLocaleSafe, new Object[0]);
        livestreamSessionManager.sendStreamingErrorAction(str);
    }

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
    public void onInitialized() {
        LivestreamSessionManager livestreamSessionManager = this.this$0;
        livestreamSessionManager.logD("LiveStreamingClient onInitialized", new Object[0]);
        livestreamSessionManager.sendInitializationSucceededAction();
    }

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
    public void onPaused() {
        this.this$0.logD("LiveStreamingClient onPaused", new Object[0]);
    }

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
    public void onReleased() {
        this.this$0.logD("LiveStreamingClient onReleased", new Object[0]);
    }

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
    public void onResumed() {
        LivestreamSessionManager livestreamSessionManager = this.this$0;
        livestreamSessionManager.logD("LiveStreamingClient onResumed", new Object[0]);
        Surface surface = livestreamSessionManager.videoInput.encoderInputSurface.getSurface();
        if (surface != null) {
            XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster = livestreamSessionManager.xrRuntimeCaptureBroadcaster;
            xrRuntimeCaptureBroadcaster.setSurface(surface);
            xrRuntimeCaptureBroadcaster.sendVideoCaptureCommandAsync(XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.START);
        } else {
            livestreamSessionManager.logE("LiveStreamingClient onResumed with videoInput Surface as null", new Object[0]);
            livestreamSessionManager.sendStreamingErrorAction("client_resumed_with_null_surface");
        }
    }

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
    public void onStarted() {
        LivestreamSessionManager livestreamSessionManager = this.this$0;
        livestreamSessionManager.logD("LiveStreamingClient onStarted", new Object[0]);
        LivestreamTelemetry livestreamTelemetry = livestreamSessionManager.livestreamTelemetry;
        livestreamTelemetry.logger.log(new VrHeadsetLivestreamGenericEvent(LivestreamTelemetry.LivestreamSubEventType.STARTED.toString(), livestreamSessionManager.getSessionId(), livestreamSessionManager.videoId, livestreamSessionManager.broadcastId, null, null, null, 112, null));
        livestreamSessionManager.sendStartSucceededAction();
    }

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
    public void onStopped() {
        this.this$0.logD("LiveStreamingClient onStopped", new Object[0]);
    }
}
