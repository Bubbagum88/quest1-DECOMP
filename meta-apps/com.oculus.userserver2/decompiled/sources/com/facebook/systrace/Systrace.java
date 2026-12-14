package com.facebook.systrace;

import android.os.Build;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.C0077Eo;
import kotlin.C0078Ep;
import kotlin.DW;
import kotlin.E7;
import kotlin.E8;
import kotlin.Eh;
import kotlin.Em;
import kotlin.Is;
import kotlin.NX;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Systrace {
    public static final ThreadLocal<E7> A00;
    public static final AtomicInteger A01;
    public static final String[][] A02;

    static {
        if (Is.A03) {
            Method method = Is.A02;
            NX.A00(method);
            try {
                method.invoke(null, true);
            } catch (IllegalAccessException unused) {
                Is.A03 = false;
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
        Em.A00(5);
        A01 = new AtomicInteger();
        A00 = new DW();
        A02 = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    public static void A00(long j) {
        if (Build.VERSION.SDK_INT >= 30) {
            Eh.A00();
        }
        if (A04(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeEndSection();
            } else {
                C0078Ep.A00("E");
            }
        }
    }

    public static void A01(long j, String str) {
        if (Build.VERSION.SDK_INT >= 30) {
            Eh.A00();
        }
        if (A04(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeBeginSection(str);
                return;
            }
            C0077Eo c0077Eo = new C0077Eo('B');
            int myPid = Process.myPid();
            StringBuilder sb = c0077Eo.A00;
            sb.append('|');
            sb.append(myPid);
            c0077Eo.A00(str);
            C0078Ep.A00(c0077Eo.toString());
        }
    }

    public static void A02(E8 e8, String str) {
        if (Build.VERSION.SDK_INT >= 30) {
            Eh.A00();
        }
        if (A04(256L)) {
            char code = e8.getCode();
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceInstant("", str, code);
                return;
            }
            C0077Eo c0077Eo = new C0077Eo('I');
            int myPid = Process.myPid();
            StringBuilder sb = c0077Eo.A00;
            sb.append('|');
            sb.append(myPid);
            c0077Eo.A00(str);
            sb.append('|');
            if (code == 0 || code == '\r' || code == ';' || code == '|' || code == '\t' || code == '\n') {
                code = ' ';
            }
            sb.append(code);
            c0077Eo.A00("");
            C0078Ep.A00(c0077Eo.toString());
        }
    }

    public static void A03(String str, int i, String str2) {
        if (Build.VERSION.SDK_INT >= 30) {
            Eh.A00();
        }
        if (A04(64L)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceMetadata(str, str2, i);
                return;
            }
            C0077Eo c0077Eo = new C0077Eo('M');
            int myPid = Process.myPid();
            StringBuilder sb = c0077Eo.A00;
            sb.append('|');
            sb.append(myPid);
            c0077Eo.A00(str);
            sb.append('|');
            sb.append(i);
            c0077Eo.A00(str2);
            C0078Ep.A00(c0077Eo.toString());
        }
    }

    public static boolean A04(long j) {
        return ((j & Em.A01) == 0 && (j & 0) == 0) ? false : true;
    }
}
