package com.facebook.systrace;

import android.os.Build;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.C02600bf;
import kotlin.C1wF;
import kotlin.C1xR;
import kotlin.C2NW;
import kotlin.C2NZ;
import kotlin.C2Nb;
import kotlin.C2Ne;
import kotlin.C2Ni;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Systrace {
    public static final ThreadLocal<C2Ni> A00;
    public static final AtomicInteger A01;
    public static final String[][] A02;

    static {
        if (C1wF.A03) {
            Method method = C1wF.A02;
            C02600bf.A00(method);
            try {
                method.invoke(null, true);
            } catch (IllegalAccessException unused) {
                C1wF.A03 = false;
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
        C2NW.A00(5);
        A01 = new AtomicInteger();
        A00 = new ThreadLocal<C2Ni>() { // from class: X.2Nf
            /* JADX WARN: Type inference failed for: r0v0, types: [X.2Ni] */
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ C2Ni initialValue() {
                return new Object() { // from class: X.2Ni
                };
            }
        };
        A02 = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    public static void A00(long j) {
        if (Build.VERSION.SDK_INT >= 30) {
            C2Ne.A00();
        }
        if (A04(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeEndSection();
            } else {
                C2NZ.A00("E");
            }
        }
    }

    public static void A01(long j, String str) {
        if (Build.VERSION.SDK_INT >= 30) {
            C2Ne.A00();
        }
        if (A04(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeBeginSection(str);
                return;
            }
            C2Nb c2Nb = new C2Nb('B');
            int myPid = Process.myPid();
            StringBuilder sb = c2Nb.A00;
            sb.append('|');
            sb.append(myPid);
            c2Nb.A00(str);
            C2NZ.A00(c2Nb.toString());
        }
    }

    public static void A02(C1xR c1xR, String str) {
        if (Build.VERSION.SDK_INT >= 30) {
            C2Ne.A00();
        }
        if (A04(256L)) {
            char code = c1xR.getCode();
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceInstant("", str, code);
                return;
            }
            C2Nb c2Nb = new C2Nb('I');
            int myPid = Process.myPid();
            StringBuilder sb = c2Nb.A00;
            sb.append('|');
            sb.append(myPid);
            c2Nb.A00(str);
            sb.append('|');
            if (code == 0 || code == '\r' || code == ';' || code == '|' || code == '\t' || code == '\n') {
                code = ' ';
            }
            sb.append(code);
            c2Nb.A00("");
            C2NZ.A00(c2Nb.toString());
        }
    }

    public static void A03(String str, String str2, int i) {
        if (Build.VERSION.SDK_INT >= 30) {
            C2Ne.A00();
        }
        if (A04(64L)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceMetadata(str, str2, i);
                return;
            }
            C2Nb c2Nb = new C2Nb('M');
            int myPid = Process.myPid();
            StringBuilder sb = c2Nb.A00;
            sb.append('|');
            sb.append(myPid);
            c2Nb.A00(str);
            sb.append('|');
            sb.append(i);
            c2Nb.A00(str2);
            C2NZ.A00(c2Nb.toString());
        }
    }

    public static boolean A04(long j) {
        return ((j & C2NW.A01) == 0 && (j & 0) == 0) ? false : true;
    }
}
