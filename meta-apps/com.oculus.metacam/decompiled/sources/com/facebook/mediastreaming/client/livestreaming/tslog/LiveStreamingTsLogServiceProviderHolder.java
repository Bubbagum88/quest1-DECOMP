package com.facebook.mediastreaming.client.livestreaming.tslog;

import com.facebook.mediastreaming.client.livestreaming.interfaces.ServiceProviderHolder;
import com.facebook.mediastreaming.client.livestreaming.tslog.pipeline_perf.BatteryMonitor;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class LiveStreamingTsLogServiceProviderHolder extends ServiceProviderHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    private final native void initHybrid(BatteryMonitor batteryMonitor, int i, boolean z);

    static {
        SoLoader.loadLibrary("mediastreaming-tslog");
    }

    @DoNotStrip
    public LiveStreamingTsLogServiceProviderHolder(@Nullable BatteryMonitor batteryMonitor, int i, boolean z) {
        initHybrid(batteryMonitor, i, z);
    }
}
