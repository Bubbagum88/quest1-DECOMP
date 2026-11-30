package com.google.android.exoplayer2.source.dash;

import com.facebook.video.heroplayer.exocustom.DynamicInfoSetting;
import com.facebook.video.heroplayer.exocustom.HeroDashSetting;

/* loaded from: classes.dex */
public final class MediaChunkSettings {
    public final boolean dontAdvanceOnError;
    public final DynamicInfoSetting dynamicInfoSetting;
    public final boolean enableCDNDebugHeaders;
    public final boolean enableClockSync;
    public final boolean enableE2ECDNTracing;
    public final boolean enablePredictedUrlTracing;
    public final boolean enableServerSideAbr;
    public final boolean enableServerSideForwardBwe;
    public final boolean enableStreamingCache;
    public final boolean includePlaybackSessionIdHeader;
    public final String oneSemanticsOsParamValue;
    public final float ssAbrAlphaDecay;
    public final String ssAbrExperimentSetting;
    public final int ssAbrMinSamples;
    public final int ssAbrNumSamplesAvg;

    public MediaChunkSettings(HeroDashSetting heroDashSetting) {
        this.enableStreamingCache = heroDashSetting.enableStreamingCache;
        this.enableCDNDebugHeaders = heroDashSetting.enableCDNDebugHeaders;
        this.oneSemanticsOsParamValue = heroDashSetting.oneSemanticsOsParamValue;
        this.enableServerSideAbr = heroDashSetting.enableServerSideAbr;
        this.enableServerSideForwardBwe = heroDashSetting.enableServerSideForwardBwe;
        this.ssAbrExperimentSetting = heroDashSetting.ssAbrExperimentSetting;
        this.ssAbrAlphaDecay = heroDashSetting.ssAbrAlphaDecay;
        this.ssAbrNumSamplesAvg = heroDashSetting.ssAbrNumSamplesAvg;
        this.ssAbrMinSamples = heroDashSetting.ssAbrMinSamples;
        this.enableClockSync = heroDashSetting.enableClockSync;
        this.includePlaybackSessionIdHeader = heroDashSetting.includePlaybackSessionIdHeader;
        this.enableE2ECDNTracing = heroDashSetting.enableE2ECDNTracing;
        this.enablePredictedUrlTracing = heroDashSetting.enablePredictedUrlTracing;
        this.dynamicInfoSetting = heroDashSetting.dynamicInfoSetting;
        this.dontAdvanceOnError = heroDashSetting.dontAdvanceOnError;
    }
}
