package com.facebook.systrace;

import X.C01860Id;
import X.C05340cq;
import X.C05350cr;
import X.C05380cv;
import X.C05400cx;
import X.C0FD;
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
        if (C0FD.A03) {
            Method method = C0FD.A02;
            C01860Id.A02(method);
            try {
                method.invoke(null, true);
            } catch (IllegalAccessException unused) {
                C0FD.A03 = false;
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
        C05380cv.A00(5);
        A01 = new AtomicInteger();
        A00 = new ThreadLocal() { // from class: X.0dA
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Object initialValue() {
                return new Object() { // from class: X.0d9
                };
            }
        };
        A02 = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    public static C05350cr A00(String str, char c) {
        C05350cr c05350cr = new C05350cr(c);
        int myPid = Process.myPid();
        StringBuilder sb = c05350cr.A00;
        sb.append('|');
        sb.append(myPid);
        sb.append('|');
        c05350cr.A00(str);
        return c05350cr;
    }

    public static void A01() {
        if (Build.VERSION.SDK_INT >= 30) {
            C05400cx.A00();
        }
    }

    public static void A04(String str, int i, char c) {
        C05350cr c05350cr = new C05350cr(c);
        int myPid = Process.myPid();
        StringBuilder sb = c05350cr.A00;
        sb.append('|');
        sb.append(myPid);
        sb.append('|');
        c05350cr.A00(str);
        sb.append('|');
        sb.append(i);
        C05340cq.A00(c05350cr.toString());
    }

    public static void A09(String str, int i, String str2) {
        A01();
        if (A0A(64L)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceMetadata(str, str2, i);
                return;
            }
            C05350cr A002 = A00(str, 'M');
            StringBuilder sb = A002.A00;
            sb.append('|');
            sb.append(i);
            sb.append('|');
            A002.A00(str2);
            C05340cq.A00(A002.toString());
        }
    }

    public static boolean A0A(long j) {
        return ((j & C05380cv.A01) == 0 && (j & 0) == 0) ? false : true;
    }

    public static void A02(long j) {
        A01();
        if (A0A(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeEndSection();
            } else {
                C05340cq.A00("E");
            }
        }
    }

    public static void A03(long j, String str) {
        A01();
        if (A0A(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeBeginSection(str);
            } else {
                C05340cq.A00(A00(str, 'B').toString());
            }
        }
    }

    public static void A05(String str, int i, long j) {
        A01();
        if (A0A(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeAsyncTraceBegin(str, i, 0L);
                return;
            }
            C05350cr A002 = A00(str, 'S');
            A002.A00("<0>");
            StringBuilder sb = A002.A00;
            sb.append('|');
            sb.append(i);
            C05340cq.A00(A002.toString());
        }
    }

    public static void A06(String str, int i, long j) {
        A01();
        if (A0A(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeEndAsyncFlow(str, i);
            } else {
                A04(str, i, 'f');
            }
        }
    }

    public static void A07(String str, int i, long j) {
        A01();
        if (A0A(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeAsyncTraceEnd(str, i, 0L);
            } else {
                A04(str, i, 'F');
            }
        }
    }

    public static void A08(String str, int i, long j) {
        A01();
        if (A0A(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeStartAsyncFlow(str, i);
            } else {
                A04(str, i, 's');
            }
        }
    }
}
