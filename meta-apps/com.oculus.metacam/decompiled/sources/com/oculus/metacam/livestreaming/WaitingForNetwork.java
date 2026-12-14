package com.oculus.metacam.livestreaming;

import androidx.annotation.RequiresApi;
import com.oculus.metacam.livestreaming.LivestreamSessionAction;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class WaitingForNetwork implements LivestreamSessionState {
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
        return livestreamSessionAction instanceof LivestreamSessionAction.NetworkBecomeAvailable ? new WaitingForUser() : this;
    }
}
