package com.facebook.fbuploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaUploadLogger {
    private final EventLogger mLogger;
    private final Map<String, String> mParametersMap = new HashMap();
    private long mStartedTime;

    public MediaUploadLogger(@Nullable Map<String, String> map, EventLogger eventLogger) {
        if (map != null) {
            this.mParametersMap.putAll(map);
        }
        this.mLogger = eventLogger;
    }

    public final void logStart() {
        this.mStartedTime = this.mLogger.now();
        logEvent("media_upload_start", -1L, null);
    }

    public final void logFail(Exception exc) {
        logEvent("media_upload_failure", getElapsedTime(), exc);
    }

    public void logEvent(String str) {
        logEvent(str, getElapsedTime(), null);
    }

    private void logEvent(String str, long j, @Nullable Exception exc) {
        logEvent(str, j, exc, null);
    }

    private void logEvent(String str, long j, @Nullable Exception exc, @Nullable Map<String, String> map) {
        HashMap hashMap = new HashMap();
        hashMap.putAll(this.mParametersMap);
        if (exc != null) {
            hashMap.put("error", exc.toString());
            hashMap.put("error_description", FbUploaderLogger.constructStringFromException(exc));
        }
        if (j >= 0) {
            hashMap.put("elapsed_time", Long.toString(j));
            hashMap.put("dt", Long.toString(j));
        }
        this.mLogger.logEvent(str, hashMap);
    }

    private long getElapsedTime() {
        return this.mLogger.now() - this.mStartedTime;
    }
}
