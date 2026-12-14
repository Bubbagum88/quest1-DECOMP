package com.facebook.crudolib.appstrictmode;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CloseGuard {
    private static volatile boolean sEnabled = false;
    private volatile Throwable allocationSite;

    private CloseGuard() {
    }

    public static CloseGuard open(CloseGuard closeGuard, String str) {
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

    protected final void finalize() throws Throwable {
        try {
            if (this.allocationSite != null) {
                PolicyEnforcer.reportViolation(1, "A resource was acquired and never released.", this.allocationSite);
            }
        } finally {
            super.finalize();
        }
    }
}
