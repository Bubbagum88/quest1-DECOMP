package com.facebook.advancedcryptotransport;

/* loaded from: classes2.dex */
public class AppInstallContext {
    public static final String TAG = "AppInstallContext";
    public static volatile boolean mIsApplicationFirstRunOnUpgrade;
    public static volatile boolean mShouldSimulateFutureVersion;

    public static boolean isApplicationFirstRunOnUpgrade() {
        return mIsApplicationFirstRunOnUpgrade;
    }

    public static boolean shouldSimulateFutureVersion() {
        return mShouldSimulateFutureVersion;
    }

    static {
        AdvancedCryptoTransportPrerequisites.ensure();
    }

    public static void setIsApplicationFirstRunOnUpgrade(boolean z) {
        mIsApplicationFirstRunOnUpgrade = z;
    }

    public static void setShouldSimulateFutureVersion(boolean z) {
        mShouldSimulateFutureVersion = z;
    }
}
