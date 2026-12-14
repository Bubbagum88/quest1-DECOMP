package com.facebook.crudolib.appstrictmode;

import android.util.Log;
import com.facebook.acra.ErrorReporter;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CloseGuard {
    public static volatile boolean sEnabled;

    @Nullable
    public volatile Throwable allocationSite;

    public void finalize() throws Throwable {
        if (this != null) {
            try {
                if (this.allocationSite != null) {
                    Throwable th = this.allocationSite;
                    int i = PolicyEnforcer.sAppPolicy.mMask;
                    if ((1 & i) != 0 && (i & ErrorReporter.DEFAULT_OOM_RESERVATION) != 0) {
                        Log.e("AppStrictMode", "A resource was acquired and never released.", th);
                    }
                }
            } finally {
                super.finalize();
            }
        }
    }

    @Nullable
    public static CloseGuard open(@Nullable CloseGuard closeGuard, String str) {
        if (str != null) {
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
        throw new NullPointerException("closer == null");
    }
}
