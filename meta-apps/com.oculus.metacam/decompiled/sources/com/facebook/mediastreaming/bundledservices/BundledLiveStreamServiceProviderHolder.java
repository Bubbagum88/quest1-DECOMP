package com.facebook.mediastreaming.bundledservices;

import com.facebook.mediastreaming.client.livestreaming.config.LiveStreamingConfig;
import com.facebook.mediastreaming.client.livestreaming.interfaces.ServiceProviderHolder;
import com.facebook.mediastreaming.opt.dvr.DvrConfig;
import com.facebook.mediastreaming.opt.muxer.CodecMuxerFactory;
import com.facebook.mediastreaming.opt.muxer.PlatformBasedCodecMuxerFactory;
import com.facebook.mediastreaming.opt.muxer.TempFileCreator;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class BundledLiveStreamServiceProviderHolder extends ServiceProviderHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    private final native void initHybrid(LiveStreamingConfig liveStreamingConfig, DvrConfig dvrConfig, TempFileCreator tempFileCreator, CodecMuxerFactory codecMuxerFactory);

    @Nullable
    public final native LiveStreamSessionProbe getSessionProbe();

    static {
        SoLoader.loadLibrary("mediastreaming-bundledservices");
    }

    @DoNotStrip
    public BundledLiveStreamServiceProviderHolder(@NotNull LiveStreamingConfig liveStreamingConfig, @Nullable DvrConfig dvrConfig, @Nullable TempFileCreator tempFileCreator) {
        Intrinsics.$WrCheckParameter_V1_4(liveStreamingConfig, 1);
        initHybrid(liveStreamingConfig, dvrConfig, tempFileCreator, new PlatformBasedCodecMuxerFactory());
    }
}
