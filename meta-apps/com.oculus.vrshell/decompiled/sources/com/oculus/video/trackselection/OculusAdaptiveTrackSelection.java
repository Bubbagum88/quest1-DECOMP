package com.oculus.video.trackselection;

import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.source.TrackGroup;
import com.oculus.android.exoplayer2.source.chunk.Chunk;
import com.oculus.android.exoplayer2.source.chunk.MediaChunk;
import com.oculus.android.exoplayer2.trackselection.AdaptiveTrackSelection;
import com.oculus.android.exoplayer2.trackselection.TrackSelection;
import com.oculus.android.exoplayer2.upstream.BandwidthMeter;
import com.oculus.android.exoplayer2.util.Clock;
import com.oculus.android.exoplayer2.util.Util;
import java.util.List;

/* loaded from: classes.dex */
public final class OculusAdaptiveTrackSelection extends AdaptiveTrackSelection {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private static final String TAG = "OculusAdaptiveTrackSelection";
    private final Callback callback;
    private long lastQualityEvaluationMs;
    private long lastQualitySwitchMs;
    private int lastSelectedTrackOnOffsetUpdate;
    private final long minTimeBetweenQualityReevaluationMs;
    private final long minTimeBetweenQualitySwitchMs;
    private int selectedIndexOffset;
    private int state$71bea7b3;

    public interface Callback {
        long getTrackSelectionOverrideBitrate();

        boolean isTrackSelectionOverrideActive();
    }

    public static final class Factory implements TrackSelection.Factory {
        protected final float bandwidthFraction;
        protected final BandwidthMeter bandwidthMeter;
        protected final Callback callback;
        protected final Clock clock;
        protected final int maxDurationForQualityDecreaseMs;
        protected final int maxInitialBitrate;
        protected final int minDurationForQualityIncreaseMs;
        protected final long minTimeBetweenQualityReevaluationMs;
        protected final long minTimeBetweenQualitySwitchMs;
        protected final int minDurationToRetainAfterDiscardMs = 25000;
        protected final float bufferedFractionToLiveEdgeForQualityIncrease = 0.75f;
        protected final long minTimeBetweenBufferReevaluationMs = 2000;

        public Factory(BandwidthMeter bandwidthMeter, int i, int i2, int i3, int i4, float f, float f2, long j, long j2, long j3, Clock clock, Callback callback) {
            this.bandwidthMeter = bandwidthMeter;
            this.maxInitialBitrate = i;
            this.minDurationForQualityIncreaseMs = i2;
            this.maxDurationForQualityDecreaseMs = i3;
            this.bandwidthFraction = f;
            this.minTimeBetweenQualityReevaluationMs = j2;
            this.minTimeBetweenQualitySwitchMs = j3;
            this.clock = clock;
            this.callback = callback;
        }

        @Override // com.oculus.android.exoplayer2.trackselection.TrackSelection.Factory
        public final /* bridge */ /* synthetic */ TrackSelection createTrackSelection(TrackGroup trackGroup, int[] iArr) {
            return new OculusAdaptiveTrackSelection(trackGroup, iArr, this.bandwidthMeter, this.maxInitialBitrate, this.minDurationForQualityIncreaseMs, this.maxDurationForQualityDecreaseMs, this.minDurationToRetainAfterDiscardMs, this.bandwidthFraction, this.bufferedFractionToLiveEdgeForQualityIncrease, this.minTimeBetweenBufferReevaluationMs, this.minTimeBetweenQualityReevaluationMs, this.minTimeBetweenQualitySwitchMs, this.clock, this.callback);
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    static final class TrackSelectionOverrideState {
        public static final int NONE$71bea7b3 = 1;
        public static final int ACTIVE$71bea7b3 = 2;
        public static final int EXITING$71bea7b3 = 3;
        private static final /* synthetic */ int[] $VALUES$a00b18 = {NONE$71bea7b3, ACTIVE$71bea7b3, EXITING$71bea7b3};

        private TrackSelectionOverrideState(String str, int i) {
        }

        public static int[] values$40aca0b9() {
            return (int[]) $VALUES$a00b18.clone();
        }
    }

    public OculusAdaptiveTrackSelection(TrackGroup trackGroup, int[] iArr, BandwidthMeter bandwidthMeter, int i, long j, long j2, long j3, float f, float f2, long j4, long j5, long j6, Clock clock, Callback callback) {
        super(trackGroup, iArr, bandwidthMeter, i, j, j2, j3, f, f2, j4, clock);
        this.minTimeBetweenQualityReevaluationMs = j5;
        this.minTimeBetweenQualitySwitchMs = j6;
        this.lastQualityEvaluationMs = -9223372036854775807L;
        this.lastQualitySwitchMs = -9223372036854775807L;
        this.selectedIndexOffset = 0;
        this.lastSelectedTrackOnOffsetUpdate = -1;
        this.callback = callback;
        this.state$71bea7b3 = TrackSelectionOverrideState.NONE$71bea7b3;
    }

    @Override // com.oculus.android.exoplayer2.trackselection.AdaptiveTrackSelection, com.oculus.android.exoplayer2.trackselection.BaseTrackSelection, com.oculus.android.exoplayer2.trackselection.TrackSelection
    public final void enable() {
        this.lastBufferEvaluationMs = -9223372036854775807L;
        this.lastQualityEvaluationMs = -9223372036854775807L;
        this.lastQualitySwitchMs = -9223372036854775807L;
    }

    public final void clearSelectedIndexOffset() {
        this.selectedIndexOffset = 0;
        this.lastSelectedTrackOnOffsetUpdate = -1;
    }

    public final boolean updateSelectedIndexOffset(Chunk chunk) {
        long j;
        if (!(chunk instanceof MediaChunk) || chunk.dataSpec.length == -1 || chunk.startTimeUs == -9223372036854775807L || chunk.endTimeUs == -9223372036854775807L || this.selectedIndex >= this.length - 1 || this.lastSelectedTrackOnOffsetUpdate == this.selectedIndex) {
            return $assertionsDisabled;
        }
        float f = (chunk.dataSpec.length * 8.0f) / ((chunk.endTimeUs - chunk.startTimeUs) * 1.0E-6f);
        long bitrateEstimate = this.bandwidthMeter.getBitrateEstimate();
        if (bitrateEstimate == -1) {
            j = this.maxInitialBitrate;
        } else {
            j = (long) (bitrateEstimate * this.bandwidthFraction);
        }
        if (f <= j) {
            return $assertionsDisabled;
        }
        this.selectedIndexOffset++;
        this.lastSelectedTrackOnOffsetUpdate = this.selectedIndex;
        return true;
    }

    @Override // com.oculus.android.exoplayer2.trackselection.AdaptiveTrackSelection, com.oculus.android.exoplayer2.trackselection.TrackSelection
    public final void updateSelectedTrack$487762af(long j, long j2) {
        long jElapsedRealtime = this.clock.elapsedRealtime();
        if (isTrackSelectionOverrideActive()) {
            int i = this.selectedIndex;
            this.selectedIndex = getOverriddenSelectionIndex(jElapsedRealtime);
            if (this.selectedIndex != i) {
                this.reason = 2;
                return;
            }
            return;
        }
        long j3 = this.lastQualityEvaluationMs;
        boolean z = $assertionsDisabled;
        boolean z2 = (j3 == -9223372036854775807L || jElapsedRealtime - j3 >= this.minTimeBetweenQualityReevaluationMs) ? $assertionsDisabled : true;
        long j4 = this.lastQualitySwitchMs;
        if (j4 != -9223372036854775807L && jElapsedRealtime - j4 < this.minTimeBetweenQualitySwitchMs) {
            z = true;
        }
        if (this.selectedIndexOffset == 0 && (z2 || z)) {
            return;
        }
        this.lastQualityEvaluationMs = jElapsedRealtime;
        int i2 = this.selectedIndex;
        this.selectedIndex = determineIdealSelectedIndex(jElapsedRealtime);
        int i3 = this.selectedIndex;
        int i4 = this.selectedIndexOffset;
        while (true) {
            int i5 = i3 + i4;
            if (i5 < this.length) {
                if (isBlacklisted(i5, jElapsedRealtime)) {
                    this.selectedIndexOffset++;
                    i3 = this.selectedIndex;
                    i4 = this.selectedIndexOffset;
                } else {
                    this.selectedIndex = i5;
                    break;
                }
            } else {
                break;
            }
        }
        if (this.selectedIndex == i2) {
            return;
        }
        if (!isBlacklisted(i2, jElapsedRealtime)) {
            Format format = getFormat(i2);
            Format format2 = getFormat(this.selectedIndex);
            if (format2.bitrate > format.bitrate && j < minDurationForQualityIncreaseUs(j2)) {
                this.selectedIndex = i2;
            } else if (format2.bitrate < format.bitrate && j >= this.maxDurationForQualityDecreaseUs) {
                this.selectedIndex = i2;
            }
        }
        if (this.selectedIndex != i2) {
            this.lastQualitySwitchMs = jElapsedRealtime;
            this.reason = 3;
        }
    }

    @Override // com.oculus.android.exoplayer2.trackselection.AdaptiveTrackSelection, com.oculus.android.exoplayer2.trackselection.BaseTrackSelection, com.oculus.android.exoplayer2.trackselection.TrackSelection
    public final int evaluateQueueSize(long j, List<? extends MediaChunk> list) {
        if (!isTrackSelectionOverrideActive()) {
            return super.evaluateQueueSize(j, list);
        }
        long jElapsedRealtime = this.clock.elapsedRealtime();
        if (list.isEmpty()) {
            maybeUpdateTrackSelectionOverrideState(true);
            return 0;
        }
        int size = list.size();
        if (Util.getPlayoutDurationForMediaDuration(list.get(size - 1).startTimeUs - j, this.playbackSpeed) < 1000) {
            maybeUpdateTrackSelectionOverrideState(true);
            return size;
        }
        Format format = getFormat(getOverriddenSelectionIndex(jElapsedRealtime));
        int iMax = 0;
        while (iMax < size) {
            MediaChunk mediaChunk = list.get(iMax);
            Format format2 = mediaChunk.trackFormat;
            long playoutDurationForMediaDuration = Util.getPlayoutDurationForMediaDuration(mediaChunk.startTimeUs - j, this.playbackSpeed);
            if ((format2.bitrate != format.bitrate || this.state$71bea7b3 == TrackSelectionOverrideState.EXITING$71bea7b3) && format2.height != -1 && format2.width != -1 && playoutDurationForMediaDuration >= 1000) {
                if (playoutDurationForMediaDuration > 3000) {
                    iMax = Math.max(0, iMax - 1);
                }
                maybeUpdateTrackSelectionOverrideState(true);
                return iMax;
            }
            iMax++;
        }
        maybeUpdateTrackSelectionOverrideState(true);
        return size;
    }

    private boolean isTrackSelectionOverrideActive() {
        maybeUpdateTrackSelectionOverrideState($assertionsDisabled);
        if (this.state$71bea7b3 != TrackSelectionOverrideState.NONE$71bea7b3) {
            return true;
        }
        return $assertionsDisabled;
    }

    private int getOverriddenSelectionIndex(long j) {
        long trackSelectionOverrideBitrate = this.callback.getTrackSelectionOverrideBitrate();
        int i = 0;
        for (int i2 = 0; i2 < this.length; i2++) {
            if (!isBlacklisted(i2, j)) {
                if (Math.round(getFormat(i2).bitrate * this.playbackSpeed) <= trackSelectionOverrideBitrate) {
                    return i2;
                }
                i = i2;
            }
        }
        return i;
    }

    private void maybeUpdateTrackSelectionOverrideState(boolean z) {
        if (this.callback.isTrackSelectionOverrideActive()) {
            this.state$71bea7b3 = TrackSelectionOverrideState.ACTIVE$71bea7b3;
            return;
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$video$trackselection$OculusAdaptiveTrackSelection$TrackSelectionOverrideState[this.state$71bea7b3 - 1];
        if (i == 1) {
            this.state$71bea7b3 = TrackSelectionOverrideState.EXITING$71bea7b3;
        } else if (i == 2 && z) {
            this.state$71bea7b3 = TrackSelectionOverrideState.NONE$71bea7b3;
        }
    }

    /* renamed from: com.oculus.video.trackselection.OculusAdaptiveTrackSelection$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$video$trackselection$OculusAdaptiveTrackSelection$TrackSelectionOverrideState = new int[TrackSelectionOverrideState.values$40aca0b9().length];

        static {
            try {
                $SwitchMap$com$oculus$video$trackselection$OculusAdaptiveTrackSelection$TrackSelectionOverrideState[TrackSelectionOverrideState.ACTIVE$71bea7b3 - 1] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$video$trackselection$OculusAdaptiveTrackSelection$TrackSelectionOverrideState[TrackSelectionOverrideState.EXITING$71bea7b3 - 1] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$video$trackselection$OculusAdaptiveTrackSelection$TrackSelectionOverrideState[TrackSelectionOverrideState.NONE$71bea7b3 - 1] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }
}
