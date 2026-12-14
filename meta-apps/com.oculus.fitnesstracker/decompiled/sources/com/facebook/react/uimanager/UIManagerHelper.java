package com.facebook.react.uimanager;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C01860Id;
import X.C03s;
import X.C06650ft;
import X.C06700g2;
import X.C09G;
import X.C0OD;
import X.C0QK;
import X.C0R7;
import X.EnumC06450fL;
import android.content.Context;
import android.content.ContextWrapper;
import android.view.View;
import com.facebook.react.bridge.CatalystInstance;
import com.facebook.react.bridge.ReactSoftExceptionLogger;

/* loaded from: classes.dex */
public final class UIManagerHelper {
    public static int A00(Context context) {
        if (context instanceof C0OD) {
            return ((C0OD) context).A00;
        }
        return -1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static int A01(View view) {
        if (view instanceof C09G) {
            C0R7 c0r7 = (C0R7) ((C09G) view);
            if (c0r7.A03 == 2) {
                return c0r7.A02;
            }
            return -1;
        }
        int id = view.getId();
        if (id % 2 != 0) {
            return -1;
        }
        Context context = view.getContext();
        if (!(context instanceof C0OD) && (context instanceof ContextWrapper)) {
            context = ((ContextWrapper) context).getBaseContext();
        }
        int A00 = A00(context);
        if (A00 == -1) {
            ReactSoftExceptionLogger.logSoftException("com.facebook.react.uimanager.UIManagerHelper", AnonymousClass000.A0G(C000200j.A07(id, "Fabric View [", "] does not have SurfaceId associated with it")));
        }
        return A00;
    }

    public static C06650ft A02(View view) {
        Context context = view.getContext();
        if (!(context instanceof C06650ft) && (context instanceof ContextWrapper)) {
            context = ((ContextWrapper) context).getBaseContext();
        }
        return (C06650ft) context;
    }

    public static C0QK A03(C06650ft c06650ft, int i, boolean z) {
        String str;
        String str2;
        if (c06650ft.A0B()) {
            C0QK c0qk = (C0QK) c06650ft.A02(EnumC06450fL.UIManager);
            if (c0qk != null) {
                return c0qk;
            }
            str = "com.facebook.react.uimanager.UIManagerHelper";
            str2 = "Cannot get UIManager because the instance hasn't been initialized yet.";
        } else {
            if (c06650ft.A00 != null) {
                if (!c06650ft.A0C()) {
                    C06700g2.A00("Cannot get UIManager because the context doesn't contain an active CatalystInstance.", "com.facebook.react.uimanager.UIManagerHelper");
                    if (z) {
                        return null;
                    }
                }
                CatalystInstance catalystInstance = c06650ft.A00;
                C01860Id.A02(catalystInstance);
                try {
                    return i == 2 ? (C0QK) catalystInstance.getJSIModule(EnumC06450fL.UIManager) : (C0QK) catalystInstance.getNativeModule(UIManagerModule.class);
                } catch (IllegalArgumentException unused) {
                    C06700g2.A00(C000200j.A0C("Cannot get UIManager for UIManagerType: ", i), "com.facebook.react.uimanager.UIManagerHelper");
                    return (C0QK) catalystInstance.getNativeModule(UIManagerModule.class);
                }
            }
            str = "com.facebook.react.uimanager.UIManagerHelper";
            str2 = "Cannot get UIManager because the context doesn't contain a CatalystInstance.";
        }
        C06700g2.A00(str2, str);
        return null;
    }

    public static C03s A04(View view, C06650ft c06650ft) {
        return A06(c06650ft, view.getId());
    }

    public static C03s A05(C06650ft c06650ft, int i) {
        if (c06650ft.A0B()) {
            throw AnonymousClass000.A0I("getEventDispatcher");
        }
        C0QK A03 = A03(c06650ft, i, false);
        if (A03 == null) {
            C06700g2.A00(C000200j.A0C("Unable to find UIManager for UIManagerType ", i), "com.facebook.react.uimanager.UIManagerHelper");
            return null;
        }
        C03s c03s = (C03s) A03.getEventDispatcher();
        if (c03s != null) {
            return c03s;
        }
        ReactSoftExceptionLogger.logSoftException("com.facebook.react.uimanager.UIManagerHelper", AnonymousClass000.A0G(C000200j.A0C("Cannot get EventDispatcher for UIManagerType ", i)));
        return c03s;
    }

    public static C03s A06(C06650ft c06650ft, int i) {
        C03s A05 = A05(c06650ft, AnonymousClass001.A02(i));
        if (A05 == null) {
            ReactSoftExceptionLogger.logSoftException("com.facebook.react.uimanager.UIManagerHelper", AnonymousClass000.A0G(C000200j.A0C("Cannot get EventDispatcher for reactTag ", i)));
        }
        return A05;
    }
}
