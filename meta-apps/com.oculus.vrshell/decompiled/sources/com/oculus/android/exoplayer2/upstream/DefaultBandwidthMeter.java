package com.oculus.android.exoplayer2.upstream;

import android.os.Handler;
import com.oculus.android.exoplayer2.upstream.BandwidthMeter;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.Clock;
import com.oculus.android.exoplayer2.util.SlidingPercentile;
import java.util.Collections;

/* loaded from: classes.dex */
public final class DefaultBandwidthMeter implements BandwidthMeter, TransferListener<Object> {
    private long bitrateEstimate;
    private final Clock clock;
    private final Handler eventHandler;
    final BandwidthMeter.EventListener eventListener;
    private long sampleBytesTransferred;
    private long sampleStartTimeMs;
    private final SlidingPercentile slidingPercentile;
    private int streamCount;
    private long totalBytesTransferred;
    private long totalElapsedTimeMs;

    public DefaultBandwidthMeter() {
        this(null, null);
    }

    private DefaultBandwidthMeter(Handler handler, BandwidthMeter.EventListener eventListener) {
        this(null, null, 2000);
    }

    public DefaultBandwidthMeter(Handler handler, BandwidthMeter.EventListener eventListener, int i) {
        this(handler, eventListener, 2000, Clock.DEFAULT);
    }

    private DefaultBandwidthMeter(Handler handler, BandwidthMeter.EventListener eventListener, int i, Clock clock) {
        this.eventHandler = handler;
        this.eventListener = eventListener;
        this.slidingPercentile = new SlidingPercentile(i);
        this.clock = clock;
        this.bitrateEstimate = -1L;
    }

    @Override // com.oculus.android.exoplayer2.upstream.BandwidthMeter
    public final synchronized long getBitrateEstimate() {
        return this.bitrateEstimate;
    }

    @Override // com.oculus.android.exoplayer2.upstream.TransferListener
    public final synchronized void onTransferStart(Object obj, DataSpec dataSpec) {
        if (this.streamCount == 0) {
            this.sampleStartTimeMs = this.clock.elapsedRealtime();
        }
        this.streamCount++;
    }

    @Override // com.oculus.android.exoplayer2.upstream.TransferListener
    public final synchronized void onBytesTransferred(Object obj, int i) {
        this.sampleBytesTransferred += i;
    }

    @Override // com.oculus.android.exoplayer2.upstream.TransferListener
    public final synchronized void onTransferEnd(Object obj) {
        SlidingPercentile.Sample sample;
        float f;
        int i = 0;
        Assertions.checkState(this.streamCount > 0);
        long jElapsedRealtime = this.clock.elapsedRealtime();
        final int i2 = (int) (jElapsedRealtime - this.sampleStartTimeMs);
        long j = i2;
        this.totalElapsedTimeMs += j;
        this.totalBytesTransferred += this.sampleBytesTransferred;
        if (i2 > 0) {
            float f2 = (this.sampleBytesTransferred * 8000) / j;
            SlidingPercentile slidingPercentile = this.slidingPercentile;
            int iSqrt = (int) Math.sqrt(this.sampleBytesTransferred);
            if (slidingPercentile.currentSortOrder != 1) {
                Collections.sort(slidingPercentile.samples, SlidingPercentile.INDEX_COMPARATOR);
                slidingPercentile.currentSortOrder = 1;
            }
            if (slidingPercentile.recycledSampleCount > 0) {
                SlidingPercentile.Sample[] sampleArr = slidingPercentile.recycledSamples;
                int i3 = slidingPercentile.recycledSampleCount - 1;
                slidingPercentile.recycledSampleCount = i3;
                sample = sampleArr[i3];
            } else {
                sample = new SlidingPercentile.Sample((byte) 0);
            }
            int i4 = slidingPercentile.nextSampleIndex;
            slidingPercentile.nextSampleIndex = i4 + 1;
            sample.index = i4;
            sample.weight = iSqrt;
            sample.value = f2;
            slidingPercentile.samples.add(sample);
            slidingPercentile.totalWeight += iSqrt;
            while (slidingPercentile.totalWeight > slidingPercentile.maxWeight) {
                int i5 = slidingPercentile.totalWeight - slidingPercentile.maxWeight;
                SlidingPercentile.Sample sample2 = slidingPercentile.samples.get(0);
                if (sample2.weight <= i5) {
                    slidingPercentile.totalWeight -= sample2.weight;
                    slidingPercentile.samples.remove(0);
                    if (slidingPercentile.recycledSampleCount < 5) {
                        SlidingPercentile.Sample[] sampleArr2 = slidingPercentile.recycledSamples;
                        int i6 = slidingPercentile.recycledSampleCount;
                        slidingPercentile.recycledSampleCount = i6 + 1;
                        sampleArr2[i6] = sample2;
                    }
                } else {
                    sample2.weight -= i5;
                    slidingPercentile.totalWeight -= i5;
                }
            }
            if (this.totalElapsedTimeMs >= 2000 || this.totalBytesTransferred >= 524288) {
                SlidingPercentile slidingPercentile2 = this.slidingPercentile;
                if (slidingPercentile2.currentSortOrder != 0) {
                    Collections.sort(slidingPercentile2.samples, SlidingPercentile.VALUE_COMPARATOR);
                    slidingPercentile2.currentSortOrder = 0;
                }
                float f3 = slidingPercentile2.totalWeight * 0.5f;
                int i7 = 0;
                while (true) {
                    if (i < slidingPercentile2.samples.size()) {
                        SlidingPercentile.Sample sample3 = slidingPercentile2.samples.get(i);
                        i7 += sample3.weight;
                        if (i7 >= f3) {
                            f = sample3.value;
                            break;
                        }
                        i++;
                    } else {
                        f = slidingPercentile2.samples.isEmpty() ? Float.NaN : slidingPercentile2.samples.get(slidingPercentile2.samples.size() - 1).value;
                    }
                }
                this.bitrateEstimate = Float.isNaN(f) ? -1L : (long) f;
            }
        }
        final long j2 = this.sampleBytesTransferred;
        final long j3 = this.bitrateEstimate;
        if (this.eventHandler != null && this.eventListener != null) {
            this.eventHandler.post(new Runnable() { // from class: com.oculus.android.exoplayer2.upstream.DefaultBandwidthMeter.1
                @Override // java.lang.Runnable
                public final void run() {
                    DefaultBandwidthMeter.this.eventListener.onBandwidthSample(i2, j2, j3);
                }
            });
        }
        int i8 = this.streamCount - 1;
        this.streamCount = i8;
        if (i8 > 0) {
            this.sampleStartTimeMs = jElapsedRealtime;
        }
        this.sampleBytesTransferred = 0L;
    }
}
