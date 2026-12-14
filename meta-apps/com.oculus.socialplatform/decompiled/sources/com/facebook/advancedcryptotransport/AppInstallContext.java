package com.facebook.advancedcryptotransport;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppInstallContext {
    public static final String TAG = "AppInstallContext";
    public static volatile boolean mIsApplicationFirstRunOnUpgrade;
    public static volatile boolean mShouldSimulateFutureVersion;

    @DoNotStrip
    public static boolean isApplicationFirstRunOnUpgrade() {
        return mIsApplicationFirstRunOnUpgrade;
    }

    public static void setIsApplicationFirstRunOnUpgrade(boolean z) {
        mIsApplicationFirstRunOnUpgrade = z;
    }

    public static void setShouldSimulateFutureVersion(boolean z) {
        mShouldSimulateFutureVersion = z;
    }

    @DoNotStrip
    public static boolean shouldSimulateFutureVersion() {
        return mShouldSimulateFutureVersion;
    }

    static {
        AdvancedCryptoTransportPrerequisites.ensure();
    }
}
