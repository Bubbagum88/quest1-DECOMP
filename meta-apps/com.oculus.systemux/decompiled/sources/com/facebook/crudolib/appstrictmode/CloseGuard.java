package com.facebook.crudolib.appstrictmode;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CloseGuard {
    private static volatile boolean sEnabled = false;

    @Nullable
    private volatile Throwable allocationSite;

    private CloseGuard() {
    }

    @Nullable
    public static CloseGuard open(@Nullable CloseGuard closeGuard, String str) {
        if (str == null) {
            throw new NullPointerException("closer == null");
        }
        if (!sEnabled) {
            return null;
        }
        if (closeGuard == null) {
            closeGuard = new CloseGuard();
        } else if (closeGuard.allocationSite != null) {
            throw new IllegalArgumentException("closeGuard was never released before calling open.", closeGuard.allocationSite);
        }
        closeGuard.allocationSite = new Throwable("Explicit termination method '" + str + "' not called");
        return closeGuard;
    }

    public static void warnIfOpen(@Nullable CloseGuard closeGuard) {
        if (closeGuard == null || closeGuard.allocationSite == null) {
            return;
        }
        AppStrictMode.reportViolation(1, "A resource was acquired and never released.", closeGuard.allocationSite);
    }

    protected void finalize() throws Throwable {
        try {
            warnIfOpen(this);
        } finally {
            super.finalize();
        }
    }
}
