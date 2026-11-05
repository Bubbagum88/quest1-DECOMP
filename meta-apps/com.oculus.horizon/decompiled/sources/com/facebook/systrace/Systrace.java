package com.facebook.systrace;

import android.os.Build;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.C02680Sj;
import kotlin.C05530is;
import kotlin.C0N7;
import kotlin.C0iU;
import kotlin.C0iV;
import kotlin.C0iZ;
import kotlin.C0ib;
import kotlin.EnumC05520ir;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Systrace {
    public static final ThreadLocal<C05530is> A00;
    public static final AtomicInteger A01;
    public static final String[][] A02;

    static {
        if (C0N7.A03) {
            Method method = C0N7.A02;
            C02680Sj.A00(method);
            try {
                method.invoke(null, true);
            } catch (IllegalAccessException unused) {
                C0N7.A03 = false;
            } catch (InvocationTargetException e) {
                Throwable targetException = e.getTargetException();
                if ((targetException instanceof RuntimeException) || (targetException instanceof Error)) {
                    throw targetException;
                }
            }
        }
        C0iZ.A00(5);
        A01 = new AtomicInteger();
        A00 = new ThreadLocal<C05530is>() { // from class: X.0it
            /* JADX WARN: Type inference failed for: r0v0, types: [X.0is] */
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ C05530is initialValue() {
                return new Object() { // from class: X.0is
                };
            }
        };
        A02 = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    public static void A00(long j) {
        if (Build.VERSION.SDK_INT >= 30) {
            C0ib.A00();
        }
        if (A04(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeEndSection();
            } else {
                C0iU.A00("E");
            }
        }
    }

    public static void A01(long j, String str) {
        if (Build.VERSION.SDK_INT >= 30) {
            C0ib.A00();
        }
        if (A04(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeBeginSection(str);
                return;
            }
            C0iV c0iV = new C0iV('B');
            int iMyPid = Process.myPid();
            StringBuilder sb = c0iV.A00;
            sb.append('|');
            sb.append(iMyPid);
            c0iV.A00(str);
            C0iU.A00(c0iV.toString());
        }
    }

    public static void A02(EnumC05520ir enumC05520ir, String str) throws IOException {
        if (Build.VERSION.SDK_INT >= 30) {
            C0ib.A00();
        }
        if (A04(256L)) {
            char code = enumC05520ir.getCode();
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceInstant("", str, code);
                return;
            }
            C0iV c0iV = new C0iV('I');
            int iMyPid = Process.myPid();
            StringBuilder sb = c0iV.A00;
            sb.append('|');
            sb.append(iMyPid);
            c0iV.A00(str);
            sb.append('|');
            if (code == 0 || code == '\r' || code == ';' || code == '|' || code == '\t' || code == '\n') {
                code = ' ';
            }
            sb.append(code);
            c0iV.A00("");
            C0iU.A00(c0iV.toString());
        }
    }

    public static void A03(String str, int i, String str2) throws IOException {
        if (Build.VERSION.SDK_INT >= 30) {
            C0ib.A00();
        }
        if (A04(64L)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceMetadata(str, str2, i);
                return;
            }
            C0iV c0iV = new C0iV('M');
            int iMyPid = Process.myPid();
            StringBuilder sb = c0iV.A00;
            sb.append('|');
            sb.append(iMyPid);
            c0iV.A00(str);
            sb.append('|');
            sb.append(i);
            c0iV.A00(str2);
            C0iU.A00(c0iV.toString());
        }
    }

    public static boolean A04(long j) {
        return ((j & C0iZ.A02) == 0 && (j & 0) == 0) ? false : true;
    }
}
