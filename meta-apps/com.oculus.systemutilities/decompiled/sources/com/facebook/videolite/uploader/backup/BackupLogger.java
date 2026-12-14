package com.facebook.videolite.uploader.backup;

import com.facebook.fbuploader.EventLogger;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BackupLogger {
    private final EventLogger mLogger;
    private final Map<String, String> mParametersMap;

    public final void logBackupError(Exception exc) {
        HashMap hashMap = new HashMap();
        hashMap.put("error", exc.toString());
        hashMap.put("error_description", exc.getMessage());
        logEvent("media_upload_backup_error", hashMap);
    }

    void logEvent(String str, @Nullable Map<String, String> map) {
        HashMap hashMap = new HashMap();
        hashMap.putAll(this.mParametersMap);
        if (map != null) {
            hashMap.putAll(map);
        }
        this.mLogger.logEvent(str, hashMap);
    }
}
