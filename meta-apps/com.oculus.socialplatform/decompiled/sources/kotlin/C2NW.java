package kotlin;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.TraceDirect;
import com.facebook.systrace.TraceListener;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2NW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2NW {
    public static final C2Na A00 = new C2Na();
    public static volatile long A01;

    static {
        if (Build.VERSION.SDK_INT < 30) {
            A00(3);
            Runnable runnable = new Runnable() { // from class: X.2Nh
                public static final String __redex_internal_original_name = "TraceConfig$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C2NW.A00(1);
                }
            };
            if (C08551vj.A05) {
                C08551vj.A00(C08551vj.A00, runnable);
            }
        }
    }

    public static void A00(int i) {
        Long l;
        boolean A002 = Build.VERSION.SDK_INT >= 30 ? C2Ng.A00() : A01();
        long j = 0;
        if (C08551vj.A05 && (l = (Long) C08551vj.A00(C08551vj.A01, "debug.fbsystrace.tags", 0L)) != null) {
            j = l.longValue();
        }
        long j2 = (!A002 || j == 0) ? 0L : j | 1;
        boolean z = (A01 == 0 && j2 != 0) || (j2 == 0 && A01 != 0);
        A01 = j2;
        if (z) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeSetEnabledTags(j2);
            }
            boolean z2 = i == 1 || i == 2;
            final C2Na c2Na = A00;
            if (j2 <= 0) {
                synchronized (c2Na.A01) {
                    c2Na.A00 = false;
                    int i2 = 0;
                    while (true) {
                        List<TraceListener> list = c2Na.A02;
                        if (i2 < list.size()) {
                            list.get(i2);
                            i2++;
                        }
                    }
                }
                return;
            }
            if (!z2) {
                c2Na.A00();
                return;
            }
            synchronized (c2Na.A01) {
                C2Na.A03.lastModified();
                Thread thread = new Thread(new Runnable() { // from class: X.2Nc
                    public static final String __redex_internal_original_name = "TraceListenerNotifier$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C2Na c2Na2 = C2Na.this;
                        synchronized (c2Na2.A01) {
                            try {
                                Thread.sleep(100L);
                            } catch (InterruptedException unused) {
                                AnonymousClass001.A13();
                            }
                            c2Na2.A00();
                        }
                    }
                }, "fbsystrace notification thread");
                thread.setPriority(10);
                thread.start();
            }
        }
    }

    public static boolean A01() {
        long j = C1wF.A00;
        if (C1wF.A03) {
            Method method = C1wF.A01;
            C02600bf.A00(method);
            Object obj = null;
            try {
                obj = method.invoke(null, C1Gc.A1b(j));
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
            Boolean bool = (Boolean) obj;
            if (bool != null) {
                return bool.booleanValue();
            }
        }
        return false;
    }
}
