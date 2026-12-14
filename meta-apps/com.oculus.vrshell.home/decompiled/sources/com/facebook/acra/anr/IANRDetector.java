package com.facebook.acra.anr;

/* loaded from: classes.dex */
public interface IANRDetector {

    public interface ANRDetectorStopListener {
        void onStop();
    }

    void start();

    void stop(ANRDetectorStopListener aNRDetectorStopListener);
}
