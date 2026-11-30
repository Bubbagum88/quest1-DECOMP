package com.facebook.video.heroplayer.setting;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.LiveLatencyLevel;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LatencyManagerSetting implements Serializable {
    public final String json = "";
    public final int desiredBuffer = 6000;
    public final double pidIntegralParam = 6.0E-6d;
    public final double pidProportionalParam = 8.0E-6d;
    public final int pidIntegralBoundParamMs = 10000;
    public final double speedupBandwidthMultiplier = 2.0d;
    public final double thresholdToAdjustPlaybackSpeed = 0.03d;
    public final double thresholdToSetRegularSpeed = 0.04d;
    public final int maxTimeBetweenSpeedChangesMs = 10000;
    public final int minTimeBetweenSpeedChangesMs = 2000;
    public final boolean useSimpleSpeedController = false;
    public final boolean enableImmediateLiveBufferTrim = false;
    public final boolean enableLatencyManagerRateLimiting = false;
    public final boolean enableLiveBufferMeter = false;
    public final int initialBufferTrimTargetMs = 3500;
    public final int initialBufferTrimPeriodMs = 5000;
    public final int initialBufferTrimThresholdMs = 1000;
    public final double streamLatencyMaxSpeedDelta = 0.2d;
    public final double streamLatencyMinSpeedDelta = 0.1d;
    public final int adjustSpeedTopThresholdMs = 700;
    public final int adjustSpeedBottomThresholdMs = 1500;
    public final int desiredBufferAcceptableErrorMs = 200;
    public final String clientLatencySetting = "normal:production";
    public final LiveLatencyLevel fallbackLatencyLevel = LiveLatencyLevel.LOW_LATENCY;
    public final LiveLatencyLevel upgradeToLatencyLevel = LiveLatencyLevel.UNDEFINED;
    public final boolean fallbackOnCell = false;
    public final int fallbackStallsThresholdMs = 100000;
    public final int minPlaybackDurationToFallbackMs = 0;
    public final int minTimeBetweenLatencyLevelChangeMs = 0;
    public final String allowedDataConnectionQualities = "";
    public final int fallbackBitrateThreshold = 0;
    public final int fallupBitrateThreshold = 0;
    public final int requestChunkingDurationMs = 0;
    public final boolean shouldFallbackIfNotQUIC = false;
    public final int fallupBandwidthThreshold = -1;
    public final int fallbackBandwidthThreshold = -1;
    public final int fallupBandwidthConfidencePercentale = 50;
    public final int fallbackBandwidthConfidencePercentale = 50;
    public final int fallbackFormatIndex = -1;
    public final int fallupFormatIndex = -1;
    public final boolean useEndOfTransferBufferSize = false;
}
