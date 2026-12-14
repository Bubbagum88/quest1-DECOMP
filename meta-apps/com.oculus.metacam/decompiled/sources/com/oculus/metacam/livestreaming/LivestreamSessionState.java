package com.oculus.metacam.livestreaming;

import androidx.annotation.RequiresApi;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public interface LivestreamSessionState {
    boolean isLivestreamConnecting();

    boolean isLivestreaming();

    @NotNull
    LivestreamSessionState takeAction(@NotNull LivestreamSessionAction livestreamSessionAction, @NotNull LivestreamSessionManager livestreamSessionManager);
}
