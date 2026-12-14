package com.facebook.crudolib.appstrictmode;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AppStrictMode {

    public static final class AppPolicy {
        public static final AppPolicy LAX = new AppPolicy(0);
        final int mMask = 0;

        private AppPolicy(int i) {
        }

        public final String toString() {
            return "AppStrictMode.AppPolicy{mask=" + this.mMask + "}";
        }
    }
}
