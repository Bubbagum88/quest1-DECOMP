package com.google.android.exoplayer2.trackselection;

import android.os.SystemClock;
import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.source.TrackGroup;
import com.google.android.exoplayer2.source.chunk.ChunkSource;
import com.google.android.exoplayer2.source.chunk.MediaChunk;
import com.google.android.exoplayer2.util.Assertions;
import java.util.Arrays;
import java.util.Comparator;
import java.util.List;

/* loaded from: classes.dex */
public abstract class BaseTrackSelection implements TrackSelection {
    private final long[] blockListUntilTimes;
    protected final Format[] formats;
    protected final TrackGroup group;
    private int hashCode;
    protected final int length;
    protected final int[] tracks;

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public void enable() {
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public long getMinimumLoadPosition(long j, long j2, boolean z, boolean z2, RewindableVideoMode rewindableVideoMode, long j3, long j4, long j5, long j6, boolean z3, long j7, long j8, long j9, ChunkSource chunkSource) {
        return -9223372036854775807L;
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public void onPlaybackSpeed(float f) {
    }

    /* JADX WARN: Multi-variable type inference failed */
    public BaseTrackSelection(TrackGroup trackGroup, int... iArr) {
        int i = 0;
        Object[] objArr = 0;
        Assertions.checkState(iArr.length > 0);
        this.group = (TrackGroup) Assertions.checkNotNull(trackGroup);
        this.length = iArr.length;
        this.formats = new Format[this.length];
        for (int i2 = 0; i2 < iArr.length; i2++) {
            this.formats[i2] = trackGroup.formats[iArr[i2]];
        }
        Arrays.sort(this.formats, new DecreasingBandwidthComparator(objArr == true ? 1 : 0));
        this.tracks = new int[this.length];
        while (true) {
            int i3 = this.length;
            if (i < i3) {
                this.tracks[i] = trackGroup.indexOf(this.formats[i]);
                i++;
            } else {
                this.blockListUntilTimes = new long[i3];
                return;
            }
        }
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final TrackGroup getTrackGroup() {
        return this.group;
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final int length() {
        return this.tracks.length;
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final Format getFormat(int i) {
        return this.formats[i];
    }

    protected final void updateFormatBitrates(Format[] formatArr) {
        BaseTrackSelection baseTrackSelection = this;
        Format[] formatArr2 = formatArr;
        int i = 0;
        while (i < baseTrackSelection.formats.length) {
            int i2 = 0;
            while (true) {
                if (i2 >= formatArr2.length) {
                    break;
                }
                if (baseTrackSelection.formats[i].id.equalsIgnoreCase(formatArr2[i2].id)) {
                    Format[] formatArr3 = baseTrackSelection.formats;
                    Format format = formatArr3[i];
                    formatArr3[i] = new Format(format.id, format.containerMimeType, format.sampleMimeType, format.codecs, formatArr2[i2].bitrate, format.maxInputSize, format.width, format.height, format.frameRate, format.rotationDegrees, format.pixelWidthHeightRatio, format.projectionData, format.stereoMode, format.colorInfo, format.channelCount, format.sampleRate, format.pcmEncoding, format.encoderDelay, format.encoderPadding, format.selectionFlags, format.language, format.accessibilityChannel, format.subsampleOffsetUs, format.initializationData, format.drmInitData, format.metadata, format.mFbFormatExtension);
                    break;
                }
                i2++;
                baseTrackSelection = this;
                formatArr2 = formatArr;
            }
            i++;
            baseTrackSelection = this;
            formatArr2 = formatArr;
        }
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final int getIndexInTrackGroup(int i) {
        return this.tracks[i];
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final int indexOf(Format format) {
        for (int i = 0; i < this.length; i++) {
            Format[] formatArr = this.formats;
            if (formatArr[i] == format) {
                return i;
            }
            if (formatArr[i].id != null) {
                if (this.formats[i].id.equals(format.id)) {
                    return i;
                }
            } else if (format.id == null && this.formats[i].equals(format)) {
                return i;
            }
        }
        return -1;
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final int indexOf(int i) {
        for (int i2 = 0; i2 < this.length; i2++) {
            if (this.tracks[i2] == i) {
                return i2;
            }
        }
        return -1;
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final Format getSelectedFormat() {
        return this.formats[getSelectedIndex()];
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final int getSelectedIndexInTrackGroup() {
        return this.tracks[getSelectedIndex()];
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public int evaluateQueueSize(long j, List<? extends MediaChunk> list) {
        return list.size();
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelection
    public final boolean blockList(int i, long j) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        boolean zIsBlockListed = isBlockListed(i, jElapsedRealtime);
        int i2 = 0;
        while (i2 < this.length && !zIsBlockListed) {
            zIsBlockListed = (i2 == i || isBlockListed(i2, jElapsedRealtime)) ? false : true;
            i2++;
        }
        if (!zIsBlockListed) {
            return false;
        }
        long[] jArr = this.blockListUntilTimes;
        jArr[i] = Math.max(jArr[i], jElapsedRealtime + j);
        return true;
    }

    public void updateSelectedTrack$c36208a(long j, long j2, long j3, ChunkSource chunkSource, MediaChunk mediaChunk, long j4, boolean z) {
        updateSelectedTrack$487762af(j2, j3);
    }

    protected final boolean isBlockListed(int i, long j) {
        return this.blockListUntilTimes[i] > j;
    }

    public int hashCode() {
        if (this.hashCode == 0) {
            this.hashCode = (System.identityHashCode(this.group) * 31) + Arrays.hashCode(this.tracks);
        }
        return this.hashCode;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            BaseTrackSelection baseTrackSelection = (BaseTrackSelection) obj;
            if (this.group == baseTrackSelection.group && Arrays.equals(this.tracks, baseTrackSelection.tracks)) {
                return true;
            }
        }
        return false;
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
}
