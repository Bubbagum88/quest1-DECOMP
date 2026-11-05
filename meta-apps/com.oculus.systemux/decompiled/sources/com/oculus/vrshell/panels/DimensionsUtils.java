package com.oculus.vrshell.panels;

import android.content.pm.ActivityInfo;
import android.util.Log;
import androidx.annotation.Nullable;
import java.util.Locale;

/* loaded from: classes.dex */
public final class DimensionsUtils {
    public static final int DEFAULT_LANDSCAPE_HEIGHT = 500;
    public static final int DEFAULT_LANDSCAPE_WIDTH = 800;
    private static final int INVALID_WINDOW_LAYOUT_DIMENSION = -1;
    private static final String TAG = "DimensionsUtils";
    private int mDefaultOrientation;
    private final DimensionConfig mDimensionConfig;
    private boolean mRequestedPortraitFeature;
    private int mDefaultWidthDp = -1;
    private int mDefaultHeightDp = -1;

    public interface DimensionConfig {
        boolean getPortraitDimensionsEnabled();

        long getPortraitHeight();

        long getPortraitWidth();
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x003a, code lost:
    
        r6.mRequestedPortraitFeature = true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DimensionsUtils(android.content.Context r7, java.lang.String r8, @androidx.annotation.Nullable android.content.pm.ActivityInfo r9, com.oculus.vrshell.panels.DimensionsUtils.DimensionConfig r10) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            r6 = this;
            r6.<init>()
            r0 = -1
            r6.mDefaultOrientation = r0
            r1 = 0
            r6.mRequestedPortraitFeature = r1
            r6.mDefaultWidthDp = r0
            r6.mDefaultHeightDp = r0
            r6.mDimensionConfig = r10
            r10 = 1
            android.content.pm.PackageManager r0 = r7.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            if (r0 == 0) goto L52
            android.content.pm.PackageManager r0 = r7.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            r2 = 16384(0x4000, float:2.2959E-41)
            android.content.pm.PackageInfo r0 = r0.getPackageInfo(r8, r2)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            android.content.pm.FeatureInfo[] r2 = r0.reqFeatures     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            if (r2 == 0) goto L52
            android.content.pm.FeatureInfo[] r0 = r0.reqFeatures     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            int r2 = r0.length     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            r3 = 0
        L28:
            if (r3 >= r2) goto L52
            r4 = r0[r3]     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            java.lang.String r5 = r4.name     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            if (r5 == 0) goto L3d
            java.lang.String r4 = r4.name     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            java.lang.String r5 = "android.hardware.screen.portrait"
            boolean r4 = r4.equals(r5)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            if (r4 == 0) goto L3d
            r6.mRequestedPortraitFeature = r10     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            goto L52
        L3d:
            int r3 = r3 + 1
            goto L28
        L40:
            r0 = move-exception
            java.lang.String r2 = com.oculus.vrshell.panels.DimensionsUtils.TAG
            java.util.Locale r3 = java.util.Locale.ROOT
            java.lang.Object[] r10 = new java.lang.Object[r10]
            r10[r1] = r8
            java.lang.String r8 = "Couldn't get PackageInfo for package %s."
            java.lang.String r8 = java.lang.String.format(r3, r8, r10)
            android.util.Log.e(r2, r8, r0)
        L52:
            if (r9 == 0) goto L58
            int r8 = r9.screenOrientation
            r6.mDefaultOrientation = r8
        L58:
            android.content.res.Resources r7 = r7.getResources()
            android.util.DisplayMetrics r7 = r7.getDisplayMetrics()
            float r7 = r7.density
            if (r9 == 0) goto L67
            android.content.pm.ActivityInfo$WindowLayout r8 = r9.windowLayout
            goto L68
        L67:
            r8 = 0
        L68:
            r6.initializeDefaultAppDimensions(r7, r8)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.DimensionsUtils.<init>(android.content.Context, java.lang.String, android.content.pm.ActivityInfo, com.oculus.vrshell.panels.DimensionsUtils$DimensionConfig):void");
    }

    private void initializeDefaultAppDimensions(float f, @Nullable ActivityInfo.WindowLayout windowLayout) {
        if (windowLayout != null) {
            Log.d(TAG, "Using app window layout as defaults..");
            if (windowLayout.width != -1) {
                this.mDefaultWidthDp = Math.round(windowLayout.width / f);
            }
            if (windowLayout.height != -1) {
                this.mDefaultHeightDp = Math.round(windowLayout.height / f);
            }
        }
        if (this.mDefaultWidthDp == -1) {
            this.mDefaultWidthDp = isPortraitApp() ? (int) this.mDimensionConfig.getPortraitWidth() : DEFAULT_LANDSCAPE_WIDTH;
        }
        if (this.mDefaultHeightDp == -1) {
            this.mDefaultHeightDp = isPortraitApp() ? (int) this.mDimensionConfig.getPortraitHeight() : 500;
        }
    }

    public boolean isPortraitApp() {
        int i;
        int i2;
        return this.mDimensionConfig.getPortraitDimensionsEnabled() ? this.mRequestedPortraitFeature || !((i2 = this.mDefaultOrientation) == 0 || i2 == 11 || i2 == 6) : this.mRequestedPortraitFeature || (i = this.mDefaultOrientation) == 1 || i == 12 || i == 7;
    }

    public int getDefaultWidthDp() {
        return this.mDefaultWidthDp;
    }

    public int getDefaultHeightDp() {
        return this.mDefaultHeightDp;
    }

    public String toString() {
        return String.format(Locale.ROOT, "DimensionsUtils, DefaultOrientation:%d, RequestedPortraitFeature:%b.", Integer.valueOf(this.mDefaultOrientation), Boolean.valueOf(this.mRequestedPortraitFeature));
    }
}
