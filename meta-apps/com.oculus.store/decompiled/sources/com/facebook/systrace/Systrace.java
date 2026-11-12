package com.facebook.systrace;

import X.AbstractC16150o7;
import X.AbstractC16170oA;
import X.AbstractC20510x1;
import X.AnonymousClass003;
import X.C1Y6;
import X.C1Y7;
import X.C1Y8;
import X.C1YC;
import X.C1YE;
import X.C1YO;
import X.C1YP;
import X.C1YY;
import android.os.Build;
import android.os.Process;
import java.io.FileOutputStream;
import java.io.IOException;
import java.lang.reflect.Method;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public abstract class Systrace {
    public static long A00;
    public static final ThreadLocal<C1YY> A01;
    public static final AtomicInteger A02;
    public static final String[][] A03;

    static {
        C1Y8 c1y8 = C1Y7.A00;
        if (AbstractC20510x1.A03) {
            Method method = AbstractC20510x1.A02;
            AbstractC16150o7.A03(method);
            AbstractC20510x1.A00(method, true);
        }
        C1Y7.A00(false);
        C1Y6 c1y6 = C1Y6.$redex_init_class;
        A02 = new AtomicInteger();
        A01 = new ThreadLocal<C1YY>() { // from class: X.1YR
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ C1YY initialValue() {
                return new C1YY();
            }
        };
        A03 = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    public static void A00() {
        if (Build.VERSION.SDK_INT >= 30) {
            C1YC.A00();
        }
    }

    public static void A01(long j) {
        if (Build.VERSION.SDK_INT >= 30) {
            C1YC.A00();
        }
        if (A09(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeEndSection();
            } else {
                AbstractC16170oA.A00("E");
            }
        }
    }

    public static void A02(long j, String str) {
        if (Build.VERSION.SDK_INT >= 30) {
            C1YC.A00();
        }
        if (A09(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeBeginSection(str);
                return;
            }
            FileOutputStream fileOutputStream = AbstractC16170oA.A00;
            C1YO c1yo = new C1YO('B');
            c1yo.A01(Process.myPid());
            c1yo.A03(str);
            AbstractC16170oA.A00(c1yo.toString());
        }
    }

    public static void A03(Runnable runnable, String str) {
        A02(8192L, str);
        try {
            runnable.run();
        } finally {
            A01(8192L);
        }
    }

    public static void A04(String str) throws IOException {
        if (Build.VERSION.SDK_INT >= 30) {
            C1YC.A00();
        }
        if (A09(1L)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceCounter(str, 1000);
                return;
            }
            FileOutputStream fileOutputStream = AbstractC16170oA.A00;
            C1YO c1yo = new C1YO('C');
            c1yo.A01(Process.myPid());
            c1yo.A03(str);
            c1yo.A01(1000);
            AbstractC16170oA.A00(c1yo.toString());
        }
    }

    public static void A05(String str, int i) throws IOException {
        if (Build.VERSION.SDK_INT >= 30) {
            C1YC.A00();
        }
        if (A09(8192L)) {
            TraceDirect.asyncTraceEnd(str, i, 0L);
        }
    }

    public static void A06(String str, int i, String str2) throws IOException {
        A00();
        if (A09(64L)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeTraceMetadata(str, str2, i);
                return;
            }
            FileOutputStream fileOutputStream = AbstractC16170oA.A00;
            C1YO c1yoA00 = C1YO.A00(str, 'M');
            c1yoA00.A01(i);
            c1yoA00.A03(str2);
            AbstractC16170oA.A00(c1yoA00.toString());
        }
    }

    public static void A07(String str, String str2, int i, long j, long j2) throws IOException {
        A00();
        if (A09(j)) {
            long jA00 = C1YP.A00(j2);
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeAsyncTraceStageBegin(str, i, jA00, str2);
                return;
            }
            FileOutputStream fileOutputStream = AbstractC16170oA.A00;
            C1YO c1yoA00 = C1YO.A00(str, 'T');
            AnonymousClass003.A0x(c1yoA00, (jA00 > 0L ? 1 : (jA00 == 0L ? 0 : -1)), jA00);
            c1yoA00.A01(i);
            c1yoA00.A03(str2);
            AbstractC16170oA.A00(c1yoA00.toString());
        }
    }

    public static void A08(String str, String[] strArr, int i, long j) throws IOException {
        if (Build.VERSION.SDK_INT >= 30) {
            C1YC.A00();
        }
        if (A09(j)) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeBeginSectionWithArgs(str, strArr, i);
                return;
            }
            FileOutputStream fileOutputStream = AbstractC16170oA.A00;
            C1YO c1yo = new C1YO('B');
            c1yo.A01(Process.myPid());
            c1yo.A03(str);
            c1yo.A04(strArr, i);
            AbstractC16170oA.A00(c1yo.toString());
        }
    }

    public static boolean A09(long j) {
        if ((j & C1Y7.A01) == 0) {
            return Build.VERSION.SDK_INT >= 29 && (j & A00) != 0 && C1YE.A00();
        }
        return true;
    }
}
