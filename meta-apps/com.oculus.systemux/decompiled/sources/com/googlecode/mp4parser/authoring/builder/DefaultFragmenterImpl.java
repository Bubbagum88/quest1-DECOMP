package com.googlecode.mp4parser.authoring.builder;

import com.googlecode.mp4parser.authoring.Track;
import com.googlecode.mp4parser.util.Mp4Arrays;
import java.util.Arrays;

/* loaded from: classes2.dex */
public class DefaultFragmenterImpl implements Fragmenter {
    private double fragmentLength;

    public DefaultFragmenterImpl(double d) {
        this.fragmentLength = 2.0d;
        this.fragmentLength = d;
    }

    @Override // com.googlecode.mp4parser.authoring.builder.Fragmenter
    public long[] sampleNumbers(Track track) {
        long[] sampleDurations = track.getSampleDurations();
        long[] syncSamples = track.getSyncSamples();
        long timescale = track.getTrackMetaData().getTimescale();
        long[] jArrCopyOfAndAppend = {1};
        double d = 0.0d;
        for (int i = 0; i < sampleDurations.length; i++) {
            double d2 = sampleDurations[i];
            double d3 = timescale;
            Double.isNaN(d2);
            Double.isNaN(d3);
            d += d2 / d3;
            if (d >= this.fragmentLength && (syncSamples == null || Arrays.binarySearch(syncSamples, i + 1) >= 0)) {
                if (i > 0) {
                    jArrCopyOfAndAppend = Mp4Arrays.copyOfAndAppend(jArrCopyOfAndAppend, i + 1);
                }
                d = 0.0d;
            }
        }
        if (d >= this.fragmentLength || jArrCopyOfAndAppend.length <= 1) {
            return jArrCopyOfAndAppend;
        }
        long[] jArr = new long[jArrCopyOfAndAppend.length - 1];
        System.arraycopy(jArrCopyOfAndAppend, 0, jArr, 0, jArrCopyOfAndAppend.length - 1);
        return jArr;
    }
}
