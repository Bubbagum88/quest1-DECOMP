package com.facebook.react.modules.systeminfo;

import X.AbstractC01330Di;
import X.AbstractC11880tg;
import X.C0QP;
import android.provider.Settings;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

@ReactModule(name = "PlatformConstants")
/* loaded from: classes.dex */
public final class AndroidInfoModule extends AbstractC11880tg implements TurboModule {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "PlatformConstants";
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void invalidate() {
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x005c, code lost:
    
        if (r1 != false) goto L8;
     */
    @Override // X.AbstractC11880tg
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.Map A00() {
        /*
            r3 = this;
            java.util.HashMap r2 = X.AnonymousClass000.A0j()
            int r0 = android.os.Build.VERSION.SDK_INT
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)
            java.lang.String r0 = "Version"
            r2.put(r0, r1)
            java.lang.String r1 = android.os.Build.VERSION.RELEASE
            java.lang.String r0 = "Release"
            r2.put(r0, r1)
            java.lang.String r1 = android.os.Build.SERIAL
            java.lang.String r0 = "Serial"
            r2.put(r0, r1)
            java.lang.String r1 = android.os.Build.FINGERPRINT
            java.lang.String r0 = "Fingerprint"
            r2.put(r0, r1)
            java.lang.String r1 = android.os.Build.MODEL
            java.lang.String r0 = "Model"
            r2.put(r0, r1)
            java.lang.String r1 = android.os.Build.MANUFACTURER
            java.lang.String r0 = "Manufacturer"
            r2.put(r0, r1)
            java.lang.String r1 = android.os.Build.BRAND
            java.lang.String r0 = "Brand"
            r2.put(r0, r1)
            java.lang.String r0 = "IS_TESTING"
            java.lang.String r1 = java.lang.System.getProperty(r0)
            java.lang.String r0 = "true"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L5e
            java.lang.String r0 = "com.facebook.testing.react.screenshots.ReactAppScreenshotTestActivity"
            java.lang.Class.forName(r0)     // Catch: java.lang.ClassNotFoundException -> L52
            r0 = 1
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)     // Catch: java.lang.ClassNotFoundException -> L52
            goto L57
        L52:
            r0 = 0
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
        L57:
            boolean r1 = r0.booleanValue()
            r0 = 0
            if (r1 == 0) goto L5f
        L5e:
            r0 = 1
        L5f:
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r0)
            java.lang.String r0 = "isTesting"
            r2.put(r0, r1)
            java.util.Map r1 = X.C04010Zp.A00
            java.lang.String r0 = "reactNativeVersion"
            r2.put(r0, r1)
            X.0QP r1 = X.AbstractC01330Di.A06(r3)
            java.lang.String r0 = "uimode"
            java.lang.Object r0 = r1.getSystemService(r0)
            android.app.UiModeManager r0 = (android.app.UiModeManager) r0
            int r1 = r0.getCurrentModeType()
            r0 = 1
            if (r1 == r0) goto La8
            r0 = 2
            if (r1 == r0) goto La5
            r0 = 3
            if (r1 == r0) goto La2
            r0 = 4
            if (r1 == r0) goto L9f
            r0 = 6
            if (r1 == r0) goto L9c
            r0 = 7
            if (r1 == r0) goto L99
            java.lang.String r1 = "unknown"
        L93:
            java.lang.String r0 = "uiMode"
            r2.put(r0, r1)
            return r2
        L99:
            java.lang.String r1 = "vrheadset"
            goto L93
        L9c:
            java.lang.String r1 = "watch"
            goto L93
        L9f:
            java.lang.String r1 = "tv"
            goto L93
        La2:
            java.lang.String r1 = "car"
            goto L93
        La5:
            java.lang.String r1 = "desk"
            goto L93
        La8:
            java.lang.String r1 = "normal"
            goto L93
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.modules.systeminfo.AndroidInfoModule.A00():java.util.Map");
    }

    @Override // X.AbstractC11880tg
    public final String getAndroidID() {
        return Settings.Secure.getString(AbstractC01330Di.A06(this).getContentResolver(), "android_id");
    }

    public AndroidInfoModule(C0QP c0qp) {
        super(c0qp);
    }
}
