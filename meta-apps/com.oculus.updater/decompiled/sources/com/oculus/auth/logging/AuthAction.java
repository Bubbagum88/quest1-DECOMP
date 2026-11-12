package com.oculus.auth.logging;

import com.google.common.base.MoreObjects;
import com.oculus.time.Clock;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class AuthAction {
    private final String mCallingPackage;
    private boolean mIsQuiet;
    private final String mName;
    private final long mStartTime;

    private AuthAction(String str, String str2, long j) {
        this.mName = str;
        this.mCallingPackage = str2;
        this.mStartTime = j;
    }

    public static AuthAction newInstance(String str, @Nullable String str2, Clock clock) {
        return new AuthAction(str, (String) MoreObjects.firstNonNull(str2, "unknown"), clock.now());
    }

    public String getName() {
        return this.mName;
    }

    public String getCallingPackage() {
        return this.mCallingPackage;
    }

    public long getStartTime() {
        return this.mStartTime;
    }

    public boolean isQuiet() {
        return this.mIsQuiet;
    }
}
