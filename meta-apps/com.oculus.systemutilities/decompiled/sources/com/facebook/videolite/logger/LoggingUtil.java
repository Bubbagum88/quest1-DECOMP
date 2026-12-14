package com.facebook.videolite.logger;

import com.facebook.fbuploader.EventLogger;
import com.facebook.fbuploader.FbUploaderLogger;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LoggingUtil {
    public static void logEvent(EventLogger eventLogger, String str, @Nullable Map<String, String> map, Exception exc, long j) {
        HashMap hashMap = new HashMap();
        hashMap.putAll(map);
        if (exc != null) {
            hashMap.put("error", exc.toString());
            hashMap.put("error_description", FbUploaderLogger.constructStringFromException(exc));
        }
        if (j >= 0) {
            hashMap.put("elapsed_time", Long.toString(j));
            hashMap.put("dt", Long.toString(j));
        }
        eventLogger.logEvent(str, hashMap);
    }

    public static long getElapsedTime(EventLogger eventLogger, long j) {
        return eventLogger.now() - j;
    }
}
