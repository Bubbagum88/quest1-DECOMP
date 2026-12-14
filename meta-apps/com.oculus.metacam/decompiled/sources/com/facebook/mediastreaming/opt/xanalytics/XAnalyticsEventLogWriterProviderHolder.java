package com.facebook.mediastreaming.opt.xanalytics;

import com.facebook.mediastreaming.client.livestreaming.interfaces.ServiceProviderHolder;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.facebook.xanalytics.XAnalyticsHolder;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class XAnalyticsEventLogWriterProviderHolder extends ServiceProviderHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    private final native void initHybrid(XAnalyticsHolder xAnalyticsHolder, boolean z);

    static {
        SoLoader.loadLibrary("mediastreaming-xanalytics");
    }

    @DoNotStrip
    public XAnalyticsEventLogWriterProviderHolder(@NotNull XAnalyticsHolder xAnalyticsHolder, boolean z) {
        Intrinsics.$WrCheckParameter_V1_4(xAnalyticsHolder, 1);
        initHybrid(xAnalyticsHolder, z);
    }
}
