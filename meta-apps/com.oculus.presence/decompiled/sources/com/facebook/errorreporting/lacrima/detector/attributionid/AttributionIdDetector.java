package com.facebook.errorreporting.lacrima.detector.attributionid;

import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.session.SessionManager;

/* loaded from: classes.dex */
public class AttributionIdDetector implements Detector {
    public static final String TAG = "lacrima";
    public static AttributionIdDetector sInstance;
    public final SessionManager mSessionManager;

    public void reportAttributionChange(String str) {
        if (str == null || str.equals("")) {
            str = "empty";
        }
        this.mSessionManager.getAppStateLogFile().updateAttributionId(str);
    }

    public AttributionIdDetector(SessionManager sessionManager) {
        this.mSessionManager = sessionManager;
    }

    public static AttributionIdDetector getInstance() {
        return sInstance;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.ATTRIBUTION_ID;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        sInstance = this;
    }
}
