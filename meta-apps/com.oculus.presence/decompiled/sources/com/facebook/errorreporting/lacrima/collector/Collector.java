package com.facebook.errorreporting.lacrima.collector;

import com.facebook.errorreporting.lacrima.common.ReportCategory;

/* loaded from: classes.dex */
public interface Collector {

    /* renamed from: com.facebook.errorreporting.lacrima.collector.Collector$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static boolean $default$hasFeature(Collector collector, Feature feature) {
            return false;
        }
    }

    public enum Feature {
        IGNORE_RATE_LIMIT
    }

    CollectorName getName();

    boolean hasFeature(Feature feature);

    void populateData(CollectorData collectorData, ReportCategory reportCategory);
}
