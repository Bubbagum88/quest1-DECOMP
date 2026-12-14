package com.facebook.mediastreaming.opt.devicehealthmonitor;

import com.facebook.mediastreaming.client.livestreaming.interfaces.ServiceProviderHolder;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class DeviceHealthMonitorServiceProviderHolder extends ServiceProviderHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    private final native void initHybrid(DeviceHealthMonitor deviceHealthMonitor);

    static {
        SoLoader.loadLibrary("mediastreaming-devicehealthmonitor");
    }

    @DoNotStrip
    public DeviceHealthMonitorServiceProviderHolder(@NotNull DeviceHealthMonitor deviceHealthMonitor) {
        Intrinsics.$WrCheckParameter_V1_4(deviceHealthMonitor, 1);
        initHybrid(deviceHealthMonitor);
    }
}
