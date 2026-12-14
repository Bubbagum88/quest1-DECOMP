package com.facebook.systrace;

import android.os.Build;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.BT;
import kotlin.Bh;
import kotlin.C0126Be;
import kotlin.C8C;
import kotlin.Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Systrace {
    public static final ThreadLocal<C8C> A00;
    public static final AtomicInteger A01;
    public static final String[][] A02;

    static {
        if (Ge.A03) {
            Method method = Ge.A02;
            if (method == null) {
                throw new AssertionError();
            }
            try {
                method.invoke(null, true);
            } catch (IllegalAccessException unused) {
                Ge.A03 = false;
            } catch (InvocationTargetException e) {
                Throwable targetException = e.getTargetException();
                if ((targetException instanceof RuntimeException) || (targetException instanceof Error)) {
                    throw targetException;
                }
            }
        }
        C0126Be.A00(5);
        A01 = new AtomicInteger();
        A00 = new ThreadLocal<C8C>() { // from class: X.8B
            /* JADX WARN: Type inference failed for: r0v1, types: [X.8C] */
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ C8C initialValue() {
                return new Object() { // from class: X.8C
                };
            }
        };
        A02 = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    public static void A00() {
        if (Build.VERSION.SDK_INT >= 30) {
            BT.A00();
        }
        if ((32 & C0126Be.A01) != 0) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeEndSection();
            } else {
                Bh.A00("E");
            }
        }
    }

    public static void A01(String str) {
        if (Build.VERSION.SDK_INT >= 30) {
            BT.A00();
        }
        if ((32 & C0126Be.A01) != 0) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeBeginSection(str);
                return;
            }
            StringBuilder sb = new StringBuilder(1024);
            sb.append('B');
            int myPid = Process.myPid();
            sb.append('|');
            sb.append(myPid);
            sb.append('|');
            int length = str.length();
            for (int i = 0; i < length; i++) {
                char charAt = str.charAt(i);
                if (charAt == 0 || charAt == '\r' || charAt == ';' || charAt == '|' || charAt == '\t' || charAt == '\n') {
                    charAt = ' ';
                }
                sb.append(charAt);
            }
            Bh.A00(sb.toString());
        }
    }

    public static void A02(String str, int i, String str2) {
        if (Build.VERSION.SDK_INT >= 30) {
            BT.A00();
        }
        if ((64 & C0126Be.A01) != 0) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceMetadata(str, str2, i);
                return;
            }
            StringBuilder sb = new StringBuilder(1024);
            sb.append('M');
            int myPid = Process.myPid();
            sb.append('|');
            sb.append(myPid);
            sb.append('|');
            int length = str.length();
            for (int i2 = 0; i2 < length; i2++) {
                char charAt = str.charAt(i2);
                if (charAt == 0 || charAt == '\r' || charAt == ';' || charAt == '|' || charAt == '\t' || charAt == '\n') {
                    charAt = ' ';
                }
                sb.append(charAt);
            }
            sb.append('|');
            sb.append(i);
            sb.append('|');
            int length2 = str2.length();
            for (int i3 = 0; i3 < length2; i3++) {
                char charAt2 = str2.charAt(i3);
                if (charAt2 == 0 || charAt2 == '\r' || charAt2 == ';' || charAt2 == '|' || charAt2 == '\t' || charAt2 == '\n') {
                    charAt2 = ' ';
                }
                sb.append(charAt2);
            }
            Bh.A00(sb.toString());
        }
    }
}
