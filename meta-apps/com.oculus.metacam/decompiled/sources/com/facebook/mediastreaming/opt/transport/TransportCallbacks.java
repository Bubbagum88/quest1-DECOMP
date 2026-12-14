package com.facebook.mediastreaming.opt.transport;

import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public interface TransportCallbacks {
    @DoNotStrip
    void onSpeedTestResult(@NotNull SpeedTestStatus speedTestStatus);

    @DoNotStrip
    void onTransportEvent(@NotNull TransportEvent transportEvent, @Nullable TransportError transportError);
}
