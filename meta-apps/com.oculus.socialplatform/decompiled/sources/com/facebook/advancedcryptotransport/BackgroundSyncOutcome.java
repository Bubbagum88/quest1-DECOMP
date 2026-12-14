package com.facebook.advancedcryptotransport;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface BackgroundSyncOutcome {
    public static final int CANCELED = 21;
    public static final int FULLY_HANDLED = 0;
    public static final int TIMEOUT_NO_RESPONSE = 11;
    public static final int TIMEOUT_ONLY_RENDERED = 12;
    public static final int TIMEOUT_ONLY_SYNCED = 13;
}
