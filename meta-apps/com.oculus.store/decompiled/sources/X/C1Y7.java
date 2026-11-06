package X;

import android.os.Build;
import com.facebook.systrace.TraceDirect;
import java.io.File;
import java.lang.reflect.Method;
import java.util.List;

/* renamed from: X.1Y7, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Y7 {
    public static C1Y8 A00 = new C1Y8();
    public static volatile long A01;

    static {
        A00(false);
        if (Build.VERSION.SDK_INT < 30) {
            Runnable runnable = new Runnable() { // from class: X.1YB
                public static final String __redex_internal_original_name = "TraceConfig$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C1Y7.A00(true);
                }
            };
            if (C1Y5.A06) {
                C1Y5.A01(C1Y5.A00, runnable);
            }
        }
    }

    public static void A00(boolean z) {
        boolean zA00 = Build.VERSION.SDK_INT >= 30 ? C1YD.A00() : A01();
        long jA00 = C1Y5.A00("debug.fbsystrace.tags");
        long j = (!zA00 || jA00 == 0) ? 0L : jA00 | 1;
        boolean z2 = (A01 == 0 && j != 0) || (j == 0 && A01 != 0);
        A01 = j;
        if (z2) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeSetEnabledTags(j);
            }
            boolean z3 = z;
            final C1Y8 c1y8 = A00;
            if (j <= 0) {
                synchronized (c1y8.A01) {
                    c1y8.A00 = false;
                    int i = 0;
                    while (true) {
                        List list = c1y8.A02;
                        if (i < list.size()) {
                            list.get(i);
                            i++;
                        }
                    }
                }
                return;
            }
            if (!z3) {
                c1y8.A00();
                return;
            }
            synchronized (c1y8.A01) {
                C1Y8.A03.lastModified();
                Thread thread = new Thread(new Runnable() { // from class: X.1Y9
                    public static final String __redex_internal_original_name = "TraceListenerNotifier$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C1Y8 c1y82 = c1y8;
                        File file = C1Y8.A03;
                        synchronized (c1y82.A01) {
                            try {
                                Thread.sleep(100L);
                            } catch (InterruptedException unused) {
                                AnonymousClass000.A14();
                            }
                            c1y82.A00();
                        }
                    }
                }, "fbsystrace notification thread");
                thread.setPriority(10);
                thread.start();
            }
        }
    }

    public static boolean A01() {
        long j = AbstractC20510x1.A00;
        if (!AbstractC20510x1.A03) {
            return false;
        }
        Method method = AbstractC20510x1.A01;
        AbstractC16150o7.A03(method);
        Boolean bool = (Boolean) AbstractC20510x1.A00(method, Long.valueOf(j));
        if (bool != null) {
            return bool.booleanValue();
        }
        return false;
    }
}
