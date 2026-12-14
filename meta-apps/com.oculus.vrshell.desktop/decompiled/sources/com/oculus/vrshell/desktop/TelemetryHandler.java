package com.oculus.vrshell.desktop;

import android.content.Context;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TelemetryHandler {
    long lastBackgroundTimeMillis = -1;
    long lastForegroundTimeMillis;
    LaunchConfiguration mConfig;
    private ShellEnvironment mShellEnvironment;
    UnifiedTelemetryLogger mTelemetry;

    public TelemetryHandler(Context context, LaunchConfiguration launchConfiguration, ShellEnvironment shellEnvironment) {
        this.lastForegroundTimeMillis = -1L;
        this.mTelemetry = UnifiedTelemetryLogger.getInstance(context);
        this.mConfig = launchConfiguration;
        this.mShellEnvironment = shellEnvironment;
        this.lastForegroundTimeMillis = SystemClock.uptimeMillis();
    }

    final AnalyticsEvent createSessionEvent(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        analyticsEvent.setExtra("app_activity", this.mConfig.mAppProperties.mActivityName);
        analyticsEvent.setExtra("app_package", this.mConfig.mAppProperties.mPackageName);
        analyticsEvent.setExtra("oc_shell_session_id", this.mShellEnvironment.analyticsSessionId);
        return analyticsEvent;
    }
}
