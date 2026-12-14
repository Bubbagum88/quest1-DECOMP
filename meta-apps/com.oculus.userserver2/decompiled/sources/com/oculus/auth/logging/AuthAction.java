package com.oculus.auth.logging;

import android.content.Context;
import android.content.Intent;
import androidx.annotation.VisibleForTesting;
import com.oculus.time.Clock;
import javax.annotation.Nullable;
import kotlin.AnonymousClass72;
import kotlin.C5C;

/* loaded from: classes2.dex */
public final class AuthAction {
    public static final String UNKNOWN = "unknown";
    public final String mCallingPackage;
    public boolean mIsQuiet;
    public final String mName;
    public final long mStartTime;

    @VisibleForTesting
    public static AuthAction newTestInstance(String str, String str2) {
        return new AuthAction(str, str2, 0L);
    }

    public static AuthAction unknown() {
        return new AuthAction("unknown", "unknown", 0L);
    }

    public AuthAction(String str, String str2, long j) {
        this.mName = str;
        this.mCallingPackage = str2;
        this.mStartTime = j;
    }

    public static String extractCallingPackage(Context context, Intent intent) {
        String A00;
        C5C A002 = AnonymousClass72.A00(context, intent);
        return (A002 == null || (A00 = A002.A00()) == null) ? "unknown" : A00;
    }

    public static String extractName(Intent intent) {
        String action = intent.getAction();
        return action == null ? "unknown" : action;
    }

    public static AuthAction newInstance(String str, Clock clock) {
        return new AuthAction(str, "unknown", System.currentTimeMillis());
    }

    public void setQuiet(boolean z) {
        this.mIsQuiet = z;
    }

    public String getCallingPackage() {
        return this.mCallingPackage;
    }

    public String getName() {
        return this.mName;
    }

    public long getStartTime() {
        return this.mStartTime;
    }

    public boolean isQuiet() {
        return this.mIsQuiet;
    }

    public static AuthAction newInstance(Intent intent, @Nullable String str, Clock clock) {
        String extractName = extractName(intent);
        if (str == null) {
            str = "unknown";
        }
        return new AuthAction(extractName, str, System.currentTimeMillis());
    }

    public static AuthAction newInstance(String str, @Nullable String str2, Clock clock) {
        if (str2 == null) {
            str2 = "unknown";
        }
        return new AuthAction(str, str2, System.currentTimeMillis());
    }

    public static AuthAction newInstance(Context context, Intent intent, Clock clock) {
        return new AuthAction(extractName(intent), extractCallingPackage(context, intent), System.currentTimeMillis());
    }
}
