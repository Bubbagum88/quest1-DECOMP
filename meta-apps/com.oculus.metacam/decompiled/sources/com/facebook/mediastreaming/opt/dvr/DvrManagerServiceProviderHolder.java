package com.facebook.mediastreaming.opt.dvr;

import com.facebook.mediastreaming.client.livestreaming.interfaces.ServiceProviderHolder;
import com.facebook.mediastreaming.opt.muxer.CodecMuxerFactory;
import com.facebook.mediastreaming.opt.muxer.PlatformBasedCodecMuxerFactory;
import com.facebook.mediastreaming.opt.muxer.TempFileCreator;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.io.File;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class DvrManagerServiceProviderHolder extends ServiceProviderHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    private final native void initHybrid(DvrConfig dvrConfig, TempFileCreator tempFileCreator, CodecMuxerFactory codecMuxerFactory);

    @Nullable
    public final native File getDvrOutputFile();

    public final native int getMuxState();

    static {
        SoLoader.loadLibrary("mediastreaming-dvr");
    }

    @DoNotStrip
    public DvrManagerServiceProviderHolder(@Nullable DvrConfig dvrConfig, @Nullable TempFileCreator tempFileCreator) {
        this(dvrConfig, tempFileCreator, null);
    }

    @DoNotStrip
    public DvrManagerServiceProviderHolder(@Nullable DvrConfig dvrConfig, @Nullable TempFileCreator tempFileCreator, @Nullable PlatformBasedCodecMuxerFactory platformBasedCodecMuxerFactory) {
        initHybrid(dvrConfig, tempFileCreator, platformBasedCodecMuxerFactory == null ? new PlatformBasedCodecMuxerFactory() : platformBasedCodecMuxerFactory);
    }
}
