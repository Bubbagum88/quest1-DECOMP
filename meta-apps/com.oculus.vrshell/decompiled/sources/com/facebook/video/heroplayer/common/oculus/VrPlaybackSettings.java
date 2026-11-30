package com.facebook.video.heroplayer.common.oculus;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.vr.AudioChannelLayout;
import com.google.android.exoplayer2.util.Assertions;
import java.util.HashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VrPlaybackSettings {
    private static final String[] VIDEO_SOURCE_WHITELISTED_PROVIDERS = {"facebook"};
    public float abrBandwidthFraction;
    public int abrMaxDurationForQualityDecreaseMs;
    public int abrMaxInitialBitrate;
    public int abrMinDurationForQualityIncreaseMs;
    public int abrMinTimeBetweenQualityReevaluationMs;
    public int abrMinTimeBetweenQualitySwitchMs;
    private final HashMap<String, Feature> featureNameMap = new HashMap<>();
    private final HashMap<Feature, Boolean> featureStateMap = new HashMap<>();

    public enum Feature {
        ENABLE_AUDIO_VIRTUALIZATION("enableAudioVirtualization", false),
        ENABLE_DATA_CACHE("enableDataCache", false),
        ENABLE_FAST_SEEK("enableFastSeek", false),
        ENABLE_FAST_SEEK_ON_DASH_LOAD("enableFastSeekOnDashLoad", false),
        ENABLE_OZ_ABR_CONFIG("enableOzABRConfig", false),
        ENABLE_EARLY_FRAME_RELEASE("enableEarlyFrameRelease", false),
        ENABLE_ABR4VBR("enableABR4VBR", false),
        ENABLE_SMOOTH_TRACK_SELECTION_OVERRIDE("enableSmoothTrackSelectionOverride", false),
        DISABLE_ANALYTICS_VIDEO_SOURCE_REDACTION("disableAnalyticsVideoSourceRedaction", false),
        ENABLE_OCULUS_LOAD_CONTROL("enableOculusLoadControl", false),
        ENABLE_HEROPLAYER_ANALYTICS("enableHeroPlayerAnalytics", false),
        ENABLE_VIDEO_PLAYBACK_QPL_EVENTS("enableVideoPlaybackQplEvents", false),
        ENABLE_HEROPLAYER_MEDIA_SESSION("enableHeroPlayerMediaSession", false),
        ENABLE_HEROPLAYER("enableheroplayer", false);

        public final boolean defaultValue;
        public final String name;

        Feature(String str, boolean z) {
            this.name = str;
            this.defaultValue = z;
        }
    }

    public VrPlaybackSettings() {
        for (Feature feature : Feature.values()) {
            this.featureNameMap.put(feature.name, feature);
        }
        for (Feature feature2 : Feature.values()) {
            this.featureStateMap.put(feature2, Boolean.valueOf(feature2.defaultValue));
        }
        configureABRParams(Feature.ENABLE_OZ_ABR_CONFIG.defaultValue);
    }

    public boolean isActive(Feature feature) {
        Assertions.checkState(this.featureStateMap.containsKey(feature));
        Boolean bool = this.featureStateMap.get(feature);
        return bool != null && bool.booleanValue();
    }

    private void configureABRParams(boolean z) {
        if (z) {
            this.abrMaxInitialBitrate = 48234496;
            this.abrMinDurationForQualityIncreaseMs = 0;
            this.abrMaxDurationForQualityDecreaseMs = 11000;
            this.abrBandwidthFraction = 0.5f;
            this.abrMinTimeBetweenQualityReevaluationMs = 1000;
            this.abrMinTimeBetweenQualitySwitchMs = 5000;
            return;
        }
        this.abrMaxInitialBitrate = 12582912;
        this.abrMinDurationForQualityIncreaseMs = 10000;
        this.abrMaxDurationForQualityDecreaseMs = 25000;
        this.abrBandwidthFraction = 0.75f;
        this.abrMinTimeBetweenQualityReevaluationMs = -1;
        this.abrMinTimeBetweenQualitySwitchMs = -1;
    }

    public final void configure(String str, boolean z) {
        Feature feature = this.featureNameMap.get(str);
        if (feature != null) {
            this.featureStateMap.put(feature, Boolean.valueOf(z));
        }
        if (feature == Feature.ENABLE_OZ_ABR_CONFIG) {
            configureABRParams(z);
        }
    }

    /* renamed from: com.facebook.video.heroplayer.common.oculus.VrPlaybackSettings$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$AudioChannelLayout = new int[AudioChannelLayout.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$AudioChannelLayout[AudioChannelLayout.MONO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$AudioChannelLayout[AudioChannelLayout.STEREO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$AudioChannelLayout[AudioChannelLayout.S5_1.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$AudioChannelLayout[AudioChannelLayout.S7_1.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public final boolean useFastSeek(boolean z) {
        return isActive(Feature.ENABLE_FAST_SEEK) && !z;
    }
}
