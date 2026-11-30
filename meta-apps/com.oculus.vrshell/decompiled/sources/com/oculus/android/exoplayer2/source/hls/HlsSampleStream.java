package com.oculus.android.exoplayer2.source.hls;

import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.FormatHolder;
import com.oculus.android.exoplayer2.decoder.DecoderInputBuffer;
import com.oculus.android.exoplayer2.source.SampleQueue;
import com.oculus.android.exoplayer2.source.SampleStream;
import com.oculus.android.exoplayer2.source.TrackGroupArray;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;

/* loaded from: classes.dex */
final class HlsSampleStream implements SampleStream {
    int sampleQueueIndex = -1;
    final HlsSampleStreamWrapper sampleStreamWrapper;
    final int trackGroupIndex;

    public HlsSampleStream(HlsSampleStreamWrapper hlsSampleStreamWrapper, int i) {
        this.sampleStreamWrapper = hlsSampleStreamWrapper;
        this.trackGroupIndex = i;
    }

    @Override // com.oculus.android.exoplayer2.source.SampleStream
    public final boolean isReady() {
        if (ensureBoundSampleQueue()) {
            HlsSampleStreamWrapper hlsSampleStreamWrapper = this.sampleStreamWrapper;
            if (hlsSampleStreamWrapper.loadingFinished || (!hlsSampleStreamWrapper.isPendingReset() && hlsSampleStreamWrapper.sampleQueues[this.sampleQueueIndex].metadataQueue.hasNextSample())) {
                return true;
            }
        }
        return false;
    }

    @Override // com.oculus.android.exoplayer2.source.SampleStream
    public final void maybeThrowError() throws IOException {
        if (ensureBoundSampleQueue() || !this.sampleStreamWrapper.isMappingFinished()) {
            this.sampleStreamWrapper.maybeThrowError();
        } else {
            TrackGroupArray trackGroupArray = this.sampleStreamWrapper.trackGroups;
            throw new SampleQueueMappingException(trackGroupArray.trackGroups[this.trackGroupIndex].formats[0].sampleMimeType);
        }
    }

    @Override // com.oculus.android.exoplayer2.source.SampleStream
    public final int readData(FormatHolder formatHolder, DecoderInputBuffer decoderInputBuffer, boolean z) {
        if (!ensureBoundSampleQueue()) {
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

    @Override // com.oculus.android.exoplayer2.source.SampleStream
    public final int skipData(long j) {
        if (!ensureBoundSampleQueue()) {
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

    private boolean ensureBoundSampleQueue() {
        if (this.sampleQueueIndex != -1) {
            return true;
        }
        this.sampleQueueIndex = this.sampleStreamWrapper.bindSampleQueueToSampleStream(this.trackGroupIndex);
        return this.sampleQueueIndex != -1;
    }
}
