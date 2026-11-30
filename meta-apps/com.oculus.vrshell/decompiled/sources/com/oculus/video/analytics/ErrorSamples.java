package com.oculus.video.analytics;

import org.json.JSONException;

/* loaded from: classes.dex */
final class ErrorSamples {
    private final double average;
    private final long count;
    private final String eventPrefix;
    private final double stdDev;

    ErrorSamples(String str, long j, double d, double d2) {
        this.eventPrefix = str;
        this.count = j;
        this.average = d;
        this.stdDev = d2;
    }

    final void appendToEvent(VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent) throws JSONException {
        videoPlayerAnalyticsLogEvent.put(this.eventPrefix + "_count", this.count).put(this.eventPrefix + "_avg", this.average).put(this.eventPrefix + "_std_dev", this.stdDev);
    }
}
