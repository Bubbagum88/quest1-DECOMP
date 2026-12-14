package com.oculus.metacam.signalinginterface;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public interface SignalingEventsDelegate {
    void onConnectionStop();

    void onError();

    void onIntentToAccept();

    void onReceivingAnswer(@NotNull String str);

    void onTransportInitialized(@NotNull String str);
}
