package com.facebook.systrace;

import android.os.Build;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.AnonymousClass014;
import kotlin.C003103h;
import kotlin.C01230Hi;
import kotlin.C01F;
import kotlin.C01S;
import kotlin.C03X;
import kotlin.C03e;
import kotlin.C0MG;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Systrace {
    public static final ThreadLocal<C01F> A00;
    public static final AtomicInteger A01;
    public static final String[][] A02;

    static {
        if (C01230Hi.A03) {
            Method method = C01230Hi.A02;
            C0MG.A00(method);
            try {
                method.invoke(null, true);
            } catch (IllegalAccessException unused) {
                C01230Hi.A03 = false;
            } catch (InvocationTargetException e) {
                Throwable targetException = e.getTargetException();
                if ((targetException instanceof RuntimeException) || (targetException instanceof Error)) {
                    throw targetException;
                }
            }
        }
        C03X.A00(5);
        A01 = new AtomicInteger();
        A00 = new ThreadLocal<C01F>() { // from class: X.01G
            /* JADX WARN: Type inference failed for: r0v0, types: [X.01F] */
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ C01F initialValue() {
                return new Object() { // from class: X.01F
                };
            }
        };
        A02 = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    public static void A00(long j) {
        if (Build.VERSION.SDK_INT >= 30) {
            C01S.A00();
        }
        if (A04(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeEndSection();
            } else {
                C003103h.A00("E");
            }
        }
    }

    public static void A01(long j, String str) {
        if (Build.VERSION.SDK_INT >= 30) {
            C01S.A00();
        }
        if (A04(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeBeginSection(str);
                return;
            }
            C03e c03e = new C03e('B');
            int iMyPid = Process.myPid();
            StringBuilder sb = c03e.A00;
            sb.append('|');
            sb.append(iMyPid);
            c03e.A00(str);
            C003103h.A00(c03e.toString());
        }
    }

    public static void A02(AnonymousClass014 anonymousClass014, String str) throws IOException {
        if (Build.VERSION.SDK_INT >= 30) {
            C01S.A00();
        }
        if (A04(256L)) {
            char code = anonymousClass014.getCode();
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceInstant("", str, code);
                return;
            }
            C03e c03e = new C03e('I');
            int iMyPid = Process.myPid();
            StringBuilder sb = c03e.A00;
            sb.append('|');
            sb.append(iMyPid);
            c03e.A00(str);
            sb.append('|');
            if (code == 0 || code == '\r' || code == ';' || code == '|' || code == '\t' || code == '\n') {
                code = ' ';
            }
            sb.append(code);
            c03e.A00("");
            C003103h.A00(c03e.toString());
        }
    }

    public static void A03(String str, int i, String str2) throws IOException {
        if (Build.VERSION.SDK_INT >= 30) {
            C01S.A00();
        }
        if (A04(64L)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceMetadata(str, str2, i);
                return;
            }
            C03e c03e = new C03e('M');
            int iMyPid = Process.myPid();
            StringBuilder sb = c03e.A00;
            sb.append('|');
            sb.append(iMyPid);
            c03e.A00(str);
            sb.append('|');
            sb.append(i);
            c03e.A00(str2);
            C003103h.A00(c03e.toString());
        }
    }

    public static boolean A04(long j) {
        return ((j & C03X.A02) == 0 && (j & 0) == 0) ? false : true;
    }
}
