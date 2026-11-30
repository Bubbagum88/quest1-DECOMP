package com.facebook.exoplayer.formatevaluator;

import android.content.Context;
import android.util.Pair;
import com.facebook.exoplayer.common.PlaybackPreferences;
import com.facebook.exoplayer.formatevaluator.AbrQualitySelector;
import com.facebook.exoplayer.formatevaluator.RiskRewardCalculatorUtil;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties;
import com.facebook.exoplayer.monitor.AbrDecision;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.exoplayer.monitor.AbrMonitorNoOp;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.video.heroplayer.common.LiveLatencyLevel;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.decoder.DecoderCounters;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.util.Assertions;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class StitchAbrEvaluator implements HeroLiveVideoPrefetchFormatEvaluator, HeroVideoFormatEvaluator {
    private static final String TAG = "StitchAbrEvaluator";
    final AbrMonitor mAbrMonitor;
    private IbrQualitySelector mAudioIbrQualitySelector;
    private final BandwidthMeter mBandwidthMeter;
    private boolean mCachedDataSaverValue;
    private boolean mCachedIntentionalPlayback;
    private final CachedSegmentManager mCachedSegmentManager;
    private final ConnectivityManagerHolder mConnectivityManagerHolder;
    private final AbrConstraintManager mConstraintManager;
    private final AbrContextAwareConfiguration mContextAwareConfiguration;
    private DecoderCounters mDecoderCounters;
    private DefaultAbrQualitySelector mDefaultAudioQualitySelector;
    private boolean mForceUpdateFormatListIfFormatSizeChanged;
    private volatile Format[] mFormats;
    private volatile Format mLastPreCacheVideoFormat;
    private LatencyBasedAbrQualitySelector mLatencyBasedAbrQualitySelector;
    private LiveInitialAbrQualitySelector mLiveInitialAbrQualitySelector;
    private final LowestBitrateAbrQualitySelector mLowestBitrateAbrQualitySelector;
    private final StitchAbrEvaluator mOtherEvaluator;
    private boolean mPlaybackIntentionChanged;
    private final PlaybackPreferences mPlaybackPreferences;
    private volatile String mPreselectedFormatId;
    private volatile String mPreselectedVideoQualityLabel;
    private final BandwidthMeter mServerSideBandwidthMeter;
    private final SystemicRiskAbrQualitySelector mSystemicRiskAbrQualitySelector;
    private final VideoQualityTracker mVideoQualityTracker;

    public static class AbrPlayerState {
        public long bufferedDurationUs;
        public long lastBufferedDurationUs;
        public LiveLatencyLevel latencyLevel = LiveLatencyLevel.UNDEFINED;
        public int otherBitrate;
        public long playbackPositionUs;
        public float playbackSpeed;
        public long videoDurationMs;
    }

    public StitchAbrEvaluator(BandwidthMeter bandwidthMeter, PlaybackPreferences playbackPreferences, ConnectivityManagerHolder connectivityManagerHolder, AbrMonitor abrMonitor, AbrContextAwareConfiguration abrContextAwareConfiguration, Context context, VideoQualityTracker videoQualityTracker, CachedSegmentManager cachedSegmentManager, StitchAbrEvaluator stitchAbrEvaluator, boolean z, BandwidthMeter bandwidthMeter2) {
        Assertions.checkNotNull(bandwidthMeter);
        this.mBandwidthMeter = bandwidthMeter;
        this.mPlaybackPreferences = playbackPreferences;
        this.mConnectivityManagerHolder = connectivityManagerHolder;
        this.mAbrMonitor = abrMonitor == null ? new AbrMonitorNoOp() : abrMonitor;
        this.mVideoQualityTracker = null;
        this.mCachedSegmentManager = cachedSegmentManager;
        ConnectivityManagerHolder connectivityManagerHolder2 = this.mConnectivityManagerHolder;
        this.mCachedDataSaverValue = connectivityManagerHolder2 != null && connectivityManagerHolder2.mIsDataSaverEnabled;
        this.mOtherEvaluator = stitchAbrEvaluator;
        this.mForceUpdateFormatListIfFormatSizeChanged = z;
        this.mServerSideBandwidthMeter = bandwidthMeter2;
        this.mConstraintManager = new AbrConstraintManager(context, connectivityManagerHolder, playbackPreferences, abrContextAwareConfiguration);
        this.mContextAwareConfiguration = abrContextAwareConfiguration;
        this.mSystemicRiskAbrQualitySelector = new SystemicRiskAbrQualitySelector(this.mAbrMonitor, this.mContextAwareConfiguration, this.mBandwidthMeter, this.mPlaybackPreferences.getHostName(), this.mServerSideBandwidthMeter);
        this.mLowestBitrateAbrQualitySelector = new LowestBitrateAbrQualitySelector(this.mAbrMonitor, this.mContextAwareConfiguration);
        if (playbackPreferences.mPreselectedVideoQualityLabel != null) {
            this.mPreselectedVideoQualityLabel = playbackPreferences.mPreselectedVideoQualityLabel;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:258:0x06ad  */
    /* JADX WARN: Removed duplicated region for block: B:276:0x0707  */
    @Override // com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void firstPhaseEvaluateCore(long r72, com.google.android.exoplayer2.Format[] r74, com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator.Evaluation r75, long r76, java.util.Map<java.lang.String, com.facebook.video.heroplayer.exocustom.SegmentInfo> r78, com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor r79, boolean r80, java.lang.Object r81, long r82, float r84, com.facebook.video.heroplayer.common.LiveLatencyLevel r85) {
        /*
            Method dump skipped, instructions count: 1806
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator.firstPhaseEvaluateCore(long, com.google.android.exoplayer2.Format[], com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator$Evaluation, long, java.util.Map, com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor, boolean, java.lang.Object, long, float, com.facebook.video.heroplayer.common.LiveLatencyLevel):void");
    }

    private void setLastPreCacheFormat(Format format, boolean z) {
        if (z) {
            return;
        }
        this.mLastPreCacheVideoFormat = format;
    }

    private int getOtherBitrate(boolean z) {
        Format format;
        if (!z) {
            return 0;
        }
        StitchAbrEvaluator stitchAbrEvaluator = this.mOtherEvaluator;
        if (stitchAbrEvaluator != null) {
            format = stitchAbrEvaluator.mLastPreCacheVideoFormat;
        } else {
            format = this.mLastPreCacheVideoFormat;
        }
        if (format != null) {
            return format.bitrate;
        }
        Util.logDebug(TAG, "Didn't find a video bitrate for this audio selection", this.mPlaybackPreferences.getVideoId());
        return 0;
    }

    private static AbrPlayerState getAbrPlayerState(long j, long j2, long j3, long j4, float f, LiveLatencyLevel liveLatencyLevel, int i) {
        AbrPlayerState abrPlayerState = new AbrPlayerState();
        abrPlayerState.bufferedDurationUs = j2;
        abrPlayerState.lastBufferedDurationUs = j3;
        abrPlayerState.playbackPositionUs = j;
        abrPlayerState.videoDurationMs = j4;
        abrPlayerState.playbackSpeed = f;
        abrPlayerState.latencyLevel = liveLatencyLevel;
        abrPlayerState.otherBitrate = i;
        return abrPlayerState;
    }

    @Override // com.facebook.video.heroplayer.exocustom.DashCustomQualitySelector
    public final List<String> getCustomQualities() {
        if (this.mFormats == null) {
            Util.logVerboseAbrDetailsWithId(TAG, this.mPlaybackPreferences.getVideoId(), "getCustomQualities: list is null", new Object[0]);
            return null;
        }
        ArrayList arrayList = new ArrayList();
        for (Format format : this.mFormats) {
            if (format.mFbFormatExtension.fbQualityLabel != null) {
                arrayList.add(format.mFbFormatExtension.fbQualityLabel);
            }
        }
        Util.logVerboseAbrDetailsWithId(TAG, this.mPlaybackPreferences.getVideoId(), "getCustomQualities: list size: %d", Integer.valueOf(arrayList.size()));
        return arrayList;
    }

    @Override // com.facebook.video.heroplayer.exocustom.DashCustomQualitySelector
    public final void setCustomQuality(String str) {
        if (str == null) {
            Util.logVerboseAbrDetailsWithId(TAG, this.mPlaybackPreferences.getVideoId(), "setCustomQuality: <auto>", new Object[0]);
            this.mPreselectedFormatId = null;
            return;
        }
        if (this.mFormats == null) {
            Util.logVerboseAbrDetailsWithId(TAG, this.mPlaybackPreferences.getVideoId(), "setCustomQuality: list is null but formatId is not", new Object[0]);
            return;
        }
        for (Format format : this.mFormats) {
            if (str.equals(format.mFbFormatExtension.fbQualityLabel)) {
                Util.logVerboseAbrDetailsWithId(TAG, this.mPlaybackPreferences.getVideoId(), "setCustomQuality: %s [%s]", str, format.id);
                this.mPreselectedFormatId = format.id;
                return;
            }
        }
        Util.logVerboseAbrDetailsWithId(TAG, this.mPlaybackPreferences.getVideoId(), "setCustomQuality: %s not found, setting to <auto>", str);
        this.mPreselectedFormatId = null;
    }

    private static Format getHighestFormatFromPlayerConstraint(Format[] formatArr, int i) {
        for (Format format : formatArr) {
            if (format.bitrate <= i) {
                return format;
            }
        }
        return formatArr[formatArr.length - 1];
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0066  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x0160  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x0166  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x016b  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x016d  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0175  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0180  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0183  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x0194  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x019b  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x01fb  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x022b  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x028d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.exoplayer.monitor.PrefetchABRInfo selectLiveFormatToPrefetch(java.lang.String r39, com.google.android.exoplayer2.Format[] r40, int r41, com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties r42) {
        /*
            Method dump skipped, instructions count: 684
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator.selectLiveFormatToPrefetch(java.lang.String, com.google.android.exoplayer2.Format[], int, com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties):com.facebook.exoplayer.monitor.PrefetchABRInfo");
    }

    @Override // com.facebook.exoplayer.formatevaluator.HeroLiveVideoPrefetchFormatEvaluator
    public final int getMaxWidthToPrefetchAbr() {
        return this.mContextAwareConfiguration.getMaxWidthToPrefetch();
    }

    static final class DecreasingBandwidthComparator implements Comparator<Format> {
        private DecreasingBandwidthComparator() {
        }

        /* synthetic */ DecreasingBandwidthComparator(byte b) {
            this();
        }

        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Format format, Format format2) {
            return format2.bitrate - format.bitrate;
        }
    }

    public final int getMinViewportDimension(Format[] formatArr) {
        if (formatArr == null) {
            return 0;
        }
        return this.mConstraintManager.getMinDimensionForViewport(formatArr);
    }

    private Format formatForId(String str) {
        if (str == null) {
            return null;
        }
        for (Format format : this.mFormats) {
            if (format.id.equals(str)) {
                return format;
            }
        }
        return null;
    }

    class SingleFormatQualitySelector implements AbrQualitySelector {
        @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
        public final boolean isIBR() {
            return false;
        }

        @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
        public final boolean shouldSkipCachedQuality() {
            return false;
        }

        private SingleFormatQualitySelector() {
        }

        /* synthetic */ SingleFormatQualitySelector(StitchAbrEvaluator stitchAbrEvaluator, byte b) {
            this();
        }

        @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
        public final AbrQualitySelector.EvaluationResult evaluate(AbrPlayerState abrPlayerState, Format[] formatArr, Map<String, SegmentInfo> map, Format format, int i, int i2, MediaManifestProperties mediaManifestProperties) {
            StitchAbrEvaluator.this.mAbrMonitor.addAbrDecisionReason(AbrDecisionConstants.DecisionReason.SINGLE_FORMAT);
            return new AbrQualitySelector.EvaluationResult(formatArr[0], "UNKNOWN", "UNKNOWN");
        }
    }

    class UserSelectedQualitySelector implements AbrQualitySelector {
        private final Format mPreselectedFormat;

        @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
        public final boolean isIBR() {
            return false;
        }

        @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
        public final boolean shouldSkipCachedQuality() {
            return true;
        }

        public UserSelectedQualitySelector(Format format) {
            this.mPreselectedFormat = format;
        }

        @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
        public final AbrQualitySelector.EvaluationResult evaluate(AbrPlayerState abrPlayerState, Format[] formatArr, Map<String, SegmentInfo> map, Format format, int i, int i2, MediaManifestProperties mediaManifestProperties) {
            StitchAbrEvaluator.this.mAbrMonitor.addAbrDecisionReason(AbrDecisionConstants.DecisionReason.PRESELECTED);
            return new AbrQualitySelector.EvaluationResult(this.mPreselectedFormat, "UNKNOWN", "UNKNOWN");
        }
    }

    @Override // com.facebook.exoplayer.formatevaluator.HeroVideoFormatEvaluator
    public final void updateFrameCounter(DecoderCounters decoderCounters) {
        this.mDecoderCounters = decoderCounters;
    }

    @Override // com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator
    public final BandwidthMeter getBandwidthMeter() {
        return this.mBandwidthMeter;
    }

    private static void appendRiskRewardDecisions(RiskRewardCalculatorUtil.RiskRewardResponse riskRewardResponse, AbrMonitor abrMonitor) {
        Iterator<AbrDecisionConstants.DecisionReason> it = riskRewardResponse.decisionReasons.iterator();
        while (it.hasNext()) {
            abrMonitor.addAbrDecisionReason(it.next());
        }
        for (Pair<AbrDecision.DecisionReasonDetail, String> pair : riskRewardResponse.decisionReasonDetails) {
            abrMonitor.addAbrDecisionReasonDetail((AbrDecision.DecisionReasonDetail) pair.first, (String) pair.second);
        }
    }
}
