package com.oculus.vrshell.notifications;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.UnifiedTelemetryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VrNotificationAnalytics {
    private final ActivityManagerUtils mActivityManagerUtils;
    private final Context mContext;
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public VrNotificationAnalytics(Context context) {
        Log.d("VrNotificationAnalytics", "VrNotificationAnalytics()");
        this.mActivityManagerUtils = new ActivityManagerUtils();
        this.mContext = context;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    String getForegroundPackageName() {
        return this.mActivityManagerUtils.getForegroundApp(this.mContext);
    }
}
