package com.oculus.metacam.livestreaming;

import androidx.annotation.RequiresApi;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.oculus.metacam.common.logging.VrHeadsetLivestreamGenericEvent;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.livestreaming.LivestreamSessionAction;
import com.oculus.metacam.livestreaming.LivestreamTelemetry;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class WaitingForUser implements LivestreamSessionState {
    public final boolean isLivestreamConnecting;
    public final boolean isLivestreaming;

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
        if (livestreamSessionAction instanceof LivestreamSessionAction.UserClickedStart) {
            WithALog.DefaultImpls.logD(livestreamSessionManager, "initializeLivestream()", new Object[0]);
            LivestreamSessionManager.setSessionId(livestreamSessionManager, SafeUUIDGenerator.randomUUID().toString());
            LivestreamTelemetry livestreamTelemetry = livestreamSessionManager.livestreamTelemetry;
            livestreamTelemetry.logger.log(new VrHeadsetLivestreamGenericEvent(LivestreamTelemetry.LivestreamSubEventType.INITIALIZE.toString(), livestreamSessionManager.getSessionId(), null, null, null, null, null, 124, null));
            BuildersKt__Builders_commonKt.launch$default(livestreamSessionManager.defaultScope, null, null, new LivestreamSessionManager$initializeLivestream$1(livestreamSessionManager, null), 3, null);
            return new Initializing();
        }
        if (livestreamSessionAction instanceof LivestreamSessionAction.NetworkBecomeUnavailable) {
            return new WaitingForNetwork();
        }
        return this;
    }
}
