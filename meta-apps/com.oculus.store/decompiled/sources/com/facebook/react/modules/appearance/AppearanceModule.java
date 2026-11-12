package com.facebook.react.modules.appearance;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AnonymousClass001;
import X.AnonymousClass035;
import X.AnonymousClass075;
import X.C12060fs;
import X.C14260kM;
import X.C1FE;
import X.C1FK;
import X.C1G0;
import X.C1GB;
import X.C1GC;
import X.C1Hd;
import X.C2RN;
import android.app.Activity;
import android.content.Context;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "Appearance")
/* loaded from: classes.dex */
public final class AppearanceModule extends C1G0 {
    public static final C1GB Companion = new C1GB();
    public static Runnable invalidatePlatformColorCache;
    public String lastEmittedColorScheme;
    public final C1FK overrideColorScheme;
    public final C1Hd<C2RN> schemeChangeListener;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AppearanceModule(AbstractC05910Op abstractC05910Op, C1FK c1fk) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.overrideColorScheme = c1fk;
        this.schemeChangeListener = new C14260kM(this, 46);
    }

    private final String colorSchemeForCurrentConfiguration(Context context) {
        C1FK c1fk = this.overrideColorScheme;
        if (c1fk == null) {
            C12060fs.A0P(context, 0);
            return (context.getResources().getConfiguration().uiMode & 48) == 32 ? "dark" : "light";
        }
        AbstractC05910Op abstractC05910Op = ((C1FE) c1fk).A00;
        Activity activityA00 = abstractC05910Op.A00();
        if (activityA00 == null) {
            activityA00 = abstractC05910Op;
        }
        Activity activity = activityA00;
        C12060fs.A0P(activity, 0);
        int i = C1GC.A00;
        return i != 1 ? (i == 2 || (activity.getResources().getConfiguration().uiMode & 48) != 16) ? "dark" : "light" : "light";
    }

    @Override // X.C1G0
    public void addListener(String str) {
    }

    @Override // X.C1G0
    public String getColorScheme() {
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        Activity activityA00 = abstractC05910Op.A00();
        if (activityA00 == null) {
            activityA00 = abstractC05910Op;
        }
        return colorSchemeForCurrentConfiguration(activityA00);
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public void invalidate() {
        Runnable runnable = invalidatePlatformColorCache;
        if (runnable != null) {
            runnable.run();
        }
    }

    public final void onConfigurationChanged(Context context) {
        C12060fs.A0P(context, 0);
        String strColorSchemeForCurrentConfiguration = colorSchemeForCurrentConfiguration(context);
        if (C12060fs.areEqual(this.lastEmittedColorScheme, strColorSchemeForCurrentConfiguration)) {
            return;
        }
        this.lastEmittedColorScheme = strColorSchemeForCurrentConfiguration;
        WritableNativeMap writableNativeMapA0O = AnonymousClass001.A0O("colorScheme", strColorSchemeForCurrentConfiguration);
        AbstractC05910Op abstractC05910OpA0L = A0L();
        if (abstractC05910OpA0L != null) {
            abstractC05910OpA0L.A0G("appearanceChanged", writableNativeMapA0O);
        }
        Runnable runnable = invalidatePlatformColorCache;
        if (runnable != null) {
            runnable.run();
        }
    }

    @Override // X.C1G0
    public void removeListeners(double d) {
    }

    @Override // X.C1G0
    public void setColorScheme(final String str) {
        C12060fs.A0P(str, 0);
        AnonymousClass075.A00(new Runnable() { // from class: X.1G1
            public static final String __redex_internal_original_name = "AppearanceModule$setColorScheme$1";

            /* JADX WARN: Removed duplicated region for block: B:15:0x0029  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    r2 = this;
                    java.lang.String r1 = r1
                    int r0 = r1.hashCode()
                    switch(r0) {
                        case -1626174665: goto L21;
                        case 3005871: goto L1e;
                        case 3075958: goto La;
                        case 102970646: goto L14;
                        default: goto L9;
                    }
                L9:
                    return
                La:
                    java.lang.String r0 = "dark"
                    boolean r0 = r1.equals(r0)
                    if (r0 == 0) goto L9
                    r0 = 2
                    goto L2a
                L14:
                    java.lang.String r0 = "light"
                    boolean r0 = r1.equals(r0)
                    if (r0 == 0) goto L9
                    r0 = 1
                    goto L2a
                L1e:
                    java.lang.String r0 = "auto"
                    goto L23
                L21:
                    java.lang.String r0 = "unspecified"
                L23:
                    boolean r0 = r1.equals(r0)
                    if (r0 == 0) goto L9
                    r0 = -1
                L2a:
                    X.C1GC.A01(r0)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1G1.run():void");
            }
        });
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AppearanceModule(AbstractC05910Op abstractC05910Op) {
        this(abstractC05910Op, null);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    public /* synthetic */ AppearanceModule(AbstractC05910Op abstractC05910Op, C1FK c1fk, int i, AnonymousClass035 anonymousClass035) {
        this(abstractC05910Op, (i & 2) != 0 ? null : c1fk);
    }
}
