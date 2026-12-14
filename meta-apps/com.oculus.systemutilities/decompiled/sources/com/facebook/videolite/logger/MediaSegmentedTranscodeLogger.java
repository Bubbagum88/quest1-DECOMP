package com.facebook.videolite.logger;

import com.facebook.fbuploader.EventLogger;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaSegmentedTranscodeLogger {
    private EventLogger mLogger;
    private Map<String, String> mParametersMap = new HashMap();
    private Map<Object, Long> mSegmentStartTimes;
    private long mStartedTime;

    public MediaSegmentedTranscodeLogger(Map<String, String> map, EventLogger eventLogger) {
        if (map != null) {
            this.mParametersMap.putAll(map);
        }
        this.mLogger = eventLogger;
        this.mStartedTime = this.mLogger.now();
        this.mSegmentStartTimes = new HashMap();
    }
}
