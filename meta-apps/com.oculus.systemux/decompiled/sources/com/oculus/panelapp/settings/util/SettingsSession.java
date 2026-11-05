package com.oculus.panelapp.settings.util;

import android.os.StrictMode;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.UUID;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsSession {
    private static final String TAG = LoggingUtil.tag(SettingsSession.class);

    @Nullable
    private static SettingsSession mSettingsSession = null;

    @Nullable
    private String mSessionId = null;

    private SettingsSession() {
    }

    public static synchronized SettingsSession getInstance() {
        if (mSettingsSession == null) {
            mSettingsSession = new SettingsSession();
        }
        return mSettingsSession;
    }

    public void destroySessionId() {
        if (this.mSessionId != null) {
            Log.d(TAG, "Destroy Session Id = " + this.mSessionId);
            this.mSessionId = null;
        }
    }

    public synchronized String getSessionId() {
        if (this.mSessionId == null) {
            this.mSessionId = generateSessionId();
        }
        Log.d(TAG, "Get Session Id = " + this.mSessionId);
        return this.mSessionId;
    }

    private String generateSessionId() {
        StrictMode.ThreadPolicy threadPolicyAllowThreadDiskReads = StrictMode.allowThreadDiskReads();
        try {
            return UUID.randomUUID().toString();
        } finally {
            StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
        }
    }
}
