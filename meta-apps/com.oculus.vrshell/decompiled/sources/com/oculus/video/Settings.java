package com.oculus.video;

import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.video.audio.AudioChannelLayout;
import java.util.Arrays;
import java.util.HashMap;

/* loaded from: classes.dex */
public final class Settings {
    private static final String TAG = "Settings";
    private static final String[] VIDEO_SOURCE_WHITELISTED_PROVIDERS = {"facebook"};
    public float abrBandwidthFraction;
    public int abrMaxDurationForQualityDecreaseMs;
    public int abrMaxInitialBitrate;
    public int abrMinDurationForQualityIncreaseMs;
    public int abrMinTimeBetweenQualityReevaluationMs;
    public int abrMinTimeBetweenQualitySwitchMs;
    private final HashMap<String, Feature> featureNameMap = new HashMap<>();
    public final HashMap<Feature, Boolean> featureStateMap = new HashMap<>();

    public enum Feature {
        ENABLE_AUDIO_VIRTUALIZATION("enableAudioVirtualization", false),
        ENABLE_DATA_CACHE("enableDataCache", false),
        ENABLE_FAST_SEEK("enableFastSeek", false),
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

    Settings() {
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
        return this.featureStateMap.get(feature).booleanValue();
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

    public final boolean redactAnalyticsVideoSource(String str) {
        return (Arrays.asList(VIDEO_SOURCE_WHITELISTED_PROVIDERS).contains(str.toLowerCase()) || isActive(Feature.DISABLE_ANALYTICS_VIDEO_SOURCE_REDACTION)) ? false : true;
    }

    /* renamed from: com.oculus.video.Settings$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$video$audio$AudioChannelLayout = new int[AudioChannelLayout.values().length];

        static {
            try {
                $SwitchMap$com$oculus$video$audio$AudioChannelLayout[AudioChannelLayout.MONO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$video$audio$AudioChannelLayout[AudioChannelLayout.STEREO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$video$audio$AudioChannelLayout[AudioChannelLayout.S5_1.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$video$audio$AudioChannelLayout[AudioChannelLayout.S7_1.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public final boolean useFastSeek(boolean z) {
        return isActive(Feature.ENABLE_FAST_SEEK) && !z;
    }
}
