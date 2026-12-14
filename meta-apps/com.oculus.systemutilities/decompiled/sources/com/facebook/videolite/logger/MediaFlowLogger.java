package com.facebook.videolite.logger;

import com.facebook.fbuploader.EventLogger;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaFlowLogger {
    public EventLogger mLogger;
    public Map<String, String> mParametersMap;
    public long mStartedTime;

    public void logEvent(String str, @Nullable Exception exc) {
        EventLogger eventLogger = this.mLogger;
        LoggingUtil.logEvent(eventLogger, str, this.mParametersMap, exc, LoggingUtil.getElapsedTime(eventLogger, this.mStartedTime));
    }
}
