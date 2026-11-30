package com.oculus.video.analytics;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import org.json.JSONException;

/* loaded from: classes.dex */
class DataSampler {
    private final String eventPrefix;
    private final List<Long> samples = new ArrayList();
    private double weightedSum = 0.0d;
    private double totalWeight = 0.0d;
    long sum = 0;
    private long max = 0;
    private long min = 0;

    DataSampler(String str) {
        this.eventPrefix = str;
    }

    final void sample(long j, double d) {
        if (this.samples.size() == 0) {
            this.min = j;
            this.max = j;
            this.totalWeight = 0.0d;
            this.weightedSum = 0.0d;
            this.sum = 0L;
        }
        this.totalWeight += d;
        double d2 = this.weightedSum;
        double d3 = j;
        Double.isNaN(d3);
        this.weightedSum = d2 + (d3 * d);
        this.sum += j;
        if (this.max < j) {
            this.max = j;
        }
        if (this.min > j) {
            this.min = j;
        }
        this.samples.add(Long.valueOf(j));
    }

    private int getCount() {
        return this.samples.size();
    }

    final void appendToEvent(VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent, boolean z, boolean z2) throws JSONException {
        long jLongValue;
        if (z2 && getCount() == 0) {
            return;
        }
        videoPlayerAnalyticsLogEvent.put(this.eventPrefix + "_count", getCount()).put(this.eventPrefix + "_avg", this.weightedSum / Math.max(1.0E-6d, this.totalWeight)).put(this.eventPrefix + "_min", this.min).put(this.eventPrefix + "_max", this.max);
        long jLongValue2 = 0;
        if (this.samples.size() != 0) {
            List<Long> list = this.samples;
            jLongValue2 = list.get(list.size() / 2).longValue();
            Collections.sort(this.samples);
            List<Long> list2 = this.samples;
            jLongValue = list2.get(list2.size() / 2).longValue();
        } else {
            jLongValue = 0;
        }
        videoPlayerAnalyticsLogEvent.put(this.eventPrefix + "_sample", jLongValue2);
        videoPlayerAnalyticsLogEvent.put(this.eventPrefix + "_p_50", jLongValue);
        if (z) {
            videoPlayerAnalyticsLogEvent.put(this.eventPrefix + "_sum", this.sum);
        }
    }
}
