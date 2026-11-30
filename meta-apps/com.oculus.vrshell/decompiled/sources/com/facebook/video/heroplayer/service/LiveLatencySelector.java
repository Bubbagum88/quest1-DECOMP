package com.facebook.video.heroplayer.service;

import android.os.Handler;
import android.os.SystemClock;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.video.heroplayer.common.LiveLatencyLevel;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.ipc.LatencyDecisionEvent;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.setting.LatencyManagerSetting;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import java.util.HashMap;
import java.util.Map;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

/* compiled from: LiveLatencySelector.kt */
/* loaded from: classes.dex */
public final class LiveLatencySelector {
    BandwidthMeter bandwidthMeter;
    private int bitrateSelected;
    public LiveLatencyLevel currentLatencyLevel;
    private final DebugEventLogger debugEventLogger;
    private final Handler handler;
    private final HeroDependencies heroDependencies;
    private final HeroPlayerSetting heroPlayerSetting;
    private String httpVersion;
    private long lastLatencyLevelChangeTimeMs;
    private String lastLatencyReasonDetails;
    private final Runnable scheduledLatencyLevelCheck;
    public int selectedFormatIndex;
    private long startPlayTimeMs;
    private int streamLatencyToggleState;
    private final LiveLatencyLevel targetLatency;
    private int totalStallCount;
    private boolean ullEncodingsSelected;
    private final VideoPlayRequest videoPlayRequest;
    private final VpsEventCallback vpsEventCallback;

    /* JADX WARN: Removed duplicated region for block: B:15:0x0060  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0099  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00c1  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00df  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public LiveLatencySelector(android.os.Handler r2, com.facebook.video.heroplayer.setting.HeroPlayerSetting r3, com.facebook.video.heroplayer.ipc.VideoPlayRequest r4, com.facebook.video.heroplayer.service.HeroDependencies r5, com.facebook.exoplayer.monitor.VpsEventCallback r6, com.facebook.video.heroplayer.exocustom.DebugEventLogger r7) {
        /*
            Method dump skipped, instructions count: 284
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.LiveLatencySelector.<init>(android.os.Handler, com.facebook.video.heroplayer.setting.HeroPlayerSetting, com.facebook.video.heroplayer.ipc.VideoPlayRequest, com.facebook.video.heroplayer.service.HeroDependencies, com.facebook.exoplayer.monitor.VpsEventCallback, com.facebook.video.heroplayer.exocustom.DebugEventLogger):void");
    }

    private LatencyManagerSetting getLatencySettings() {
        return getLatencySettings(this.currentLatencyLevel);
    }

    public final void maybeUpdateLatencyLevel() {
        LatencyManagerSetting latencySettings = getLatencySettings(this.currentLatencyLevel);
        if (this.lastLatencyLevelChangeTimeMs > 0) {
            long jElapsedRealtime = SystemClock.elapsedRealtime() - this.lastLatencyLevelChangeTimeMs;
            if (jElapsedRealtime < latencySettings.minTimeBetweenLatencyLevelChangeMs) {
                scheduleLatencyLevelUpdateCheck(latencySettings.minTimeBetweenLatencyLevelChangeMs - jElapsedRealtime);
                return;
            }
        }
        boolean zHasBadUserExperience = hasBadUserExperience(latencySettings);
        boolean zPredictedToHaveBadUserExperience = predictedToHaveBadUserExperience(latencySettings);
        LiveLatencyLevel liveLatencyLevel = LiveLatencyLevel.UNDEFINED;
        if ((zHasBadUserExperience || zPredictedToHaveBadUserExperience) && this.currentLatencyLevel != latencySettings.fallbackLatencyLevel) {
            liveLatencyLevel = latencySettings.fallbackLatencyLevel;
            Intrinsics.checkNotNullExpressionValue(liveLatencyLevel, "latencyLevelSettings.fallbackLatencyLevel");
            if (liveLatencyLevel != LiveLatencyLevel.UNDEFINED) {
                logLatencyLevelEvent(this.targetLatency, liveLatencyLevel, "Fallback:" + this.lastLatencyReasonDetails);
            }
        }
        if (liveLatencyLevel == LiveLatencyLevel.UNDEFINED && this.currentLatencyLevel.compareTo(this.targetLatency) > 0 && predictedToBeAbleToSupportLowerLatency(latencySettings) && this.currentLatencyLevel != latencySettings.upgradeToLatencyLevel) {
            LiveLatencyLevel liveLatencyLevel2 = latencySettings.upgradeToLatencyLevel;
            Intrinsics.checkNotNullExpressionValue(liveLatencyLevel2, "latencyLevelSettings.upgradeToLatencyLevel");
            if (!predictedToHaveBadUserExperience(getLatencySettings(liveLatencyLevel2))) {
                liveLatencyLevel = latencySettings.upgradeToLatencyLevel;
                Intrinsics.checkNotNullExpressionValue(liveLatencyLevel, "latencyLevelSettings.upgradeToLatencyLevel");
                if (liveLatencyLevel != LiveLatencyLevel.UNDEFINED) {
                    logLatencyLevelEvent(this.targetLatency, liveLatencyLevel, "Upgrade:" + this.lastLatencyReasonDetails);
                }
            }
        }
        if (liveLatencyLevel != LiveLatencyLevel.UNDEFINED) {
            this.currentLatencyLevel = liveLatencyLevel;
            resetSessionStats();
        }
    }

    private final LatencyManagerSetting getLatencySettings(LiveLatencyLevel liveLatencyLevel) {
        Map<LiveLatencyLevel, LatencyManagerSetting> map = this.heroPlayerSetting.liveLatencySettings;
        LatencyManagerSetting latencyManagerSetting = map != null ? map.get(liveLatencyLevel) : null;
        return latencyManagerSetting == null ? new LatencyManagerSetting() : latencyManagerSetting;
    }

    private final boolean hasBadUserExperience(LatencyManagerSetting latencyManagerSetting) {
        if (!sessionHadTooManyStalls(latencyManagerSetting)) {
            return false;
        }
        this.lastLatencyReasonDetails = "stalls";
        return true;
    }

    private final boolean predictedToHaveBadUserExperience(LatencyManagerSetting latencyManagerSetting) {
        String str;
        if (latencyManagerSetting.fallbackOnCell && !isOnWIFI()) {
            this.lastLatencyReasonDetails = "cell";
            return true;
        }
        boolean z = !this.ullEncodingsSelected && this.currentLatencyLevel == LiveLatencyLevel.ULTRA_LOW_LATENCY;
        if (this.heroPlayerSetting.respectAbrForUll && z) {
            this.lastLatencyReasonDetails = "abr_tag";
            return true;
        }
        if (this.heroPlayerSetting.respectAbrIndexForUll && latencyManagerSetting.fallbackFormatIndex > 0 && this.selectedFormatIndex > latencyManagerSetting.fallbackFormatIndex) {
            this.lastLatencyReasonDetails = "abr_index";
            return true;
        }
        String str2 = latencyManagerSetting.allowedDataConnectionQualities;
        Intrinsics.checkNotNullExpressionValue(str2, "latencyLevelSettings.all…edDataConnectionQualities");
        if (!passDataConnectionQualityCheck(str2)) {
            this.lastLatencyReasonDetails = "connection";
            return true;
        }
        if (latencyManagerSetting.fallbackBitrateThreshold > 0 && !passMinBitrateCheck(latencyManagerSetting.fallbackBitrateThreshold)) {
            this.lastLatencyReasonDetails = "abr_bitrate";
            return true;
        }
        if (latencyManagerSetting.shouldFallbackIfNotQUIC && (str = this.httpVersion) != null && !StringsKt.equals(str, "hq", true) && !StringsKt.equals(this.httpVersion, "http/3", true) && !StringsKt.equals(this.httpVersion, "http3", true) && !StringsKt.equals(this.httpVersion, "h3", true)) {
            this.lastLatencyReasonDetails = "not QUIC: " + this.httpVersion;
            return true;
        }
        if (latencyManagerSetting.fallbackBandwidthThreshold > 0) {
            BandwidthMeter bandwidthMeter = this.bandwidthMeter;
            if ((bandwidthMeter != null ? bandwidthMeter.getBandwidthEstimate() : null) != null && !passMinBandwidthCheck(latencyManagerSetting.fallbackBandwidthThreshold, latencyManagerSetting.fallbackBandwidthConfidencePercentale)) {
                this.lastLatencyReasonDetails = "low_bandwidth";
                return true;
            }
        }
        return false;
    }

    private final boolean predictedToBeAbleToSupportLowerLatency(LatencyManagerSetting latencyManagerSetting) {
        if (this.heroPlayerSetting.respectAbrForUll && this.ullEncodingsSelected) {
            this.lastLatencyReasonDetails = "abr_tag";
            return true;
        }
        if (this.heroPlayerSetting.respectAbrIndexForUll && latencyManagerSetting.fallupFormatIndex > 0 && this.selectedFormatIndex <= latencyManagerSetting.fallupFormatIndex) {
            this.lastLatencyReasonDetails = "abr_index";
            return true;
        }
        if (latencyManagerSetting.fallupBitrateThreshold > 0 && passMinBitrateCheck(latencyManagerSetting.fallupBitrateThreshold)) {
            this.lastLatencyReasonDetails = "abr_bitrate";
            return true;
        }
        if (latencyManagerSetting.fallupBandwidthThreshold <= 0) {
            return false;
        }
        BandwidthMeter bandwidthMeter = this.bandwidthMeter;
        if ((bandwidthMeter != null ? bandwidthMeter.getBandwidthEstimate() : null) == null || !passMinBandwidthCheck(latencyManagerSetting.fallupBandwidthThreshold, latencyManagerSetting.fallupBandwidthConfidencePercentale)) {
            return false;
        }
        this.lastLatencyReasonDetails = "high_bandwidth";
        return true;
    }

    private final boolean sessionHadTooManyStalls(LatencyManagerSetting latencyManagerSetting) {
        long jElapsedRealtime = SystemClock.elapsedRealtime() - this.startPlayTimeMs;
        return this.totalStallCount > 0 && jElapsedRealtime >= ((long) latencyManagerSetting.minPlaybackDurationToFallbackMs) && jElapsedRealtime / ((long) this.totalStallCount) < ((long) latencyManagerSetting.fallbackStallsThresholdMs);
    }

    private final boolean isOnWIFI() {
        return this.heroDependencies.connectivityManagerHolder.isOnWifi();
    }

    private final boolean passDataConnectionQualityCheck(String str) {
        String str2 = str;
        if (str2.length() == 0) {
            return true;
        }
        String dataConnectionQuality = this.heroDependencies.connectivityManagerHolder.getDataConnectionQuality();
        Intrinsics.checkNotNullExpressionValue(dataConnectionQuality, "heroDependencies.connect…der.dataConnectionQuality");
        return StringsKt.contains(str2, dataConnectionQuality, true);
    }

    private final boolean passMinBitrateCheck(int i) {
        return this.bitrateSelected > i;
    }

    private final boolean passMinBandwidthCheck(int i, int i2) {
        BandwidthMeter.BandwidthEstimate bandwidthEstimate;
        BandwidthMeter bandwidthMeter = this.bandwidthMeter;
        return ((bandwidthMeter == null || (bandwidthEstimate = bandwidthMeter.getBandwidthEstimate()) == null) ? 0L : bandwidthEstimate.getEstimatedThroughput(i2, null)) > ((long) i);
    }

    private final void resetSessionStats() {
        this.startPlayTimeMs = SystemClock.elapsedRealtime();
        this.lastLatencyLevelChangeTimeMs = SystemClock.elapsedRealtime();
        this.totalStallCount = 0;
        this.handler.removeCallbacks(this.scheduledLatencyLevelCheck);
        scheduleLatencyLevelUpdateCheck(getLatencySettings().minPlaybackDurationToFallbackMs);
    }

    private final void scheduleLatencyLevelUpdateCheck(long j) {
        if (j > 0) {
            this.handler.postDelayed(this.scheduledLatencyLevelCheck, j);
        }
    }

    private final void logLatencyLevelEvent(LiveLatencyLevel liveLatencyLevel, LiveLatencyLevel liveLatencyLevel2, String str) {
        if (this.vpsEventCallback != null) {
            this.vpsEventCallback.callback(new LatencyDecisionEvent(System.currentTimeMillis(), this.videoPlayRequest.mVideoSource.mVideoId, liveLatencyLevel, liveLatencyLevel2, str, getLatencySettings(liveLatencyLevel2).desiredBuffer));
        }
        if (this.debugEventLogger != null) {
            HashMap map = new HashMap();
            map.put("latency_level", liveLatencyLevel2.toString());
            map.put("target_latency_level", liveLatencyLevel.toString());
            map.put("settings", getLatencySettings(liveLatencyLevel2).json);
        }
    }
}
