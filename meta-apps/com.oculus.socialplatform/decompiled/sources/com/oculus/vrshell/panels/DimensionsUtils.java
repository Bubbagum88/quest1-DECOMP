package com.oculus.vrshell.panels;

import android.content.pm.ActivityInfo;
import androidx.annotation.Nullable;
import java.util.Locale;

/* loaded from: classes2.dex */
public final class DimensionsUtils {
    public static final int DEFAULT_LANDSCAPE_HEIGHT = 500;
    public static final int DEFAULT_LANDSCAPE_WIDTH = 800;
    public static final int INVALID_WINDOW_LAYOUT_DIMENSION = -1;
    public static final String TAG = "DimensionsUtils";
    public int mDefaultOrientation;
    public final DimensionConfig mDimensionConfig;
    public boolean mRequestedPortraitFeature;
    public int mDefaultWidthDp = -1;
    public int mDefaultHeightDp = -1;

    public interface DimensionConfig {
        boolean getPortraitDimensionsEnabled();

        long getPortraitHeight();

        long getPortraitWidth();
    }

    private void initializeDefaultAppDimensions(float f, @Nullable ActivityInfo.WindowLayout windowLayout) {
        if (windowLayout != null) {
            int i = windowLayout.width;
            if (i != -1) {
                this.mDefaultWidthDp = Math.round(i / f);
            }
            int i2 = windowLayout.height;
            if (i2 != -1) {
                this.mDefaultHeightDp = Math.round(i2 / f);
            }
        }
        if (this.mDefaultWidthDp == -1) {
            this.mDefaultWidthDp = isPortraitApp() ? (int) this.mDimensionConfig.getPortraitWidth() : DEFAULT_LANDSCAPE_WIDTH;
        }
        if (this.mDefaultHeightDp == -1) {
            this.mDefaultHeightDp = isPortraitApp() ? (int) this.mDimensionConfig.getPortraitHeight() : 500;
        }
    }

    public int getDefaultHeightDp() {
        return this.mDefaultHeightDp;
    }

    public int getDefaultWidthDp() {
        return this.mDefaultWidthDp;
    }

    public boolean isPortraitApp() {
        int i;
        int i2;
        boolean portraitDimensionsEnabled = this.mDimensionConfig.getPortraitDimensionsEnabled();
        boolean z = this.mRequestedPortraitFeature;
        if (portraitDimensionsEnabled) {
            if (!z && ((i2 = this.mDefaultOrientation) == 0 || i2 == 11 || i2 == 6)) {
                return false;
            }
        } else if (!z && (i = this.mDefaultOrientation) != 1 && i != 12 && i != 7) {
            return false;
        }
        return true;
    }

    public String toString() {
        return String.format(Locale.ROOT, "DimensionsUtils, DefaultOrientation:%d, RequestedPortraitFeature:%b.", Integer.valueOf(this.mDefaultOrientation), Boolean.valueOf(this.mRequestedPortraitFeature));
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0038, code lost:
    
        r6.mRequestedPortraitFeature = true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DimensionsUtils(android.content.Context r7, java.lang.String r8, @androidx.annotation.Nullable android.content.pm.ActivityInfo r9, com.oculus.vrshell.panels.DimensionsUtils.DimensionConfig r10) {
        /*
            r6 = this;
            r6.<init>()
            r1 = -1
            r6.mDefaultOrientation = r1
            r0 = 0
            r6.mRequestedPortraitFeature = r0
            r6.mDefaultWidthDp = r1
            r6.mDefaultHeightDp = r1
            r6.mDimensionConfig = r10
            r5 = 1
            android.content.pm.PackageManager r0 = r7.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3e
            if (r0 == 0) goto L50
            android.content.pm.PackageManager r1 = r7.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3e
            r0 = 16384(0x4000, float:2.2959E-41)
            android.content.pm.PackageInfo r0 = r1.getPackageInfo(r8, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3e
            android.content.pm.FeatureInfo[] r4 = r0.reqFeatures     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3e
            if (r4 == 0) goto L50
            int r3 = r4.length     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3e
            r2 = 0
        L26:
            if (r2 >= r3) goto L50
            r1 = r4[r2]     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3e
            java.lang.String r0 = r1.name     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3e
            if (r0 == 0) goto L3b
            java.lang.String r1 = r1.name     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3e
            java.lang.String r0 = "android.hardware.screen.portrait"
            boolean r0 = r1.equals(r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3e
            if (r0 == 0) goto L3b
            r6.mRequestedPortraitFeature = r5     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3e
            goto L50
        L3b:
            int r2 = r2 + 1
            goto L26
        L3e:
            r4 = move-exception
            java.lang.String r3 = com.oculus.vrshell.panels.DimensionsUtils.TAG
            java.util.Locale r2 = java.util.Locale.ROOT
            java.lang.Object[] r1 = new java.lang.Object[]{r8}
            java.lang.String r0 = "Couldn't get PackageInfo for package %s."
            java.lang.String r0 = java.lang.String.format(r2, r0, r1)
            android.util.Log.e(r3, r0, r4)
        L50:
            if (r9 == 0) goto L56
            int r0 = r9.screenOrientation
            r6.mDefaultOrientation = r0
        L56:
            android.util.DisplayMetrics r0 = kotlin.C1Gc.A0M(r7)
            float r1 = r0.density
            if (r9 == 0) goto L64
            android.content.pm.ActivityInfo$WindowLayout r0 = r9.windowLayout
        L60:
            r6.initializeDefaultAppDimensions(r1, r0)
            return
        L64:
            r0 = 0
            goto L60
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.DimensionsUtils.<init>(android.content.Context, java.lang.String, android.content.pm.ActivityInfo, com.oculus.vrshell.panels.DimensionsUtils$DimensionConfig):void");
    }
}
