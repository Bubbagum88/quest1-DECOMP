package com.facebook.systrace;

import X.C02180Ld;
import X.C02190Lf;
import X.C02200Lg;
import X.C0GZ;
import X.C0LY;
import X.C0NN;
import android.os.Build;
import android.os.Process;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public final class Systrace {
    public static final ThreadLocal A00;
    public static final AtomicInteger A01;
    public static final String[][] A02;

    static {
        if (C0GZ.A03) {
            Method method = C0GZ.A02;
            C0NN.A00(method);
            try {
                method.invoke(null, true);
            } catch (IllegalAccessException unused) {
                C0GZ.A03 = false;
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
        C02190Lf.A00(5);
        A01 = new AtomicInteger();
        A00 = new ThreadLocal() { // from class: X.0O8
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Object initialValue() {
                return new Object() { // from class: X.0Nx
                };
            }
        };
        A02 = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    public static C02180Ld A00(String str, char c, int i) {
        C02180Ld c02180Ld = new C02180Ld(c);
        int myPid = Process.myPid();
        StringBuilder sb = c02180Ld.A00;
        sb.append('|');
        sb.append(myPid);
        c02180Ld.A00(str);
        sb.append('|');
        sb.append(i);
        return c02180Ld;
    }

    public static void A01() {
        if (Build.VERSION.SDK_INT >= 30) {
            C02200Lg.A00();
        }
    }

    public static void A04(String str, int i) {
        A01();
        if (A07(1L)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeEndAsyncFlow(str, i);
            } else {
                C0LY.A00(A00(str, 'f', i).toString());
            }
        }
    }

    public static void A05(String str, int i) {
        A01();
        if (A07(1L)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeStartAsyncFlow(str, i);
            } else {
                C0LY.A00(A00(str, 's', i).toString());
            }
        }
    }

    public static void A06(String str, int i, String str2) {
        A01();
        if (A07(64L)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceMetadata(str, str2, i);
                return;
            }
            C02180Ld A002 = A00(str, 'M', i);
            A002.A00(str2);
            C0LY.A00(A002.toString());
        }
    }

    public static boolean A07(long j) {
        return ((j & C02190Lf.A02) == 0 && (j & 0) == 0) ? false : true;
    }

    public static void A02(long j) {
        A01();
        if (A07(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeEndSection();
            } else {
                C0LY.A00("E");
            }
        }
    }

    public static void A03(long j, String str) {
        A01();
        if (A07(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeBeginSection(str);
                return;
            }
            C02180Ld c02180Ld = new C02180Ld('B');
            int myPid = Process.myPid();
            StringBuilder sb = c02180Ld.A00;
            sb.append('|');
            sb.append(myPid);
            c02180Ld.A00(str);
            C0LY.A00(c02180Ld.toString());
        }
    }
}
