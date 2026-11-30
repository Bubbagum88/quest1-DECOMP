package com.google.android.exoplayer2.upstream;

/* loaded from: classes.dex */
public interface BandwidthMeter {

    public interface BandwidthEstimate {
        long getEstimatedBitrate(long j, int i, String str);

        long getEstimatedThroughput(int i, String str);
    }

    public interface EventListener {
        void onBandwidthSample(int i, long j, long j2);
    }

    int getAvailableSamples();

    BandwidthEstimate getBandwidthEstimate();

    long getBitrateEstimate();

    BandwidthEstimate getInbandBandwidthEstimate(String str, String str2);
}
