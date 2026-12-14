package com.facebook.mediastreaming.opt.dvr;

import com.facebook.jni.HybridClassBase;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class DvrConfig extends HybridClassBase {

    @NotNull
    public static final DvrConfig INSTANCE = new DvrConfig();

    @DoNotStrip
    @Metadata
    public static final class Builder extends HybridClassBase {

        @NotNull
        public static final Companion Companion = new Companion();

        @Metadata
        public static final class Companion {
        }

        private final native void initHybrid();

        @NotNull
        public final native DvrConfig build();

        @NotNull
        public final native Builder setAudioBitRate(int i);

        @NotNull
        public final native Builder setAudioChannels(int i);

        @NotNull
        public final native Builder setAudioEncoderProfile(int i);

        @NotNull
        public final native Builder setAudioSampleRate(int i);

        @NotNull
        public final native Builder setAvailableSpaceThresholdInMB(int i);

        @NotNull
        public final native Builder setBinFailureHandleMode(int i);

        @NotNull
        public final native Builder setCheckAvailableSpaceIntervalInSeconds(int i);

        @NotNull
        public final native Builder setEnableRestartVideoEncoder(boolean z);

        @NotNull
        public final native Builder setMaxDvrFileSizeInMB(int i);

        @NotNull
        public final native Builder setMaxValidDvrLiveDurationDiffMs(int i);

        @NotNull
        public final native Builder setUsePersistentStorage(boolean z);

        @NotNull
        public final native Builder setVideoBitrate(int i);

        @NotNull
        public final native Builder setVideoEncoderBitrateMode(int i);

        @NotNull
        public final native Builder setVideoEncoderProfile(int i);

        @NotNull
        public final native Builder setVideoEnforceKeyframeInterval(boolean z);

        @NotNull
        public final native Builder setVideoFps(int i);

        @NotNull
        public final native Builder setVideoHeight(int i);

        @NotNull
        public final native Builder setVideoKeyframeInterval(float f);

        @NotNull
        public final native Builder setVideoWidth(int i);

        static {
            SoLoader.loadLibrary("mediastreaming-dvr");
        }

        public Builder() {
            initHybrid();
        }
    }

    static {
        SoLoader.loadLibrary("mediastreaming-dvr");
    }
}
