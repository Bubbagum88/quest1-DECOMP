package com.facebook.videolite.uploader;

import com.facebook.fbuploader.EventLogger;
import com.facebook.videolite.logger.LoggingUtil;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class ServerRequestDispatcherLogger {
    boolean mEnableDebugLogs;
    long mEndRequestStartTime;
    final EventLogger mEventLogger;
    Map<String, String> mParametersMap = new HashMap();
    long mReceiveRequestStartTime;
    long mStartRequestStartTime;

    public ServerRequestDispatcherLogger(Map<String, String> map, EventLogger eventLogger, boolean z) {
        if (map != null) {
            this.mParametersMap.putAll(map);
        }
        this.mEventLogger = eventLogger;
        this.mEnableDebugLogs = z;
    }

    long getElapsedTime(long j) {
        return this.mEventLogger.now() - j;
    }

    void logEvent(String str, long j, @Nullable Exception exc) {
        LoggingUtil.logEvent(this.mEventLogger, str, this.mParametersMap, exc, j);
    }
}
