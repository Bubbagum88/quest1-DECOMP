package com.oculus.vrshell.panels;

import java.util.Locale;

/* loaded from: classes.dex */
public final class DimensionsUtils {
    private static final String TAG = "DimensionsUtils";
    public int mDefaultHeightDp;
    private int mDefaultOrientation;
    public int mDefaultWidthDp;
    private final DimensionConfig mDimensionConfig;
    private boolean mRequestedPortraitFeature;

    public interface DimensionConfig {
        boolean getPortraitDimensionsEnabled();

        long getPortraitHeight();

        long getPortraitWidth();
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x003a, code lost:
    
        r7.mRequestedPortraitFeature = true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DimensionsUtils(android.content.Context r8, java.lang.String r9, @androidx.annotation.Nullable android.content.pm.ActivityInfo r10, com.oculus.vrshell.panels.DimensionsUtils.DimensionConfig r11) {
        /*
            r7 = this;
            r7.<init>()
            r0 = -1
            r7.mDefaultOrientation = r0
            r1 = 0
            r7.mRequestedPortraitFeature = r1
            r7.mDefaultWidthDp = r0
            r7.mDefaultHeightDp = r0
            r7.mDimensionConfig = r11
            r11 = 1
            android.content.pm.PackageManager r2 = r8.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            if (r2 == 0) goto L52
            android.content.pm.PackageManager r2 = r8.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            r3 = 16384(0x4000, float:2.2959E-41)
            android.content.pm.PackageInfo r2 = r2.getPackageInfo(r9, r3)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            android.content.pm.FeatureInfo[] r3 = r2.reqFeatures     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            if (r3 == 0) goto L52
            android.content.pm.FeatureInfo[] r2 = r2.reqFeatures     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            int r3 = r2.length     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            r4 = 0
        L28:
            if (r4 >= r3) goto L52
            r5 = r2[r4]     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            java.lang.String r6 = r5.name     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            if (r6 == 0) goto L3d
            java.lang.String r5 = r5.name     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            java.lang.String r6 = "android.hardware.screen.portrait"
            boolean r5 = r5.equals(r6)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            if (r5 == 0) goto L3d
            r7.mRequestedPortraitFeature = r11     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L40
            goto L52
        L3d:
            int r4 = r4 + 1
            goto L28
        L40:
            r2 = move-exception
            java.lang.String r3 = com.oculus.vrshell.panels.DimensionsUtils.TAG
            java.util.Locale r4 = java.util.Locale.ROOT
            java.lang.Object[] r11 = new java.lang.Object[r11]
            r11[r1] = r9
            java.lang.String r9 = "Couldn't get PackageInfo for package %s."
            java.lang.String r9 = java.lang.String.format(r4, r9, r11)
            android.util.Log.e(r3, r9, r2)
        L52:
            if (r10 == 0) goto L58
            int r9 = r10.screenOrientation
            r7.mDefaultOrientation = r9
        L58:
            android.content.res.Resources r8 = r8.getResources()
            android.util.DisplayMetrics r8 = r8.getDisplayMetrics()
            float r8 = r8.density
            if (r10 == 0) goto L67
            android.content.pm.ActivityInfo$WindowLayout r9 = r10.windowLayout
            goto L68
        L67:
            r9 = 0
        L68:
            if (r9 == 0) goto L8d
            java.lang.String r10 = com.oculus.vrshell.panels.DimensionsUtils.TAG
            java.lang.String r11 = "Using app window layout as defaults.."
            android.util.Log.d(r10, r11)
            int r10 = r9.width
            if (r10 == r0) goto L7f
            int r10 = r9.width
            float r10 = (float) r10
            float r10 = r10 / r8
            int r10 = java.lang.Math.round(r10)
            r7.mDefaultWidthDp = r10
        L7f:
            int r10 = r9.height
            if (r10 == r0) goto L8d
            int r9 = r9.height
            float r9 = (float) r9
            float r9 = r9 / r8
            int r8 = java.lang.Math.round(r9)
            r7.mDefaultHeightDp = r8
        L8d:
            int r8 = r7.mDefaultWidthDp
            if (r8 != r0) goto La3
            boolean r8 = r7.isPortraitApp()
            if (r8 == 0) goto L9f
            com.oculus.vrshell.panels.DimensionsUtils$DimensionConfig r8 = r7.mDimensionConfig
            long r8 = r8.getPortraitWidth()
            int r9 = (int) r8
            goto La1
        L9f:
            r9 = 800(0x320, float:1.121E-42)
        La1:
            r7.mDefaultWidthDp = r9
        La3:
            int r8 = r7.mDefaultHeightDp
            if (r8 != r0) goto Lb9
            boolean r8 = r7.isPortraitApp()
            if (r8 == 0) goto Lb5
            com.oculus.vrshell.panels.DimensionsUtils$DimensionConfig r8 = r7.mDimensionConfig
            long r8 = r8.getPortraitHeight()
            int r9 = (int) r8
            goto Lb7
        Lb5:
            r9 = 500(0x1f4, float:7.0E-43)
        Lb7:
            r7.mDefaultHeightDp = r9
        Lb9:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.DimensionsUtils.<init>(android.content.Context, java.lang.String, android.content.pm.ActivityInfo, com.oculus.vrshell.panels.DimensionsUtils$DimensionConfig):void");
    }

    public final boolean isPortraitApp() {
        int i;
        int i2;
        return this.mDimensionConfig.getPortraitDimensionsEnabled() ? this.mRequestedPortraitFeature || !((i2 = this.mDefaultOrientation) == 0 || i2 == 11 || i2 == 6) : this.mRequestedPortraitFeature || (i = this.mDefaultOrientation) == 1 || i == 12 || i == 7;
    }

    public final String toString() {
        return String.format(Locale.ROOT, "DimensionsUtils, DefaultOrientation:%d, RequestedPortraitFeature:%b.", Integer.valueOf(this.mDefaultOrientation), Boolean.valueOf(this.mRequestedPortraitFeature));
    }
}
