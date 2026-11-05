package com.facebook.crudolib.appstrictmode;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AppStrictMode {

    @Retention(RetentionPolicy.SOURCE)
    @interface Penalty {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface Violation {
    }

    public static final class AppPolicy {
        public static final AppPolicy LAX = new AppPolicy(0);
        final int mMask;

        public AppPolicy(int i) {
            this.mMask = i;
        }

        public String toString() {
            return "AppStrictMode.AppPolicy{mask=" + this.mMask + "}";
        }
    }

    public static void reportViolation(int i, String str, @Nullable Throwable th) {
        PolicyEnforcer.reportViolation(i, str, th);
    }
}
