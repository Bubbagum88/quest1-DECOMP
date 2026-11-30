package com.facebook.exoplayer.formatevaluator.configuration;

import android.net.ConnectivityManager;
import com.facebook.exoplayer.common.PlaybackPreferences;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import com.facebook.video.heroplayer.common.LiveLatencyLevel;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.setting.AbrSetting;
import java.util.Locale;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AbrContextAwareConfiguration {
    private final AbrSetting mAbrSetting;
    private final ConnectivityManagerHolder mConnectivityManagerHolder;
    private final boolean mIsIGClips;
    private final boolean mIsIGStory;
    private final boolean mIsLive;
    private final boolean mIsPrefetch;
    private final boolean mIsSponsored;
    private final boolean mIsStory;
    private final boolean mIsThumbnail;
    private final PlaybackPreferences mPlaybackPreferences;

    public AbrContextAwareConfiguration(AbrSetting abrSetting, ConnectivityManagerHolder connectivityManagerHolder, PlaybackPreferences playbackPreferences, boolean z, boolean z2) {
        this.mAbrSetting = abrSetting;
        this.mConnectivityManagerHolder = connectivityManagerHolder;
        this.mPlaybackPreferences = playbackPreferences;
        this.mIsLive = z;
        String playerOrigin = this.mPlaybackPreferences.getPlayerOrigin();
        String playerSubOrigin = this.mPlaybackPreferences.getPlayerSubOrigin();
        this.mIsStory = "fb_stories".equalsIgnoreCase(playerOrigin) || (getShouldTreatShortFormAsStories() && ("fb_shorts_viewer".equalsIgnoreCase(playerSubOrigin) || "fb_shorts_native_in_feed_unit".equalsIgnoreCase(playerSubOrigin)));
        this.mIsIGStory = "reel_feed_timeline".equalsIgnoreCase(playerOrigin);
        this.mIsIGClips = playerOrigin != null ? playerOrigin.toLowerCase(Locale.US).startsWith("clips_viewer_") : false;
        this.mIsThumbnail = this.mPlaybackPreferences.isThumbnailVideo();
        this.mIsSponsored = playbackPreferences.isSponsored();
        this.mIsPrefetch = z2;
    }

    public long getMaxDurationForQualityDecreaseMs() {
        int i;
        if (this.mIsLive) {
            i = this.mAbrSetting.liveMaxDurationForQualityDecreaseMs;
        } else {
            i = this.mAbrSetting.maxDurationForQualityDecreaseMs;
        }
        return i;
    }

    public long getMaxBufferedDurationFallingBufferMs() {
        int i;
        if (this.mIsLive) {
            if (this.mIsStory) {
                i = this.mAbrSetting.liveStoriesMaxBufferedDurationMsFallingBuffer;
            } else {
                i = this.mAbrSetting.liveMaxBufferedDurationMsFallingBuffer;
            }
        } else if (this.mIsStory) {
            i = this.mAbrSetting.storiesMaxBufferedDurationMsFallingBuffer;
        } else {
            i = this.mAbrSetting.maxBufferedDurationMsFallingBuffer;
        }
        return i;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0036  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int getMaxInitialBitrate() {
        /*
            r5 = this;
            boolean r0 = r5.getEnableInitialBitrateBoosterByNetworkQuality()
            if (r0 == 0) goto L36
            com.facebook.common.networkbasic.ConnectionQuality r0 = com.facebook.common.networkbasic.ConnectionQuality.UNKNOWN
            java.lang.String r1 = r5.getDataConnectionQuality()     // Catch: java.lang.IllegalArgumentException -> L10
            com.facebook.common.networkbasic.ConnectionQuality r0 = com.facebook.common.networkbasic.ConnectionQuality.valueOf(r1)     // Catch: java.lang.IllegalArgumentException -> L10
        L10:
            com.facebook.common.networkbasic.ConnectionQuality r1 = com.facebook.common.networkbasic.ConnectionQuality.UNKNOWN
            if (r0 == r1) goto L36
            int r1 = r0.ordinal()
            com.facebook.common.networkbasic.ConnectionQuality r2 = com.facebook.common.networkbasic.ConnectionQuality.MODERATE
            int r2 = r2.ordinal()
            if (r1 <= r2) goto L36
            int r0 = r0.ordinal()
            com.facebook.common.networkbasic.ConnectionQuality r1 = com.facebook.common.networkbasic.ConnectionQuality.MODERATE
            int r1 = r1.ordinal()
            int r0 = r0 - r1
            float r1 = r5.getInitialBitrateBoosterByNetworkQuality()
            double r1 = (double) r1
            double r3 = (double) r0
            double r0 = java.lang.Math.pow(r1, r3)
            goto L38
        L36:
            r0 = 4607182418800017408(0x3ff0000000000000, double:1.0)
        L38:
            boolean r2 = r5.mIsLive
            if (r2 == 0) goto L48
            com.facebook.video.heroplayer.setting.AbrSetting r2 = r5.mAbrSetting
            int r2 = r2.liveInitialBitrate
            double r2 = (double) r2
            java.lang.Double.isNaN(r2)
        L44:
            double r2 = r2 * r0
            int r0 = (int) r2
            return r0
        L48:
            com.facebook.video.heroplayer.setting.AbrSetting r2 = r5.mAbrSetting
            int r2 = r2.maxInitialBitrate
            double r2 = (double) r2
            java.lang.Double.isNaN(r2)
            goto L44
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration.getMaxInitialBitrate():int");
    }

    private boolean getEnableInitialBitrateBoosterByNetworkQuality() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveEnableInitialBitrateBoosterByNetworkQuality;
        }
        return this.mAbrSetting.enableInitialBitrateBoosterByNetworkQuality;
    }

    private float getInitialBitrateBoosterByNetworkQuality() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveInitialBitrateBoosterByNetworkQuality;
        }
        return this.mAbrSetting.initialBitrateBoosterByNetworkQuality;
    }

    public int getLowBufferBandwidthConfPct() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveLowBufferBandwidthConfidencePct;
        }
        return this.mAbrSetting.lowBufferBandwidthConfidencePct;
    }

    public int getHighBufferBandwidthConfPct() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveHighBufferBandwidthConfidencePct;
        }
        return this.mAbrSetting.highBufferBandwidthConfidencePct;
    }

    public int getPrefetchLongQueueBandwidthConfPct() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePrefetchLongQueueBandwidthConfidencePct;
        }
        return this.mAbrSetting.prefetchLongQueueBandwidthConfidencePct;
    }

    public int getPrefetchShortQueueBandwidthConfPct() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePrefetchShortQueueBandwidthConfidencePct;
        }
        return this.mAbrSetting.prefetchShortQueueBandwidthConfidencePct;
    }

    public float getMinBandwidthMultiplier() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMinBandwidthMultiplier;
        }
        if (this.mIsStory) {
            return this.mAbrSetting.storiesMinBandwidthMultiplier;
        }
        return this.mAbrSetting.minBandwidthMultiplier;
    }

    public float getMaxBandwidthMultiplier() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMaxBandwidthMultiplier;
        }
        if (this.mIsStory) {
            return this.mAbrSetting.storiesMaxBandwidthMultiplier;
        }
        return this.mAbrSetting.maxBandwidthMultiplier;
    }

    public float getMaxTTFBMultiplier() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMaxTTFBMultiplier;
        }
        if (this.mIsStory) {
            return this.mAbrSetting.storiesMaxTTFBMultiplier;
        }
        return this.mAbrSetting.maxTTFBMultiplier;
    }

    public float getMinTTFBMultiplier() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMinTTFBMultiplier;
        }
        if (this.mIsStory) {
            return this.mAbrSetting.storiesMinTTFBMultiplier;
        }
        return this.mAbrSetting.minTTFBMultiplier;
    }

    public float getBWWeightLimitForBWEDampening() {
        return this.mAbrSetting.bwWeightLimitForBWEDampening;
    }

    public float getTTFBWeightLimitForBWEDampening() {
        return this.mAbrSetting.ttfbWeightLimitForBWEDampening;
    }

    public float getBandwidthMultiplier() {
        if (this.mPlaybackPreferences.isSponsored() && this.mIsIGStory) {
            return this.mAbrSetting.bandwidthMultiplier;
        }
        return 1.0f;
    }

    public float getMainProcessBitrateMultiplier() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMainProcessBitrateEstimateMultiplier;
        }
        return this.mAbrSetting.mainProcessBitrateEstimateMultiplier;
    }

    public int getLatencyBasedAbrTargetBufferSizeMs() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAbrLatencyBasedAbrTargetBufferSizeMs;
        }
        return this.mAbrSetting.latencyBasedTargetBufferSizeMs;
    }

    public int getLatencyAdjustedLowestQualityIndex(int i, LiveLatencyLevel liveLatencyLevel) {
        return (liveLatencyLevel != LiveLatencyLevel.ULTRA_LOW_LATENCY || this.mAbrSetting.ultraLowLatencyAdjustedLowestQualityIndex < 0) ? i - 1 : Math.min(this.mAbrSetting.ultraLowLatencyAdjustedLowestQualityIndex, i - 1);
    }

    public int getVeryHighBufferDurationMsForBandwidthBoost() {
        if (this.mAbrSetting.veryHighBufferDurationMsForBandwidthBoostIG >= 0 && this.mPlaybackPreferences.isSponsored() && this.mIsIGStory) {
            return this.mAbrSetting.veryHighBufferDurationMsForBandwidthBoostIG;
        }
        if (this.mIsLive) {
            return -1;
        }
        return this.mAbrSetting.veryHighBufferDurationMsForBandwidthBoost;
    }

    public float getPrefetchLongQueueBandwidthFraction() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAbrPrefetchLongQueueBandwidthFraction;
        }
        return this.mAbrSetting.prefetchLongQueueBandwidthFraction;
    }

    public float getPrefetchShortQueueBandwidthFraction() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAbrPrefetchShortQueueBandwidthFraction;
        }
        return this.mAbrSetting.prefetchShortQueueBandwidthFraction;
    }

    public int getPrefetchLongQueueSizeThreshold() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAbrPrefetchLongQueueSizeThreshold;
        }
        return this.mAbrSetting.prefetchLongQueueSizeThreshold;
    }

    public float getMinPartiallyCachedSpan() {
        return this.mAbrSetting.minPartiallyCachedSpan;
    }

    public boolean getEnableSegmentBitrate() {
        if (this.mIsLive) {
            return false;
        }
        return this.mAbrSetting.enableSegmentBitrate;
    }

    public double getRiskAdjFactor(boolean z, LiveLatencyLevel liveLatencyLevel) {
        if (z) {
            if (this.mIsLive) {
                return this.mAbrSetting.liveAudioRiskAdjFactor;
            }
            return this.mAbrSetting.audioRiskAdjFactor;
        }
        if (this.mIsLive) {
            if (liveLatencyLevel == LiveLatencyLevel.LOW_LATENCY) {
                return this.mAbrSetting.liveUserLowLatencyRiskAdjFactor;
            }
            if (liveLatencyLevel == LiveLatencyLevel.ULTRA_LOW_LATENCY) {
                return this.mAbrSetting.liveUserUltraLowLatencyRiskAdjFactor;
            }
            return this.mAbrSetting.liveRiskAdjFactor;
        }
        return this.mAbrSetting.riskAdjFactor;
    }

    public float getPrefetchDurationMultiplier() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePrefetchDurationMultiplier;
        }
        return this.mAbrSetting.vodPrefetchDurationMultiplier;
    }

    public boolean getEnableCdnBandwidthRestriction() {
        if (this.mIsLive) {
            return false;
        }
        return this.mAbrSetting.enableCdnBandwidthRestriction;
    }

    public int getInitSegmentBandwidthExclusionLimitBytes() {
        return this.mAbrSetting.initSegmentBandwidthExclusionLimitBytes;
    }

    public boolean getTreatCurrentNullAsLowBuffer() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveTreatCurrentNullAsLowBuffer;
        }
        return this.mAbrSetting.treatCurrentNullAsLowBuffer;
    }

    public boolean getHashUrlForUnique() {
        return this.mAbrSetting.hashUrlForUnique;
    }

    public float getPredictiveABRTtfbRatio() {
        return this.mAbrSetting.livePredictiveABRTtfbRatio;
    }

    public int getPredictiveABRUpBufferMs() {
        return this.mAbrSetting.livePredictiveABRUpBufferMs;
    }

    public int getPredictiveABRDownBufferMs() {
        return this.mAbrSetting.livePredictiveABRDownBufferMs;
    }

    public int getPredictiveABRUpRetryIntervalMs() {
        return this.mAbrSetting.livePredictiveABRUpRetryIntervalMs;
    }

    public int getPredictiveABRMaxSingleCycleDepletionMs() {
        return this.mAbrSetting.livePredictiveABRMaxSingleCycleDepletionMs;
    }

    public boolean getPredictiveABRUpOnLiveHead() {
        return this.mAbrSetting.livePredictiveABRUpOnLiveHead;
    }

    public int getMaxWidthToPrefetch() {
        if (this.mAbrSetting.bypassPrefetchWidthLimits) {
            return Integer.MAX_VALUE;
        }
        if (this.mPlaybackPreferences.isSpherical()) {
            return this.mAbrSetting.maxWidthSphericalVideo;
        }
        if (this.mIsLive) {
            if (isOnWifi()) {
                return this.mAbrSetting.liveMaxWidthToPrefetchWifi;
            }
            return this.mAbrSetting.liveMaxWidthToPrefetchCell;
        }
        if (isOnWifi()) {
            return this.mAbrSetting.maxWidthToPrefetchAbr;
        }
        return this.mAbrSetting.maxWidthToPrefetchAbrCell;
    }

    public int getMaxWidthCell() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMaxWidthCell;
        }
        return this.mAbrSetting.maxWidthCell;
    }

    public int getMaxWidthInlinePlayer() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMaxWidthInlinePlayer;
        }
        return this.mAbrSetting.maxWidthInlinePlayer;
    }

    public boolean getBypassWidthLimitsStories() {
        if (this.mIsLive) {
            return false;
        }
        return this.mAbrSetting.bypassWidthLimitsStories;
    }

    public boolean getBypassWidthLimitsStoriesPrefetch() {
        if (this.mIsLive) {
            return false;
        }
        return this.mAbrSetting.bypassWidthLimitsStoriesPrefetch;
    }

    public boolean getBypassWidthLimitsSponsoredVerticalVideos() {
        if (this.mIsLive) {
            return false;
        }
        return this.mAbrSetting.bypassWidthLimitsSponsoredVerticalVideos;
    }

    public float getScreenWidthMultiplierLandscapeVideo() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveScreenWidthMultiplierLandscapeVideo;
        }
        return this.mAbrSetting.screenWidthMultiplierLandscapeVideo;
    }

    public float getScreenWidthMultiplierPortraitVideo() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveScreenWidthMultiplierPortraitVideo;
        }
        return this.mAbrSetting.screenWidthMultiplierPortraitVideo;
    }

    public boolean getShouldAvoidOnCellular() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveShouldAvoidOnCellular;
        }
        return this.mAbrSetting.enableAvoidOnCellular;
    }

    public boolean getShouldTreatShortFormAsStories() {
        return this.mAbrSetting.treatShortFormAsStories;
    }

    public int getMaxWidthSphericalVideo() {
        return this.mAbrSetting.maxWidthSphericalVideo;
    }

    public int getMinMosConstraintLimit() {
        return this.mAbrSetting.minMosConstraintLimit;
    }

    public int getLiveDefaultMaxWidth() {
        if (isOnWifi()) {
            return this.mAbrSetting.liveAbrDefaultMaxWidthWifi;
        }
        return this.mAbrSetting.liveAbrDefaultMaxWidthCell;
    }

    public boolean getAvoidUsingDefaultQualityForIdealWhenNoBWEstimate() {
        return this.mAbrSetting.liveAvoidUseDefault;
    }

    public boolean getShouldEnableMultiAudioSupport() {
        return this.mAbrSetting.enableMultiAudioSupport;
    }

    public boolean getShouldEnableAudioIbr() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveEnableAudioIbrEvaluator;
        }
        return this.mAbrSetting.enableAudioIbrEvaluator;
    }

    public boolean getAllowAudioFormatsLowerThanDefault() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAllowAudioFormatsLowerThanDefault;
        }
        return this.mAbrSetting.allowAudioFormatsLowerThanDefault;
    }

    public boolean getShouldEnableAudioIbrCache() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveEnableAudioIbrCache;
        }
        return this.mAbrSetting.enableAudioIbrCache;
    }

    public boolean getShouldEnableTtfbOnlyEstimation() {
        return this.mAbrSetting.enableTtfbOnlyEstimation;
    }

    public boolean getShouldEnableBwOnlyEstimationForLongPoll() {
        return this.mAbrSetting.enableBwOnlyEstimationForLongPoll;
    }

    public boolean shouldExcludeCDNResponseTimeForLongPoll() {
        return this.mAbrSetting.removeCDNResponseTimeForLongPoll;
    }

    public int getAudioMaxInitialBitrate() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAudioMaxInitialBitrate;
        }
        return this.mAbrSetting.audioMaxInitialBitrate;
    }

    public float getAudioBandwidthFraction() {
        if (this.mIsLive) {
            if (isOnWifi()) {
                return this.mAbrSetting.liveAudioBandwidthFractionWifi;
            }
            return this.mAbrSetting.liveAudioBandwidthFractionCell;
        }
        if (isOnWifi()) {
            return this.mAbrSetting.audioBandwidthFractionWifi;
        }
        return this.mAbrSetting.audioBandwidthFractionCell;
    }

    public float getAudioPrefetchBandwidthFraction() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAudioPrefetchBandwidthFraction;
        }
        return this.mAbrSetting.audioPrefetchBandwidthFraction;
    }

    public boolean getIsLive() {
        return this.mIsLive;
    }

    public int getLowWatermarkMs() {
        if (this.mIsLive) {
            return this.mPlaybackPreferences.mLowWatermarkMs;
        }
        return Integer.MAX_VALUE;
    }

    public boolean getSkipCachedAsCurrent() {
        return this.mAbrSetting.skipCachedAsCurrent;
    }

    public long getAocDefaultLimitIntentionalKbps() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAocDefaultLimitIntentionalKbps;
        }
        return 0L;
    }

    public long getAocDefaultLimitUnintentionalKbps() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAocDefaultLimitUnintentionalKbps;
        }
        return 0L;
    }

    public boolean shouldAlwaysPlayCachedData() {
        if (this.mIsLive) {
            return this.mAbrSetting.alwaysPlayLiveCachedData;
        }
        return false;
    }

    public boolean shouldUseMosAwareCachedSelection() {
        if (this.mIsLive) {
            return false;
        }
        return this.mAbrSetting.useMosAwareCachedSelection;
    }

    public int getMinMosForCachedQuality() {
        if (this.mIsLive) {
            return 0;
        }
        if (this.mIsStory) {
            return this.mAbrSetting.storiesMinMosForCachedQuality;
        }
        return this.mAbrSetting.minMosForCachedQuality;
    }

    public int getMosDiffPctForCachedQuality() {
        if (this.mIsLive) {
            return 0;
        }
        if (this.mIsStory) {
            return this.mAbrSetting.storiesMosDiffPctForCachedQuality;
        }
        return this.mAbrSetting.mosDiffPctForCachedQuality;
    }

    public int getMinBufferedDurationMsForMosAwareCache() {
        if (this.mIsLive) {
            return 0;
        }
        return this.mAbrSetting.minBufferedDurationMsForMosAwareCache;
    }

    public long getMinDurationForHighBWQualityIncreaseMs() {
        int i;
        if (this.mIsLive) {
            if (this.mIsStory) {
                i = this.mAbrSetting.liveStoriesMinDurationForHighBWQualityIncreaseMs;
            } else {
                i = this.mAbrSetting.liveMinDurationForHighBWQualityIncreaseMs;
            }
        } else if (this.mIsStory) {
            i = this.mAbrSetting.storiesMinDurationForHighBWQualityIncreaseMs;
        } else {
            i = this.mAbrSetting.minDurationForHighBWQualityIncreaseMs;
        }
        return i;
    }

    public boolean getEnableVodPrefetchQSFix() {
        if (this.mIsLive) {
            return false;
        }
        return this.mAbrSetting.enableVodPrefetchQSFix;
    }

    public boolean getUseDefaultFormatForScreenWidthConstraints() {
        return this.mAbrSetting.useDefaultFormatAsBackupForScreenWidthConstraints;
    }

    public boolean getAllowAbrUpToWatchableMosInLowBuffer() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAllowAbrUpToWatchableMosInLowBuffer;
        }
        return this.mAbrSetting.allowAbrUpToWatchableMosInLowBuffer;
    }

    public int getMinWatchableMos() {
        if (this.mIsIGClips && this.mAbrSetting.igClipsMinWatchableMos > 0) {
            return this.mAbrSetting.igClipsMinWatchableMos;
        }
        return this.mAbrSetting.minWatchableMos;
    }

    public int getModWatchableMos() {
        if (this.mIsLive) {
            return 0;
        }
        if (this.mIsStory && this.mAbrSetting.sfvModWatchableMos > 0) {
            return this.mAbrSetting.sfvModWatchableMos;
        }
        return this.mAbrSetting.modWatchableMos;
    }

    public float getMinWidthMultiplierFrameDrop() {
        return this.mAbrSetting.minWidthMultiplierFrameDrop;
    }

    public float getFrameDropFactor() {
        return this.mAbrSetting.frameDropFactor;
    }

    public boolean getForceCurrentNoWatchableFormatFrameDrop() {
        return this.mAbrSetting.forceCurrentNoWatchableFormatFrameDrop;
    }

    public float getSoftMinMosForAbrSelector() {
        return this.mAbrSetting.softMinMosForAbrSelector;
    }

    public float getSoftMinMosBandwidthFractionForAbrSelector() {
        return this.mAbrSetting.softMinMosBandwidthFractionForAbrSelector;
    }

    public float getMosPrefetchFractionByNetworkQuality() {
        return this.mAbrSetting.mosPrefetchFractionByNetworkQuality;
    }

    public boolean isOnWifi() {
        ConnectivityManagerHolder connectivityManagerHolder = this.mConnectivityManagerHolder;
        if (connectivityManagerHolder == null) {
            return false;
        }
        return connectivityManagerHolder.isOnWifi();
    }

    public String getDataConnectionQuality() {
        ConnectivityManagerHolder connectivityManagerHolder = this.mConnectivityManagerHolder;
        return connectivityManagerHolder == null ? "UNKNOWN" : connectivityManagerHolder.getDataConnectionQuality();
    }

    public ConnectivityManager getConnectivityManager() {
        ConnectivityManagerHolder connectivityManagerHolder = this.mConnectivityManagerHolder;
        if (connectivityManagerHolder == null) {
            return null;
        }
        return connectivityManagerHolder.getConnectivityManager();
    }

    public float getLambdaFallingBufferConfidenceCalculator() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveLambdaFallingBufferConfidenceCalculator;
        }
        return this.mAbrSetting.lambdaFallingBufferConfidenceCalculator;
    }

    public float getLambdaRisingBufferConfidenceCalculator() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveLambdaRisingBufferConfidenceCalculator;
        }
        return this.mAbrSetting.lambdaRisingBufferConfidenceCalculator;
    }

    public float getDropRenderFrameRatioForPreventAbrUp() {
        return this.mAbrSetting.dropRenderFrameRatioForPreventAbrUp;
    }

    public int getMinFramesDropForPreventAbrUp() {
        return this.mAbrSetting.minFramesDropForPreventAbrUp;
    }

    public int getMinFramesRenderedForPreventAbrUp() {
        return this.mAbrSetting.minFramesRenderedForPreventAbrUp;
    }

    public boolean shouldUseRiskRewardRatio(boolean z) {
        if (z) {
            return false;
        }
        if (this.mIsLive) {
            return this.mAbrSetting.liveUseRiskRewardRatio;
        }
        return this.mAbrSetting.useRiskRewardRatio;
    }

    public boolean shouldSelectIntermediateFormatRiskRewardBased() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveSelectIntermediateFormatRiskRewardBased;
        }
        return this.mAbrSetting.selectIntermediateFormatRiskRewardBased;
    }

    public float getRiskRewardRatioLowerBound() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveRiskRewardRatioLowerBound;
        }
        return this.mAbrSetting.riskRewardRatioLowerBound;
    }

    public float getRiskRewardRatioUpperBound() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveRiskRewardRatioUpperBound;
        }
        if (this.mIsStory && this.mAbrSetting.riskRewardRatioUpperBoundSfv > 0.0d) {
            return this.mAbrSetting.riskRewardRatioUpperBoundSfv;
        }
        return this.mAbrSetting.riskRewardRatioUpperBound;
    }

    public int getRiskRewardRatioBufferLimitMs() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveRiskRewardRatioBufferLimitMs;
        }
        return this.mAbrSetting.riskRewardRatioBufferLimitMs;
    }

    public boolean shouldUseLogarithmicRisk() {
        return this.mAbrSetting.useLogarithmicRisk;
    }

    public boolean getSystemicRiskEnable(boolean z) {
        if (z) {
            if (this.mIsLive) {
                return this.mAbrSetting.liveSystemicRiskAudioEnable;
            }
            return this.mAbrSetting.systemicRiskAudioEnable;
        }
        if (this.mIsLive) {
            return this.mAbrSetting.systemicRiskEnable && this.mAbrSetting.liveSystemicRiskEnable;
        }
        if (this.mIsStory) {
            return this.mAbrSetting.systemicRiskEnable && this.mAbrSetting.systemicRiskEnableForStories;
        }
        return this.mAbrSetting.systemicRiskEnable;
    }

    public boolean isSystemicRiskIBR(boolean z, MediaManifestProperties mediaManifestProperties) {
        if (z) {
            if (this.mIsLive) {
                return !this.mAbrSetting.liveSystemicRiskAudioEnableABR;
            }
            if (!(this.mAbrSetting.systemicRiskAudioEnableABR && mediaManifestProperties != null && mediaManifestProperties.isAudioAbrEligible)) {
                return true;
            }
        }
        return false;
    }

    public boolean getSystemicRiskEnableForPrefetch() {
        return this.mAbrSetting.systemicRiskEnableForPrefetch;
    }

    public double getSystemicRiskModMosFactor() {
        return this.mAbrSetting.systemicRiskModMosFactor;
    }

    public double getSystemicRiskLowMosFactor(boolean z) {
        if (z) {
            if (this.mIsLive) {
                return this.mAbrSetting.liveSystemicRiskAudioLowMosFactor;
            }
            return this.mAbrSetting.systemicRiskAudioLowMosFactor;
        }
        if (this.mIsLive) {
            return this.mAbrSetting.liveSystemicRiskLowMosFactor;
        }
        if (this.mIsIGClips && this.mAbrSetting.systemicRiskLowMosFactorForIgClips > 0.0d) {
            return this.mAbrSetting.systemicRiskLowMosFactorForIgClips;
        }
        return this.mAbrSetting.systemicRiskLowMosFactor;
    }

    public double getSystemicRiskFactor(boolean z, LiveLatencyLevel liveLatencyLevel) {
        if (z) {
            if (this.mIsLive) {
                return this.mAbrSetting.liveSystemicRiskAudioFactor;
            }
            return this.mAbrSetting.systemicRiskAudioFactor;
        }
        if (this.mIsLive) {
            if (liveLatencyLevel == LiveLatencyLevel.LOW_LATENCY) {
                return this.mAbrSetting.liveUserLowLatencySystemicRiskFactor;
            }
            if (liveLatencyLevel == LiveLatencyLevel.ULTRA_LOW_LATENCY) {
                return this.mAbrSetting.liveUserUltraLowLatencySystemicRiskFactor;
            }
            return this.mAbrSetting.liveSystemicRiskFactor;
        }
        if (this.mIsIGClips && this.mAbrSetting.systemRiskFactorForIgClips > 0.0d) {
            return this.mAbrSetting.systemRiskFactorForIgClips;
        }
        return this.mAbrSetting.systemicRiskFactor;
    }

    public int getSystemicRiskAvgSegmentDurationMs() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveSystemicRiskAvgSegmentDurationMs;
        }
        return this.mAbrSetting.systemicRiskAvgSegmentDurationMs;
    }

    public int getSystemicRiskMaxLookaheadDurationMs() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveSystemicRiskMaxLookaheadDurationMs;
        }
        return this.mAbrSetting.systemicRiskMaxLookaheadDurationMs;
    }

    public int getSystemicRiskOtherBitrate(boolean z) {
        if (!z) {
            return 0;
        }
        if (this.mIsLive) {
            return this.mAbrSetting.liveSystemicRiskAudioOtherBitrate;
        }
        return this.mAbrSetting.systemicRiskAudioOtherBitrate;
    }

    public boolean getSystemicRiskEnableDynamicOtherBitrate(boolean z) {
        if (!z) {
            return false;
        }
        if (this.mIsLive) {
            return this.mAbrSetting.liveSystemicRiskAudioEnableDynOtherBitrate;
        }
        return this.mAbrSetting.systemicRiskAudioEnableDynOtherBitrate;
    }

    public double getSystemicRiskBitrateBoostFactor(boolean z) {
        if (!z) {
            return 1.0d;
        }
        if (this.mIsLive) {
            return this.mAbrSetting.liveSystemicRiskAudioBitrateBoostFactor;
        }
        return this.mAbrSetting.systemicRiskAudioBitrateBoostFactor;
    }

    public double getVirtualBufferPercent(LiveLatencyLevel liveLatencyLevel) {
        if (liveLatencyLevel == LiveLatencyLevel.LOW_LATENCY) {
            return this.mAbrSetting.liveLSBVirtualBufferPercent;
        }
        if (liveLatencyLevel == LiveLatencyLevel.ULTRA_LOW_LATENCY) {
            return this.mAbrSetting.liveULSBVirtualBufferPercent;
        }
        if (this.mIsLive) {
            return this.mAbrSetting.liveVirtualBufferPercent;
        }
        return this.mAbrSetting.virtualBufferPercent;
    }

    public boolean shouldAvoidOnABR() {
        if (this.mIsLive) {
            return false;
        }
        return this.mAbrSetting.shouldEnableAvoidOnABR;
    }

    public boolean shouldUseLowPassWithWeightedEMAForBWEstimation() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveShouldUseLowPassWithWeightedEMAForBWEstimation;
        }
        return this.mAbrSetting.shouldUseLowPassWithWeightedEMAForBWEstimation;
    }

    public boolean shouldUseLowPassEMAForBWEstimation() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveShouldUseLowPassEMAForBWEstimation;
        }
        return this.mAbrSetting.shouldUseLowPassEMAForBWEstimation;
    }

    public boolean shouldUseLowPassEMAAsymmetryForBWEstimation() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveShouldUseLowPassEMAAsymmetryForBWEstimation;
        }
        return this.mAbrSetting.shouldUseLowPassEMAAsymmetryForBWEstimation;
    }

    public double getMaxAlphaLowPassEMABwDown() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMaxAlphaLowPassEMABwDown;
        }
        return this.mAbrSetting.maxAlphaLowPassEMABwDown;
    }

    public double getMaxAlphaLowPassEMABwUp() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMaxAlphaLowPassEMABwUp;
        }
        return this.mAbrSetting.maxAlphaLowPassEMABwUp;
    }

    public double getMaxAlphaLowPassEMATtfbDown() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMaxAlphaLowPassEMATtfbDown;
        }
        return this.mAbrSetting.maxAlphaLowPassEMATtfbDown;
    }

    public double getMaxAlphaLowPassEMATtfbUp() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMaxAlphaLowPassEMATtfbUp;
        }
        return this.mAbrSetting.maxAlphaLowPassEMATtfbUp;
    }

    public boolean shouldDeprecateLiveInitialABR() {
        return this.mAbrSetting.shouldDeprecateLiveInitialABR;
    }

    public double getMaxAlphaLowPassEMABwVol() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMaxAlphaLowPassEMABwVol;
        }
        return this.mAbrSetting.maxAlphaLowPassEMABwVol;
    }

    public double getMaxAlphaLowPassEMATtfbVol() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveMaxAlphaLowPassEMATtfbVol;
        }
        return this.mAbrSetting.maxAlphaLowPassEMATtfbVol;
    }

    public boolean useMaxBitrateForAOCIfLower() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveUseMaxBitrateForAOCIfLower;
        }
        return false;
    }

    public boolean useMaxBitrateForABRIfLower() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveUseMaxBitrateForABRIfLower;
        }
        return false;
    }

    public long getAbrDurationForIntentional() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveAbrDurationForIntentional;
        }
        return this.mAbrSetting.abrDurationForIntentional;
    }

    public boolean updateFormatsWithIntentionChange() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveUpdateFormatsWithIntentionChange;
        }
        return this.mAbrSetting.updateFormatsWithIntentionChange;
    }

    public boolean getServerSideForwardBwe() {
        if (this.mIsLive) {
            return this.mAbrSetting.serverSideForwardBwe;
        }
        return false;
    }

    public boolean shouldUseServerSideBWE(LiveLatencyLevel liveLatencyLevel) {
        if (!this.mIsLive) {
            return false;
        }
        if (liveLatencyLevel == LiveLatencyLevel.ULTRA_LOW_LATENCY) {
            return this.mAbrSetting.useSSBweForUltraLowLatency;
        }
        if (liveLatencyLevel == LiveLatencyLevel.LOW_LATENCY) {
            return this.mAbrSetting.useSSBweForLowLatency;
        }
        if (liveLatencyLevel == LiveLatencyLevel.REGULAR_LATENCY) {
            return this.mAbrSetting.useSSBweForRegularLatency;
        }
        return false;
    }

    public boolean usePersonalizedVirtualBuffer() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveUsePersonalizedVirtualBuffer;
        }
        return this.mAbrSetting.usePersonalizedVirtualBuffer;
    }

    public double getPersonalizedVirtualBufferPercent() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePersonalizedVirtualBufferPercent;
        }
        return this.mAbrSetting.personalizedVirtualBufferPercent;
    }

    public boolean usePersonalizedRiskMultipliers() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveUsePersonalizedRiskMultipliers;
        }
        return this.mAbrSetting.usePersonalizedRiskMultipliers;
    }

    public double getPersonalizedRiskMultiplierVeryConservative() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePersonalizedRiskMultiplierVeryConservative;
        }
        return this.mAbrSetting.personalizedRiskMultiplierVeryConservative;
    }

    public double getPersonalizedRiskMultiplierConservative() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePersonalizedRiskMultiplierConservative;
        }
        return this.mAbrSetting.personalizedRiskMultiplierConservative;
    }

    public double getPersonalizedRiskMultiplierAggressive() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePersonalizedRiskMultiplierAggressive;
        }
        return this.mAbrSetting.personalizedRiskMultiplierAggressive;
    }

    public double getPersonalizedRiskMultiplierVeryAggressive() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePersonalizedRiskMultiplierVeryAggressive;
        }
        return this.mAbrSetting.personalizedRiskMultiplierVeryAggressive;
    }

    public long getPersonalizedAggressiveStallDuration() {
        return this.mAbrSetting.personalizedAggressiveStallDuration;
    }

    public long getPersonalizedVeryAggressiveStallDuration() {
        return this.mAbrSetting.personalizedVeryAggressiveStallDuration;
    }

    public long getPersonalizedConservativeStallDuration() {
        return this.mAbrSetting.personalizedConservativeStallDuration;
    }

    public boolean usePersonalizedBWRiskConfPcts() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveUsePersonalizedBWRiskConfPcts;
        }
        return this.mAbrSetting.usePersonalizedBWRiskConfPcts;
    }

    public int getDefaultBwRiskConfPct() {
        if (this.mIsLive) {
            return this.mAbrSetting.liveDefaultBwRiskConfPct;
        }
        return this.mAbrSetting.defaultBwRiskConfPct;
    }

    public int getHighBwRiskConfPct(LiveLatencyLevel liveLatencyLevel) {
        if (this.mIsLive) {
            if (liveLatencyLevel == LiveLatencyLevel.ULTRA_LOW_LATENCY) {
                return this.mAbrSetting.liveHighBwRiskConfPctUltraLowLatency;
            }
            return this.mAbrSetting.liveHighBwRiskConfPct;
        }
        if (this.mIsSponsored) {
            if (this.mAbrSetting.igAdHighBwRiskConfPct > 0) {
                return this.mAbrSetting.igAdHighBwRiskConfPct;
            }
            if (this.mIsPrefetch && this.mAbrSetting.igAdHighBwRiskConfPctPrefetch > 0) {
                return this.mAbrSetting.igAdHighBwRiskConfPctPrefetch;
            }
            if (!this.mIsPrefetch && this.mAbrSetting.igAdHighBwRiskConfPctOnScreen > 0) {
                return this.mAbrSetting.igAdHighBwRiskConfPctOnScreen;
            }
        }
        return this.mAbrSetting.highBwRiskConfPct;
    }

    public int getModBwRiskConfPct() {
        return this.mAbrSetting.modBwRiskConfPct;
    }

    public int getPersonalizedBWRiskConfPctVeryConservative() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePersonalizedBWRiskConfPctVeryConservative;
        }
        return this.mAbrSetting.personalizedBWRiskConfPctVeryConservative;
    }

    public boolean enableConfRiskBwCache() {
        return this.mAbrSetting.enableConfRiskBwCache;
    }

    public int getPersonalizedBWRiskConfPctConservative() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePersonalizedBWRiskConfPctConservative;
        }
        return this.mAbrSetting.personalizedBWRiskConfPctConservative;
    }

    public int getPersonalizedBWRiskConfPctNormal() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePersonalizedBWRiskConfPctNormal;
        }
        return this.mAbrSetting.personalizedBWRiskConfPctNormal;
    }

    public int getPersonalizedBWRiskConfPctAggressive() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePersonalizedBWRiskConfPctAggressive;
        }
        return this.mAbrSetting.personalizedBWRiskConfPctAggressive;
    }

    public int getPersonalizedBWRiskConfPctVeryAggressive() {
        if (this.mIsLive) {
            return this.mAbrSetting.livePersonalizedBWRiskConfPctVeryAggressive;
        }
        return this.mAbrSetting.personalizedBWRiskConfPctVeryAggressive;
    }

    public boolean getShouldUseServerSideGoodput() {
        return this.mAbrSetting.shouldUseServerSideGoodput;
    }

    public boolean shouldLogInbandTelemetryBweDebugString() {
        return this.mAbrSetting.shouldLogInbandTelemetryBweDebugString;
    }

    public int getTtfbMsecWithServerSideGoodput() {
        return this.mAbrSetting.ttfbMsecWithServerSideGoodput;
    }

    public int getSsAbrSampleMaxValidTimeMs() {
        return this.mAbrSetting.ssAbrSampleMaxValidTimeMs;
    }

    public int getSsAbrSampleMaxValidTimeAcrossVideosMs() {
        return this.mAbrSetting.ssAbrSampleMaxValidTimeAcrossVideosMs;
    }

    public boolean getShouldCountFirstChunkOnly() {
        return this.mAbrSetting.shouldCountFirstChunkOnly;
    }

    public boolean getHonorDefaultBandwidthForSR() {
        return this.mAbrSetting.honorDefaultBandwidthSR;
    }

    public boolean getEnableBsrV2Definition() {
        return this.mAbrSetting.enableBsrV2Definition;
    }

    public int getMaxNumberSmallBwSamplesIgnored() {
        return this.mAbrSetting.maxNumberSmallBwSamplesIgnored;
    }

    public boolean shouldLowestSelectorIgnoreCurrent() {
        return this.mIsThumbnail;
    }

    public PlaybackPreferences getPlaybackPreferences() {
        return this.mPlaybackPreferences;
    }

    public boolean shouldDeleteNonSR() {
        return this.mAbrSetting.shouldDeleteNonSR;
    }

    public double getSmartCacheOverrideThreshold() {
        return this.mAbrSetting.smartCacheOverrideThreshold;
    }

    public boolean enableSmartCacheOverride(boolean z) {
        if (!this.mIsLive && z && this.mIsStory) {
            return this.mAbrSetting.enableSmartCacheOverride;
        }
        return false;
    }

    public double getSmartCacheOverrideThresholdForPrefetch() {
        return this.mAbrSetting.smartCacheOverridePrefetchThreshold;
    }

    public boolean enableSmartCacheOverrideForPrefetch() {
        if (this.mIsLive || !this.mIsStory) {
            return false;
        }
        return this.mAbrSetting.enableSmartCachePrefetchOverride;
    }

    public boolean overrideCacheWhenHighMos() {
        return this.mIsStory && this.mAbrSetting.overrideCacheWhenHighMos;
    }

    public boolean overrideCacheWhenHighMosForPrefetch() {
        return this.mIsStory && this.mAbrSetting.overrideCacheWhenHighMosForPrefetch;
    }

    public boolean enableSmartCacheOverrideOnlyWhenHighMos() {
        return this.mIsStory && this.mAbrSetting.enableSmartCacheOverrideOnlyWhenHighMos && isOnWifi();
    }

    public boolean enableSmartCacheOverrideOnlyWhenHighMosForPrefetch() {
        return this.mIsStory && this.mAbrSetting.enableSmartCacheOverrideOnlyWhenHighMosForPrefetch && isOnWifi();
    }

    public double getHighOrBetterMosThreshold() {
        return this.mAbrSetting.highOrBetterMosThreshold;
    }

    public boolean enableMosOverride() {
        if (this.mIsLive) {
            return this.mAbrSetting.enableMosOverrideLive;
        }
        return this.mAbrSetting.enableMosOverride;
    }

    public boolean enableXPlatBweParity() {
        return this.mAbrSetting.enableXPlatBweParity;
    }

    public int getAndroidBandwidthFallbackNumberOfSamples() {
        return this.mAbrSetting.androidBandwidthFallbackNumberOfSamples;
    }

    public boolean enableAndroidAPIBitrate() {
        return this.mAbrSetting.enableAndroidAPIBitrate;
    }
}
