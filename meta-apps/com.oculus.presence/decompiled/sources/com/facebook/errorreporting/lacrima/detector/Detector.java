package com.facebook.errorreporting.lacrima.detector;

/* loaded from: classes.dex */
public interface Detector {

    /* renamed from: com.facebook.errorreporting.lacrima.detector.Detector$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static Limiter $default$getLimiter(Detector detector) {
            return null;
        }
    }

    Limiter getLimiter();

    DetectorName getName();

    void start();
}
