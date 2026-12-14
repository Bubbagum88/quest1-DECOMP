package com.facebook.fbuploader;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FbUploaderLogger {
    public EventLogger mLogger;
    private Map<String, String> mParametersMap = new HashMap();
    public long mStartedTime;

    public FbUploaderLogger(long j, Map<String, String> map, EventLogger eventLogger) {
        if (map != null) {
            this.mParametersMap.putAll(map);
        }
        if (j != -1) {
            this.mParametersMap.put("file_size", Long.toString(j));
            this.mParametersMap.put("total_bytes", Long.toString(j));
        }
        this.mLogger = eventLogger;
    }

    public final void logDebug(JSONObject jSONObject) {
        HashMap hashMap = new HashMap();
        hashMap.put("debug", jSONObject.toString());
        logEvent("media_upload_debug_info", -1L, null, hashMap);
    }

    public static String constructStringFromException(Throwable th) {
        return th == null ? "" : Log.getStackTraceString(th);
    }

    public void logEvent(String str, long j, @Nullable Exception exc, @Nullable Map<String, String> map) {
        HashMap hashMap = new HashMap();
        hashMap.putAll(this.mParametersMap);
        if (exc != null) {
            hashMap.put("error", exc.toString());
            hashMap.put("error_description", constructStringFromException(exc));
        }
        if (map != null) {
            hashMap.putAll(map);
        }
        if (j >= 0) {
            hashMap.put("elapsed_time", Long.toString(j));
        }
        this.mLogger.logEvent(str, hashMap);
    }

    public long getElapsedTime() {
        return this.mLogger.now() - this.mStartedTime;
    }
}
