package com.google.android.exoplayer2.source.hls;

import android.util.Pair;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.FormatHolder;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.source.SampleQueue;
import com.google.android.exoplayer2.source.SampleStream;
import com.google.android.exoplayer2.source.TrackGroupArray;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Util;
import java.io.IOException;

/* loaded from: classes.dex */
final class HlsSampleStream implements SampleStream {
    private int sampleQueueIndex = -1;
    private final HlsSampleStreamWrapper sampleStreamWrapper;
    private final int trackGroupIndex;

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final Pair<HttpDataSource.InvalidResponseCodeException, HttpDataSource.HttpDataSourceException> getCurrentIOErrors() {
        return null;
    }

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final boolean isInRetryState() {
        return false;
    }

    public HlsSampleStream(HlsSampleStreamWrapper hlsSampleStreamWrapper, int i) {
        this.sampleStreamWrapper = hlsSampleStreamWrapper;
        this.trackGroupIndex = i;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void bindSampleQueue() {
        /*
            r6 = this;
            int r0 = r6.sampleQueueIndex
            r1 = 1
            r2 = -1
            if (r0 != r2) goto L8
            r0 = 1
            goto L9
        L8:
            r0 = 0
        L9:
            com.google.android.exoplayer2.util.Assertions.checkArgument(r0)
            com.google.android.exoplayer2.source.hls.HlsSampleStreamWrapper r0 = r6.sampleStreamWrapper
            int r3 = r6.trackGroupIndex
            int[] r4 = r0.trackGroupToSampleQueueIndex
            r4 = r4[r3]
            r5 = -2
            if (r4 != r2) goto L28
            com.google.android.exoplayer2.source.TrackGroupArray r1 = r0.optionalTrackGroups
            com.google.android.exoplayer2.source.TrackGroupArray r0 = r0.trackGroups
            com.google.android.exoplayer2.source.TrackGroup[] r0 = r0.trackGroups
            r0 = r0[r3]
            int r0 = r1.indexOf(r0)
            if (r0 != r2) goto L26
            goto L2e
        L26:
            r4 = -3
            goto L34
        L28:
            boolean[] r2 = r0.sampleQueuesEnabledStates
            boolean r2 = r2[r4]
            if (r2 == 0) goto L30
        L2e:
            r4 = -2
            goto L34
        L30:
            boolean[] r0 = r0.sampleQueuesEnabledStates
            r0[r4] = r1
        L34:
            r6.sampleQueueIndex = r4
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.hls.HlsSampleStream.bindSampleQueue():void");
    }

    public final void unbindSampleQueue() {
        if (this.sampleQueueIndex != -1) {
            HlsSampleStreamWrapper hlsSampleStreamWrapper = this.sampleStreamWrapper;
            int i = hlsSampleStreamWrapper.trackGroupToSampleQueueIndex[this.trackGroupIndex];
            Assertions.checkState(hlsSampleStreamWrapper.sampleQueuesEnabledStates[i]);
            hlsSampleStreamWrapper.sampleQueuesEnabledStates[i] = false;
            this.sampleQueueIndex = -1;
        }
    }

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final boolean isReady() {
        if (this.sampleQueueIndex != -3) {
            if (hasValidSampleQueueIndex()) {
                HlsSampleStreamWrapper hlsSampleStreamWrapper = this.sampleStreamWrapper;
                if (hlsSampleStreamWrapper.loadingFinished || (!hlsSampleStreamWrapper.isPendingReset() && hlsSampleStreamWrapper.sampleQueues[this.sampleQueueIndex].metadataQueue.hasNextSample())) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final void maybeThrowError() throws IOException {
        if (this.sampleQueueIndex != -2) {
            this.sampleStreamWrapper.maybeThrowError();
        } else {
            TrackGroupArray trackGroupArray = this.sampleStreamWrapper.trackGroups;
            throw new SampleQueueMappingException(trackGroupArray.trackGroups[this.trackGroupIndex].formats[0].sampleMimeType);
        }
    }

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final int readData(FormatHolder formatHolder, DecoderInputBuffer decoderInputBuffer, boolean z) {
        if (!hasValidSampleQueueIndex()) {
            return -3;
        }
        HlsSampleStreamWrapper hlsSampleStreamWrapper = this.sampleStreamWrapper;
        int i = this.sampleQueueIndex;
        if (hlsSampleStreamWrapper.isPendingReset()) {
            return -3;
        }
        if (!hlsSampleStreamWrapper.mediaChunks.isEmpty()) {
            int i2 = 0;
            while (true) {
                boolean z2 = true;
                if (i2 >= hlsSampleStreamWrapper.mediaChunks.size() - 1) {
                    break;
                }
                int i3 = hlsSampleStreamWrapper.mediaChunks.get(i2).uid;
                int length = hlsSampleStreamWrapper.sampleQueues.length;
                int i4 = 0;
                while (true) {
                    if (i4 < length) {
                        if (hlsSampleStreamWrapper.sampleQueuesEnabledStates[i4] && hlsSampleStreamWrapper.sampleQueues[i4].peekSourceId() == i3) {
                            z2 = false;
                            break;
                        }
                        i4++;
                    } else {
                        break;
                    }
                }
                if (!z2) {
                    break;
                }
                i2++;
            }
            if (i2 > 0) {
                Util.removeRange(hlsSampleStreamWrapper.mediaChunks, 0, i2);
            }
            HlsMediaChunk hlsMediaChunk = hlsSampleStreamWrapper.mediaChunks.get(0);
            Format format = hlsMediaChunk.trackFormat;
            if (!format.equals(hlsSampleStreamWrapper.downstreamTrackFormat)) {
                hlsSampleStreamWrapper.eventDispatcher.downstreamFormatChanged(hlsSampleStreamWrapper.trackType, format, hlsMediaChunk.trackSelectionReason, hlsMediaChunk.trackSelectionData, hlsMediaChunk.startTimeUs);
            }
            hlsSampleStreamWrapper.downstreamTrackFormat = format;
        }
        return hlsSampleStreamWrapper.sampleQueues[i].read(formatHolder, decoderInputBuffer, z, hlsSampleStreamWrapper.loadingFinished, hlsSampleStreamWrapper.lastSeekPositionUs);
    }

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final int skipData(long j) {
        if (!hasValidSampleQueueIndex()) {
            return 0;
        }
        HlsSampleStreamWrapper hlsSampleStreamWrapper = this.sampleStreamWrapper;
        int i = this.sampleQueueIndex;
        if (hlsSampleStreamWrapper.isPendingReset()) {
            return 0;
        }
        SampleQueue sampleQueue = hlsSampleStreamWrapper.sampleQueues[i];
        if (!hlsSampleStreamWrapper.loadingFinished || j <= sampleQueue.metadataQueue.getLargestQueuedTimestampUs()) {
            int iAdvanceTo = sampleQueue.advanceTo(j, true, true);
            if (iAdvanceTo == -1) {
                return 0;
            }
            return iAdvanceTo;
        }
        return sampleQueue.metadataQueue.advanceToEnd();
    }

    private boolean hasValidSampleQueueIndex() {
        int i = this.sampleQueueIndex;
        return (i == -1 || i == -3 || i == -2) ? false : true;
    }
}
