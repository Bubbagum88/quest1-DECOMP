package com.facebook.acra.config;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class StartupBlockingConfig {
    public final long maxTimeSpentBlockedOnUploadMs;
    public final int minNumQueuedReportsToBlockStartup;
    public final int notificationText;
    public final int notificationTitle;
    public final boolean notifyWhileBlockingStartup;
}
