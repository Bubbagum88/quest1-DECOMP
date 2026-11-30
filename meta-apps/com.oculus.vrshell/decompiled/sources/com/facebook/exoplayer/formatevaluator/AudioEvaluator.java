package com.facebook.exoplayer.formatevaluator;

import com.facebook.exoplayer.common.PlaybackPreferences;
import com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator;
import com.facebook.exoplayer.monitor.AbrDecisionTracker;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.video.heroplayer.common.LiveLatencyLevel;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.facebook.video.heroplayer.setting.AbrSetting;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.cache.Cache;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Map;

/* loaded from: classes.dex */
public class AudioEvaluator implements HeroFormatEvaluator {
    private static final String TAG = "AudioEvaluator";
    private final AbrMonitor mAbrMonitor;
    private final float mBandwidthFractionCell;
    private final float mBandwidthFractionWifi;
    private final BandwidthMeter mBandwidthMeter;
    private final Cache mCache;
    private final ConnectivityManagerHolder mConnectivityManagerHolder;
    private final boolean mEnableAudioAbr;
    private final boolean mEnableAudioAbrPairing;
    private final boolean mEnableAudioAbrSecondPhaseEvaluation;
    private final boolean mEnableBufferBasedAudioAbrEvaluation;
    private final int mLatencyBasedAbrTargetBufferSizeMs;
    private final int mMaxInitialBitrate;
    private final PlaybackPreferences mPlaybackPreferences;
    private final float mPrefetchBandwidthFraction;
    private final boolean mDebugging = false;
    private Format cachedAudioFormat = null;
    private final VideoQualityTracker mVideoQualityTracker = null;

    public AudioEvaluator(BandwidthMeter bandwidthMeter, PlaybackPreferences playbackPreferences, ConnectivityManagerHolder connectivityManagerHolder, AbrSetting abrSetting, Cache cache, AbrMonitor abrMonitor, VideoQualityTracker videoQualityTracker) {
        this.mBandwidthMeter = bandwidthMeter;
        this.mPlaybackPreferences = playbackPreferences;
        this.mConnectivityManagerHolder = connectivityManagerHolder;
        this.mCache = cache;
        this.mAbrMonitor = abrMonitor;
        this.mMaxInitialBitrate = abrSetting.audioMaxInitialBitrate;
        this.mEnableAudioAbr = abrSetting.enableAudioAbrEvaluator;
        this.mEnableAudioAbrPairing = abrSetting.enableAudioAbrPairing;
        this.mEnableAudioAbrSecondPhaseEvaluation = abrSetting.enableAudioAbrSecondPhaseEvaluation;
        this.mEnableBufferBasedAudioAbrEvaluation = abrSetting.enableBufferBasedAudioAbrEvaluation;
        this.mBandwidthFractionWifi = abrSetting.audioBandwidthFractionWifi;
        this.mBandwidthFractionCell = abrSetting.audioBandwidthFractionCell;
        this.mPrefetchBandwidthFraction = abrSetting.audioPrefetchBandwidthFraction;
        this.mLatencyBasedAbrTargetBufferSizeMs = abrSetting.latencyBasedTargetBufferSizeMs;
    }

    @Override // com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator
    public final void firstPhaseEvaluateCore(long j, Format[] formatArr, HeroFormatEvaluator.Evaluation evaluation, long j2, Map<String, SegmentInfo> map, DashChunkSourceAccessor dashChunkSourceAccessor, boolean z, Object obj, long j3, float f, LiveLatencyLevel liveLatencyLevel) {
        float f2;
        AbrDecisionConstants.DecisionReason decisionReason;
        Format formatBasedOnBitrate;
        VideoQualityTracker videoQualityTracker;
        Format[] formatArr2;
        Format format = formatArr[0];
        if (evaluation.format != null && map != null && map.containsKey(evaluation.format.id)) {
            format = evaluation.format;
        }
        long j4 = (map == null || map.get(format.id) == null) ? -1L : map.get(format.id).startUs;
        long j5 = (map == null || map.get(format.id) == null) ? -1L : map.get(format.id).durationUs;
        float f3 = isWifiConnected() ? this.mBandwidthFractionWifi : this.mBandwidthFractionCell;
        Format format2 = evaluation.format;
        if (this.mAbrMonitor != null) {
            Object[] objArr = new Object[3];
            objArr[0] = Long.valueOf(j);
            objArr[1] = Long.valueOf(j2);
            objArr[2] = Integer.valueOf(format2 == null ? 0 : format2.bitrate);
            ArrayList arrayList = new ArrayList();
            AbrDecisionTracker abrDecisionTracker = this.mAbrMonitor.getAbrDecisionTracker();
            Format format3 = formatArr[0];
            String playerOrigin = this.mPlaybackPreferences.getPlayerOrigin();
            ConnectivityManagerHolder connectivityManagerHolder = this.mConnectivityManagerHolder;
            f2 = f3;
            abrDecisionTracker.startAbrDecision(j, j2, j4, j5, format2, formatArr, format3, null, 0, arrayList, playerOrigin, connectivityManagerHolder == null ? "UNKNOWN" : connectivityManagerHolder.getDataConnectionQuality(), isWifiConnected(), null, null, null, f);
        } else {
            f2 = f3;
        }
        if (!this.mEnableAudioAbrPairing || (videoQualityTracker = this.mVideoQualityTracker) == null) {
            float f4 = f2;
            if (this.cachedAudioFormat != null && Arrays.asList(formatArr).contains(this.cachedAudioFormat) && !this.mEnableAudioAbr) {
                recordFormatSwitch$525ec69b(evaluation, evaluation.format, this.cachedAudioFormat, "UNKNOWN", "UNKNOWN");
                addAbrDecisionReason(AbrDecisionConstants.DecisionReason.FORCE_CURRENT);
                endAbrDecision(this.cachedAudioFormat);
                return;
            }
            if (formatArr.length == 1) {
                if (evaluation.format == null) {
                    evaluation.format = formatArr[0];
                }
                this.cachedAudioFormat = evaluation.format;
                recordFormatSwitch$525ec69b(evaluation, evaluation.format, formatArr[0], "UNKNOWN", "UNKNOWN");
                addAbrDecisionReason(AbrDecisionConstants.DecisionReason.SINGLE_FORMAT);
                endAbrDecision(this.cachedAudioFormat);
                return;
            }
            if (!this.mEnableBufferBasedAudioAbrEvaluation) {
                evaluation.format = getFormatBasedOnBitrate(formatArr, f4);
            } else {
                boolean z2 = ((int) ((float) j2)) / 1000 < this.mLatencyBasedAbrTargetBufferSizeMs;
                long effectiveBitrate = getEffectiveBitrate(getBitrateEstimate(), f4);
                if (z2 || evaluation.format == null) {
                    if (evaluation.format == null) {
                        decisionReason = AbrDecisionConstants.DecisionReason.NO_CURRENT;
                    } else {
                        decisionReason = AbrDecisionConstants.DecisionReason.LOW_BUFFER;
                    }
                    addAbrDecisionReason(decisionReason);
                    formatBasedOnBitrate = getFormatBasedOnBitrate(formatArr, f4);
                } else {
                    addAbrDecisionReason(AbrDecisionConstants.DecisionReason.HIGH_BUFFER);
                    formatBasedOnBitrate = evaluation.format;
                }
                recordFormatSwitch$525ec69b(evaluation, evaluation.format, formatBasedOnBitrate, z2 ? "LOW" : "HIGH", effectiveBitrate >= ((long) formatBasedOnBitrate.bitrate) ? "HIGH" : "LOW");
                evaluation.format = formatBasedOnBitrate;
            }
            this.cachedAudioFormat = evaluation.format;
            return;
        }
        if (videoQualityTracker != null) {
            formatArr2 = formatArr;
            if (formatArr2.length > 0) {
                throw null;
            }
        } else {
            formatArr2 = formatArr;
        }
        Format formatBasedOnBitrate2 = getFormatBasedOnBitrate(formatArr2, f2);
        recordFormatSwitch$525ec69b(evaluation, evaluation.format, formatBasedOnBitrate2, "UNKNOWN", "UNKNOWN");
        addAbrDecisionReason(AbrDecisionConstants.DecisionReason.AUDIO_PAIRING);
        endAbrDecision(formatBasedOnBitrate2);
    }

    private Format getFormatBasedOnBitrate(Format[] formatArr, float f) {
        for (Format format : formatArr) {
            long j = format.bitrate;
            long bitrateEstimate = getBitrateEstimate();
            long effectiveBitrate = getEffectiveBitrate(bitrateEstimate, f);
            if (j <= effectiveBitrate) {
                addFormatSpecificBandwidthEstimateToAbrDecision(bitrateEstimate, effectiveBitrate, j, format.bitrate, format.mFbFormatExtension.fbQualityLabel);
                addAbrDecisionReason(AbrDecisionConstants.DecisionReason.CHOOSE_BASED_ON_BANDWIDTH);
                return format;
            }
        }
        addAbrDecisionReason(AbrDecisionConstants.DecisionReason.USE_LOWEST_WITH_NO_SUITABLE_FORMAT);
        return formatArr[formatArr.length - 1];
    }

    private void recordFormatSwitch$525ec69b(HeroFormatEvaluator.Evaluation evaluation, Format format, Format format2, String str, String str2) {
        if (format != null && format2 != format) {
            evaluation.trigger = 3;
        }
        evaluation.format = format2;
        updateAbrDecision(format2);
        Object[] objArr = new Object[5];
        objArr[0] = Integer.valueOf(evaluation.trigger);
        objArr[1] = evaluation.format == null ? "null" : evaluation.format.id;
        objArr[2] = Integer.valueOf(evaluation.format == null ? -1 : evaluation.format.bitrate / 1000);
        objArr[3] = str;
        objArr[4] = str2;
    }

    private void addAbrDecisionReason(AbrDecisionConstants.DecisionReason decisionReason) {
        AbrMonitor abrMonitor = this.mAbrMonitor;
        if (abrMonitor == null) {
            return;
        }
        new Object[1][0] = decisionReason;
        abrMonitor.getAbrDecisionTracker().addAbrDecisionReason(decisionReason);
    }

    private void updateAbrDecision(Format format) {
        if (this.mAbrMonitor == null) {
            return;
        }
        new Object[1][0] = Integer.valueOf(format.bitrate);
        this.mAbrMonitor.getAbrDecisionTracker().updateAbrDecision(format);
    }

    private void addFormatSpecificBandwidthEstimateToAbrDecision(long j, long j2, long j3, long j4, String str) {
        if (this.mAbrMonitor == null) {
            return;
        }
        Object[] objArr = {Long.valueOf(j4), Long.valueOf(j), Long.valueOf(j2), Long.valueOf(j3)};
        this.mAbrMonitor.getAbrDecisionTracker().updateBandwidthEstimates(j, j2, -1, j3, j4, str);
    }

    private void endAbrDecision(Format format) {
        if (this.mAbrMonitor == null) {
            return;
        }
        if (format != null) {
            new Object[1][0] = Integer.valueOf(format.bitrate);
        }
        this.mAbrMonitor.getAbrDecisionTracker().endAbrDecision(format);
    }

    private long getBitrateEstimate() {
        return this.mBandwidthMeter.getBitrateEstimate();
    }

    private boolean isWifiConnected() {
        ConnectivityManagerHolder connectivityManagerHolder = this.mConnectivityManagerHolder;
        if (connectivityManagerHolder == null) {
            return false;
        }
        return connectivityManagerHolder.isOnWifi();
    }

    private long getEffectiveBitrate(long j, float f) {
        return j == -1 ? this.mMaxInitialBitrate : (long) (j * f);
    }

    @Override // com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator
    public final BandwidthMeter getBandwidthMeter() {
        return this.mBandwidthMeter;
    }
}
