package com.facebook.systrace;

import X.C0Hm;
import X.C0PR;
import X.C0uL;
import X.C0uN;
import android.os.Build;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public final class Systrace {
    public static final ThreadLocal A00;
    public static final AtomicInteger A01;
    public static final String[][] A02;

    static {
        if (C0Hm.A03) {
            Method method = C0Hm.A02;
            C0PR.A00(method);
            try {
                method.invoke(null, true);
            } catch (IllegalAccessException unused) {
                C0Hm.A03 = false;
            } catch (InvocationTargetException e) {
                Throwable targetException = e.getTargetException();
                if (targetException instanceof RuntimeException) {
                    throw targetException;
                }
                if (targetException instanceof Error) {
                    throw targetException;
                }
            }
        }
        C0uN.A00(5);
        A01 = new AtomicInteger();
        A00 = new ThreadLocal() { // from class: X.0u7
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Object initialValue() {
                return new Object() { // from class: X.0u8
                };
            }
        };
        A02 = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    public static void A00() {
        if (Build.VERSION.SDK_INT >= 30) {
            C0uL.A00();
        }
        if (A03(32L)) {
            TraceDirect.endSection();
        }
    }

    public static void A01(String str) {
        if (Build.VERSION.SDK_INT >= 30) {
            C0uL.A00();
        }
        if (A03(32L)) {
            TraceDirect.beginSection(str);
        }
    }

    public static void A02(String str, int i, String str2) {
        if (Build.VERSION.SDK_INT >= 30) {
            C0uL.A00();
        }
        if (A03(64L)) {
            TraceDirect.traceMetadata(str, str2, i);
        }
    }

    public static boolean A03(long j) {
        return ((j & C0uN.A01) == 0 && (j & 0) == 0) ? false : true;
    }
}
