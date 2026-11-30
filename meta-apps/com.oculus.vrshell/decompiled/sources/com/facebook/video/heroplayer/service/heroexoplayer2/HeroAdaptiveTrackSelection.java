package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.os.SystemClock;
import android.util.Log;
import com.facebook.exoplayer.formatevaluator.EvaluatorUtil;
import com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator;
import com.facebook.exoplayer.formatevaluator.HeroLatencyEvaluator;
import com.facebook.video.heroplayer.common.LiveLatencyLevel;
import com.facebook.video.heroplayer.exocustom.AbrDecisionInfo;
import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.facebook.video.heroplayer.exocustom.SegmentTimeDurationInfo;
import com.facebook.video.heroplayer.service.LiveLatencySelector;
import com.facebook.video.heroplayer.service.exo2util.Exo2FormatConverter;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.source.TrackGroup;
import com.google.android.exoplayer2.source.chunk.ChunkSource;
import com.google.android.exoplayer2.source.chunk.MediaChunk;
import com.google.android.exoplayer2.source.dash.DefaultDashChunkSource;
import com.google.android.exoplayer2.source.dash.manifest.RangedUri;
import com.google.android.exoplayer2.trackselection.BaseTrackSelection;
import com.google.android.exoplayer2.trackselection.TrackSelection;
import java.util.ArrayList;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class HeroAdaptiveTrackSelection extends BaseTrackSelection {
    private static final String TAG = "HeroAdaptiveTrackSelection";
    private AbrDecisionInfo mAbrDecisionInfo;
    private HeroFormatEvaluator.Evaluation mCurrentEvaluation;
    private int mCurrentSelectedIndex;
    private final boolean mDebugging;
    private HeroFormatEvaluator mHeroFormatEvaluator;
    private HeroLatencyEvaluator mHeroLatencyEvaluator;
    private final HeroPlayerSetting mHeroPlayerSetting;
    private LiveLatencySelector mLiveLatencySelector;
    private float mPlaybackSpeed;
    private int mSelectionReason;

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final void updateSelectedTrack$487762af(long j, long j2) {
    }

    public HeroAdaptiveTrackSelection(TrackGroup trackGroup, int[] iArr, HeroFormatEvaluator heroFormatEvaluator, HeroLatencyEvaluator heroLatencyEvaluator, HeroPlayerSetting heroPlayerSetting, LiveLatencySelector liveLatencySelector) {
        super(trackGroup, iArr);
        this.mDebugging = false;
        this.mPlaybackSpeed = 1.0f;
        this.mHeroFormatEvaluator = heroFormatEvaluator;
        this.mHeroLatencyEvaluator = heroLatencyEvaluator;
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.mLiveLatencySelector = liveLatencySelector;
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final int getSelectedIndex() {
        return this.mCurrentSelectedIndex;
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final int getSelectionReason() {
        return this.mSelectionReason;
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final Object getSelectionData() {
        return this.mAbrDecisionInfo;
    }

    @Override // com.google.android.exoplayer2.trackselection.BaseTrackSelection, com.google.android.exoplayer2.trackselection.TrackSelection
    public final void onPlaybackSpeed(float f) {
        this.mPlaybackSpeed = f;
    }

    @Override // com.google.android.exoplayer2.trackselection.BaseTrackSelection, com.google.android.exoplayer2.trackselection.TrackSelection
    public final long getMinimumLoadPosition(long j, long j2, boolean z, boolean z2, RewindableVideoMode rewindableVideoMode, long j3, long j4, long j5, long j6, boolean z3, long j7, long j8, long j9, ChunkSource chunkSource) {
        return this.mHeroLatencyEvaluator.getMinimumLoadPosition(j, j2, z, z2, rewindableVideoMode, j3, j4, j5, j6, z3, j7, j8, j9, chunkSource);
    }

    @Override // com.google.android.exoplayer2.trackselection.BaseTrackSelection
    public final void updateSelectedTrack$c36208a(long j, long j2, long j3, ChunkSource chunkSource, MediaChunk mediaChunk, long j4, boolean z) {
        LiveLatencyLevel liveLatencyLevel;
        LiveLatencySelector liveLatencySelector;
        Format[] formatArr = new Format[this.length];
        ArrayList arrayList = new ArrayList();
        DefaultDashChunkSource defaultDashChunkSource = (DefaultDashChunkSource) chunkSource;
        Exo2DashChunkSourceAccessor exo2DashChunkSourceAccessor = new Exo2DashChunkSourceAccessor(defaultDashChunkSource);
        Exo2DashChunkSourceAccessor exo2DashChunkSourceAccessor2 = exo2DashChunkSourceAccessor;
        if (exo2DashChunkSourceAccessor2.mDashChunkSource.manifest != null && exo2DashChunkSourceAccessor2.mDashChunkSource.manifest.dynamic && this.length > 0) {
            updateFormatBitrates(Exo2FormatConverter.representationsToExo2Formats(exo2DashChunkSourceAccessor2.mDashChunkSource.getRepresentations()));
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        for (int i = 0; i < this.length; i++) {
            Format format = getFormat(i);
            formatArr[i] = format;
            boolean z2 = isBlockListed(i, jElapsedRealtime) && this.mHeroPlayerSetting.enableBlockListingResource;
            boolean z3 = this.mHeroPlayerSetting.respectDroppedQualityFlag && format.mFbFormatExtension.fbDynamicQualityDropped;
            if (!z2 && !z3) {
                arrayList.add(format);
            }
        }
        Format[] formatArr2 = (Format[]) arrayList.toArray(new Format[0]);
        Map<String, SegmentInfo> formatIdsToSegmentInfos = getFormatIdsToSegmentInfos(j, j4, defaultDashChunkSource, mediaChunk);
        if (isBlockListed(this.mCurrentSelectedIndex, jElapsedRealtime) && this.mHeroPlayerSetting.enableBlockListingResource) {
            this.mCurrentEvaluation = null;
        }
        if (!this.mHeroPlayerSetting.skipEvaluateIflastChunkWasInitialization || this.mCurrentEvaluation == null || !z || mediaChunk != null) {
            if (this.mCurrentEvaluation == null) {
                this.mCurrentEvaluation = new HeroFormatEvaluator.Evaluation();
            }
            HeroFormatEvaluator heroFormatEvaluator = this.mHeroFormatEvaluator;
            HeroFormatEvaluator.Evaluation evaluation = this.mCurrentEvaluation;
            float f = this.mPlaybackSpeed;
            LiveLatencySelector liveLatencySelector2 = this.mLiveLatencySelector;
            if (liveLatencySelector2 == null) {
                liveLatencyLevel = LiveLatencyLevel.UNDEFINED;
            } else {
                liveLatencyLevel = liveLatencySelector2.currentLatencyLevel;
            }
            int i2 = 0;
            heroFormatEvaluator.firstPhaseEvaluateCore(j, formatArr2, evaluation, j2, formatIdsToSegmentInfos, exo2DashChunkSourceAccessor, false, mediaChunk, j4, f, liveLatencyLevel);
            while (true) {
                if (i2 >= this.length) {
                    break;
                }
                if (formatArr[i2].id != null && this.mCurrentEvaluation.format != null && formatArr[i2].id.equals(this.mCurrentEvaluation.format.id)) {
                    this.mCurrentSelectedIndex = i2;
                    break;
                }
                i2++;
            }
            if (this.mCurrentEvaluation.format != null && (liveLatencySelector = this.mLiveLatencySelector) != null) {
                int i3 = this.mCurrentSelectedIndex;
                Format format2 = this.mCurrentEvaluation.format;
                Intrinsics.checkNotNullParameter(format2, "format");
                if (EvaluatorUtil.isVideoFormat(format2)) {
                    liveLatencySelector.selectedFormatIndex = i3;
                    liveLatencySelector.maybeUpdateLatencyLevel();
                }
            }
            this.mAbrDecisionInfo = this.mCurrentEvaluation.abrDecisionInfo;
        }
        this.mSelectionReason = 3;
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0093 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.util.Map<java.lang.String, com.facebook.video.heroplayer.exocustom.SegmentInfo> getFormatIdsToSegmentInfos(long r24, long r26, com.google.android.exoplayer2.source.dash.DefaultDashChunkSource r28, com.google.android.exoplayer2.source.chunk.MediaChunk r29) {
        /*
            r23 = this;
            r8 = r23
            java.util.Map r9 = r28.getRepresentationHoldersMap()
            java.util.HashMap r10 = new java.util.HashMap
            int r0 = r8.length
            r10.<init>(r0)
            r0 = r23
            r1 = r29
            r2 = r24
            r4 = r26
            r6 = r9
            r7 = r28
            com.facebook.video.heroplayer.exocustom.SegmentTimeDurationInfo r0 = r0.getDefaultStartAndDuration(r1, r2, r4, r6, r7)
            long r1 = r0.segmentDurationUs
            long r3 = r0.segmentStartUs
            r0 = 0
        L21:
            int r5 = r8.length
            if (r0 >= r5) goto L9f
            com.google.android.exoplayer2.Format r5 = r8.getFormat(r0)
            if (r9 != 0) goto L2d
            r11 = 0
            goto L36
        L2d:
            java.lang.String r7 = r5.id
            java.lang.Object r7 = r9.get(r7)
            com.google.android.exoplayer2.source.dash.DefaultDashChunkSource$RepresentationHolder r7 = (com.google.android.exoplayer2.source.dash.DefaultDashChunkSource.RepresentationHolder) r7
            r11 = r7
        L36:
            if (r11 == 0) goto L7d
            com.google.android.exoplayer2.source.dash.DashSegmentIndex r7 = r11.segmentIndex
            if (r7 == 0) goto L7d
            r14 = r26
            r7 = r28
            r12 = r29
            r20 = r9
            long r8 = r7.getNextSegmentNum(r12, r11, r14)
            boolean r13 = r11.isNotBeyondLastSegment(r8)
            if (r13 == 0) goto L7f
            r6 = r24
            boolean r16 = r11.isPositionNotBeyondLastSegment(r6)
            if (r16 == 0) goto L7f
            r16 = 0
            long r18 = r11.getSegmentDuration(r8)     // Catch: com.google.android.exoplayer2.source.dash.DefaultDashChunkSource.InvalidSegmentNumberException -> L61
            int r13 = (r18 > r16 ? 1 : (r18 == r16 ? 0 : -1))
            if (r13 <= 0) goto L61
            goto L63
        L61:
            r18 = r1
        L63:
            long r21 = r11.getSegmentStartTimeUs(r8)
            int r13 = (r21 > r16 ? 1 : (r21 == r16 ? 0 : -1))
            if (r13 < 0) goto L6c
            goto L6e
        L6c:
            r21 = r3
        L6e:
            int r13 = r5.bitrate
            long r6 = (long) r13
            r12 = r8
            r14 = r6
            r16 = r18
            r18 = r21
            com.facebook.video.heroplayer.exocustom.SegmentInfo r6 = getSegmentInfo(r11, r12, r14, r16, r18)
            r13 = r6
            goto L80
        L7d:
            r20 = r9
        L7f:
            r13 = 0
        L80:
            if (r13 != 0) goto L93
            com.facebook.video.heroplayer.exocustom.SegmentInfo r6 = new com.facebook.video.heroplayer.exocustom.SegmentInfo
            long r12 = com.facebook.video.heroplayer.exocustom.SegmentInfo.NO_ESTIMATE
            int r7 = r5.bitrate
            long r7 = (long) r7
            r11 = r6
            r14 = r3
            r16 = r1
            r18 = r7
            r11.<init>(r12, r14, r16, r18)
            r13 = r6
        L93:
            java.lang.String r5 = r5.id
            r10.put(r5, r13)
            int r0 = r0 + 1
            r8 = r23
            r9 = r20
            goto L21
        L9f:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroAdaptiveTrackSelection.getFormatIdsToSegmentInfos(long, long, com.google.android.exoplayer2.source.dash.DefaultDashChunkSource, com.google.android.exoplayer2.source.chunk.MediaChunk):java.util.Map");
    }

    private SegmentTimeDurationInfo getDefaultStartAndDuration(MediaChunk mediaChunk, long j, long j2, Map<String, DefaultDashChunkSource.RepresentationHolder> map, DefaultDashChunkSource defaultDashChunkSource) {
        long jConvert = -1;
        long j3 = -1;
        for (int i = 0; i < this.length; i++) {
            DefaultDashChunkSource.RepresentationHolder representationHolder = map == null ? null : map.get(getFormat(i).id);
            if (representationHolder != null && representationHolder.segmentIndex != null) {
                long nextSegmentNum = defaultDashChunkSource.getNextSegmentNum(mediaChunk, representationHolder, j2);
                if (representationHolder.isNotBeyondLastSegment(nextSegmentNum)) {
                    if (representationHolder.isPositionNotBeyondLastSegment(j) && nextSegmentNum != -1) {
                        try {
                            long segmentDuration = representationHolder.getSegmentDuration(nextSegmentNum);
                            if (jConvert < 0 && segmentDuration > 0) {
                                jConvert = segmentDuration;
                            }
                            long segmentStartTimeUs = representationHolder.getSegmentStartTimeUs(nextSegmentNum);
                            if (j3 < 0 && segmentStartTimeUs >= 0) {
                                j3 = segmentStartTimeUs;
                            }
                            if (j3 >= 0 && jConvert > 0) {
                                break;
                            }
                        } catch (DefaultDashChunkSource.InvalidSegmentNumberException | IndexOutOfBoundsException unused) {
                            continue;
                        }
                    }
                }
            }
        }
        if (jConvert < 0) {
            jConvert = TimeUnit.MICROSECONDS.convert(2L, TimeUnit.SECONDS);
        }
        return new SegmentTimeDurationInfo(j3, jConvert);
    }

    private static SegmentInfo getSegmentInfo(DefaultDashChunkSource.RepresentationHolder representationHolder, long j, long j2, long j3, long j4) {
        long firstSegmentNum = representationHolder.getFirstSegmentNum();
        long lastSegmentNumber = representationHolder.getLastSegmentNumber();
        long segmentStartTimeUs = SegmentInfo.NO_ESTIMATE;
        long segmentDuration = SegmentInfo.NO_ESTIMATE;
        RangedUri segmentUrl = null;
        if (j >= firstSegmentNum && j < lastSegmentNumber) {
            try {
                segmentStartTimeUs = representationHolder.getSegmentStartTimeUs(j);
                segmentDuration = representationHolder.getSegmentDuration(j);
                segmentUrl = representationHolder.getSegmentUrl(j);
            } catch (DefaultDashChunkSource.InvalidSegmentNumberException | IndexOutOfBoundsException e) {
                Log.w(TAG, e.getMessage(), e);
            }
        }
        long j5 = segmentDuration <= 0 ? j3 : segmentDuration;
        return new SegmentInfo((segmentUrl == null || segmentUrl.length <= 0) ? SegmentInfo.NO_ESTIMATE : segmentUrl.length, segmentStartTimeUs < 0 ? j4 : segmentStartTimeUs, j5, j2);
    }

    public static final class Factory implements TrackSelection.Factory {
        private HeroFormatEvaluator mAudioEvaluator;
        private HeroLatencyEvaluator mAudioLowLatencyEvaluator;
        private HeroFormatEvaluator mDashCustomEvaluator;
        private HeroLatencyEvaluator mDashLowLatencyEvaluator;
        private Map<String, String> mExperimentationSettings;
        private HeroPlayerSetting mHeroPlayerSetting;
        private LiveLatencySelector mLiveLatencySelector;

        public Factory(Map<String, String> map, HeroFormatEvaluator heroFormatEvaluator, HeroFormatEvaluator heroFormatEvaluator2, HeroLatencyEvaluator heroLatencyEvaluator, HeroLatencyEvaluator heroLatencyEvaluator2, HeroPlayerSetting heroPlayerSetting, LiveLatencySelector liveLatencySelector) {
            this.mExperimentationSettings = map;
            this.mDashCustomEvaluator = heroFormatEvaluator;
            this.mAudioEvaluator = heroFormatEvaluator2;
            this.mDashLowLatencyEvaluator = heroLatencyEvaluator;
            this.mAudioLowLatencyEvaluator = heroLatencyEvaluator2;
            this.mHeroPlayerSetting = heroPlayerSetting;
            this.mLiveLatencySelector = liveLatencySelector;
        }

        @Override // com.google.android.exoplayer2.trackselection.TrackSelection.Factory
        public final TrackSelection createTrackSelection(TrackGroup trackGroup, int... iArr) {
            HeroFormatEvaluator heroFormatEvaluator;
            HeroLatencyEvaluator heroLatencyEvaluator;
            if (this.mAudioEvaluator != null && trackGroup.formats[0].containerMimeType != null && trackGroup.formats[0].containerMimeType.startsWith("audio")) {
                heroFormatEvaluator = this.mAudioEvaluator;
            } else {
                heroFormatEvaluator = this.mDashCustomEvaluator;
            }
            HeroFormatEvaluator heroFormatEvaluator2 = heroFormatEvaluator;
            if (this.mAudioLowLatencyEvaluator != null && trackGroup.formats[0].containerMimeType != null && trackGroup.formats[0].containerMimeType.startsWith("audio")) {
                heroLatencyEvaluator = this.mAudioLowLatencyEvaluator;
            } else {
                heroLatencyEvaluator = this.mDashLowLatencyEvaluator;
            }
            return new HeroAdaptiveTrackSelection(trackGroup, iArr, heroFormatEvaluator2, heroLatencyEvaluator, this.mHeroPlayerSetting, this.mLiveLatencySelector);
        }
    }
}
