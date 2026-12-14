package com.oculus.vrshell.desktop;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchConfiguration {
    final AppProperties mAppProperties;

    @Nullable
    final Vr2dDisplayResolverService.DisplayCallback mDisplayCallback;
    int mDisplayDensity;
    final GateKeepers mGateKeepers;
    int mHeightDp;
    final Intent mIntent = new Intent();
    final float mScale;
    int mShape;
    final Uri mUri;
    int mWidthDp;

    @Nullable
    public static LaunchConfiguration create(Context context, String str, float f, boolean z, GateKeepers gateKeepers, @Nullable Vr2dDisplayResolverService.DisplayCallback displayCallback) {
        if (!str.startsWith("vrdesktop://")) {
            str = "vrdesktop://".concat(str);
        }
        Uri parse = Uri.parse(str);
        if (!"vrdesktop".equals(parse.getScheme())) {
            throw new IllegalArgumentException("Unexpected URI scheme: " + parse.getScheme());
        }
        ComponentName unflattenFromString = ComponentName.unflattenFromString(String.format(Locale.ROOT, "%s%s", parse.getAuthority(), parse.getPath()));
        if (unflattenFromString == null) {
            return null;
        }
        return new LaunchConfiguration(context, unflattenFromString, parse.buildUpon().appendQueryParameter("_oc_shell_back_navigation_enabled", String.valueOf(z)).build(), f, gateKeepers, displayCallback);
    }

    public final int getWidthPx() {
        return (int) (this.mWidthDp * this.mScale);
    }

    public final int getHeightPx() {
        return (int) (this.mHeightDp * this.mScale);
    }

    public final PanelOrientation getPanelOrientation() {
        return this.mWidthDp < this.mHeightDp ? PanelOrientation.PORTRAIT : PanelOrientation.LANDSCAPE;
    }

    public final int getDisplayDensity() {
        return (int) (this.mDisplayDensity * this.mScale);
    }

    public final String toString() {
        return String.format(Locale.ROOT, "LaunchConfiguration{w=%d h=%d shape=%d dpi=%d scale=%f intent=%s}", Integer.valueOf(this.mWidthDp), Integer.valueOf(this.mHeightDp), Integer.valueOf(this.mShape), Integer.valueOf(this.mDisplayDensity), Float.valueOf(this.mScale), this.mIntent);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x00aa, code lost:
    
        if (r11.equals("panelWidth") != false) goto L43;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private LaunchConfiguration(android.content.Context r10, android.content.ComponentName r11, android.net.Uri r12, float r13, com.oculus.vrshell.desktop.GateKeepers r14, @androidx.annotation.Nullable com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService.DisplayCallback r15) {
        /*
            Method dump skipped, instructions count: 292
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.desktop.LaunchConfiguration.<init>(android.content.Context, android.content.ComponentName, android.net.Uri, float, com.oculus.vrshell.desktop.GateKeepers, com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService$DisplayCallback):void");
    }

    private void setDefaultPanelDisplayParameters(Context context, String str) {
        if (this.mAppProperties.mDimensionsUtils.isPortraitApp()) {
            Log.d("VrDesktopPanelApp-LaunchConfiguration", "Default launching in portrait mode.");
        } else {
            Log.d("VrDesktopPanelApp-LaunchConfiguration", "Default launching in landscape mode.");
        }
        this.mWidthDp = this.mAppProperties.mDimensionsUtils.mDefaultWidthDp;
        this.mHeightDp = this.mAppProperties.mDimensionsUtils.mDefaultHeightDp;
        this.mDisplayDensity = 160;
        this.mShape = 2;
        for (String str2 : context.getResources().getStringArray(R.array.default_panel_sizes)) {
            String[] split = str2.split(",");
            if (split.length >= 4 && split[1].equals(str)) {
                String str3 = split[0];
                if ("NO_GK".equalsIgnoreCase(str3) || this.mGateKeepers.getBoolean(str3)) {
                    try {
                        this.mWidthDp = Integer.parseInt(split[2]);
                        this.mHeightDp = Integer.parseInt(split[3]);
                        if (split.length > 4) {
                            this.mDisplayDensity = Integer.parseInt(split[4]);
                        }
                        Log.d("VrDesktopPanelApp-LaunchConfiguration", String.format(Locale.ROOT, "Overriding custom dimensions for package:%s to width:%d, height:%d, density:%d.", str, Integer.valueOf(this.mWidthDp), Integer.valueOf(this.mHeightDp), Integer.valueOf(this.mDisplayDensity)));
                        return;
                    } catch (NumberFormatException e) {
                        Log.e("VrDesktopPanelApp-LaunchConfiguration", "Invalid panel size", e);
                        return;
                    }
                }
                return;
            }
        }
    }
}
