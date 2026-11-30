package com.google.android.exoplayer2.source;

import android.util.Pair;
import com.google.android.exoplayer2.source.chunk.ChunkSampleStream;

/* loaded from: classes.dex */
public final class CompositeSequenceableLoader implements SequenceableLoader {
    protected final SequenceableLoader[] loaders;

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean trackCanContinuePastOtherTrack(long j) {
        return false;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean trackCanJump() {
        return false;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean trackShouldJump(long j) {
        return false;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void trackWillJump() {
    }

    public CompositeSequenceableLoader(SequenceableLoader[] sequenceableLoaderArr) {
        this.loaders = sequenceableLoaderArr;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final long getBufferedPositionUs() {
        long jMin = Long.MAX_VALUE;
        for (SequenceableLoader sequenceableLoader : this.loaders) {
            if (!ignorePositionForLoader(sequenceableLoader)) {
                long bufferedPositionUs = sequenceableLoader.getBufferedPositionUs();
                if (bufferedPositionUs != Long.MIN_VALUE) {
                    jMin = Math.min(jMin, bufferedPositionUs);
                }
            }
        }
        if (jMin == Long.MAX_VALUE) {
            return Long.MIN_VALUE;
        }
        return jMin;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final long getBufferedDurationUs(long j) {
        SequenceableLoader[] sequenceableLoaderArr = this.loaders;
        int length = sequenceableLoaderArr.length;
        int i = 0;
        long jMin = Long.MAX_VALUE;
        while (true) {
            if (i >= length) {
                break;
            }
            SequenceableLoader sequenceableLoader = sequenceableLoaderArr[i];
            if (!ignorePositionForLoader(sequenceableLoader)) {
                long bufferedDurationUs = sequenceableLoader.getBufferedDurationUs(j);
                if (bufferedDurationUs == Long.MIN_VALUE) {
                    continue;
                } else {
                    if (bufferedDurationUs <= 0) {
                        jMin = 0;
                        break;
                    }
                    jMin = Math.min(jMin, bufferedDurationUs);
                }
            }
            i++;
        }
        if (jMin == Long.MAX_VALUE) {
            return 0L;
        }
        return jMin;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final long getNextLoadPositionUs() {
        long jMin = Long.MAX_VALUE;
        for (SequenceableLoader sequenceableLoader : this.loaders) {
            if (!ignorePositionForLoader(sequenceableLoader)) {
                long nextLoadPositionUs = sequenceableLoader.getNextLoadPositionUs();
                if (nextLoadPositionUs != Long.MIN_VALUE) {
                    jMin = Math.min(jMin, nextLoadPositionUs);
                }
            }
        }
        if (jMin == Long.MAX_VALUE) {
            return Long.MIN_VALUE;
        }
        return jMin;
    }

    private static boolean ignorePositionForLoader(SequenceableLoader sequenceableLoader) {
        return (sequenceableLoader instanceof ChunkSampleStream) && ((ChunkSampleStream) sequenceableLoader).primaryTrackType == 3;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void reevaluateBuffer(long j) {
        for (SequenceableLoader sequenceableLoader : this.loaders) {
            sequenceableLoader.reevaluateBuffer(j);
        }
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void updateLoadingPriority(byte b, boolean z) {
        for (SequenceableLoader sequenceableLoader : this.loaders) {
            sequenceableLoader.updateLoadingPriority(b, z);
        }
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void cancelOngoingRequest(long j) {
        for (SequenceableLoader sequenceableLoader : this.loaders) {
            sequenceableLoader.cancelOngoingRequest(j);
        }
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void setPlayWhenReady(boolean z) {
        for (SequenceableLoader sequenceableLoader : this.loaders) {
            sequenceableLoader.setPlayWhenReady(z);
        }
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean continueLoading(long j, long j2) {
        boolean z;
        boolean z2;
        boolean zContinueLoading;
        boolean z3 = false;
        do {
            long j3 = Long.MIN_VALUE;
            boolean z4 = z3;
            long jMax = Long.MIN_VALUE;
            long jMin = Long.MAX_VALUE;
            for (SequenceableLoader sequenceableLoader : this.loaders) {
                if (!ignorePositionForLoader(sequenceableLoader)) {
                    long nextLoadPositionUs = sequenceableLoader.getNextLoadPositionUs();
                    if (nextLoadPositionUs != Long.MIN_VALUE) {
                        jMin = Math.min(jMin, nextLoadPositionUs);
                        jMax = Math.max(jMax, nextLoadPositionUs);
                    }
                }
            }
            Pair pair = jMin == Long.MAX_VALUE ? new Pair(Long.MIN_VALUE, Long.MIN_VALUE) : new Pair(Long.valueOf(jMin), Long.valueOf(jMax));
            long jLongValue = ((Long) pair.first).longValue();
            if (jLongValue == Long.MIN_VALUE) {
                return z4;
            }
            SequenceableLoader[] sequenceableLoaderArr = this.loaders;
            int length = sequenceableLoaderArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    z = false;
                    break;
                }
                if (sequenceableLoaderArr[i].trackCanJump()) {
                    z = true;
                    break;
                }
                i++;
            }
            SequenceableLoader[] sequenceableLoaderArr2 = this.loaders;
            int length2 = sequenceableLoaderArr2.length;
            int i2 = 0;
            z2 = false;
            while (i2 < length2) {
                SequenceableLoader sequenceableLoader2 = sequenceableLoaderArr2[i2];
                long nextLoadPositionUs2 = sequenceableLoader2.getNextLoadPositionUs();
                boolean z5 = nextLoadPositionUs2 != j3 && nextLoadPositionUs2 <= j;
                if (sequenceableLoader2.trackShouldJump(((Long) pair.second).longValue())) {
                    zContinueLoading = sequenceableLoader2.continueLoading(j, Math.max(j2, ((Long) pair.second).longValue()));
                    if (zContinueLoading) {
                        sequenceableLoader2.trackWillJump();
                    }
                } else if (nextLoadPositionUs2 == jLongValue || z5 || (z && sequenceableLoader2.trackCanContinuePastOtherTrack(jLongValue))) {
                    zContinueLoading = sequenceableLoader2.continueLoading(j, j2);
                } else {
                    i2++;
                    j3 = Long.MIN_VALUE;
                }
                z2 = zContinueLoading | z2;
                i2++;
                j3 = Long.MIN_VALUE;
            }
            z3 = z4 | z2;
        } while (z2);
        return z3;
    }
}
