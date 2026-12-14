package X;

import android.os.Build;
import com.facebook.systrace.TraceDirect;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;

/* renamed from: X.0Lf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02190Lf {
    public static final String A00 = "TraceConfig";
    public static final C0LM A01 = new C0LM();
    public static volatile long A02;

    static {
        if (Build.VERSION.SDK_INT < 30) {
            A00(3);
            C0LX.A0H(A00, "Registering systrace sysprop listener");
            Runnable runnable = new Runnable() { // from class: X.0Lh
                public static final String __redex_internal_original_name = "TraceConfig$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C02190Lf.A00(1);
                }
            };
            if (C0GX.A05) {
                C0GX.A01(C0GX.A00, runnable);
            }
        }
    }

    public static void A00(int i) {
        long j = A02;
        boolean A002 = Build.VERSION.SDK_INT >= 30 ? C02270Mk.A00() : A02();
        long A003 = C0GX.A00("debug.fbsystrace.tags", 0L);
        long j2 = (!A002 || A003 == 0) ? 0L : A003 | 1;
        boolean z = (A02 == 0 && j2 != 0) || (j2 == 0 && A02 != 0);
        A02 = j2;
        C0LX.A0H(A00, String.format("Systrace trace config update - source:%s, changed:%b, enabledTags:0x%x->0x%x", i != 1 ? i != 2 ? i != 3 ? i != 4 ? "force enable" : "section polling" : "init check" : "broadcast" : "sysprop", Boolean.valueOf(z), Long.valueOf(j), Long.valueOf(A02)));
        if (z) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeSetEnabledTags(j2);
            }
            boolean z2 = i == 1 || i == 2;
            final C0LM c0lm = A01;
            if (j2 <= 0) {
                synchronized (c0lm.A01) {
                    c0lm.A00 = false;
                    int i2 = 0;
                    while (true) {
                        List list = c0lm.A02;
                        if (i2 < list.size()) {
                            ((C0LU) list.get(i2)).A4x();
                            i2++;
                        }
                    }
                }
                return;
            }
            if (!z2) {
                c0lm.A00();
                return;
            }
            synchronized (c0lm.A01) {
                C0LM.A03.lastModified();
                Thread thread = new Thread(new Runnable() { // from class: X.0LP
                    public static final String __redex_internal_original_name = "TraceListenerNotifier$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C0LM c0lm2 = C0LM.this;
                        synchronized (c0lm2.A01) {
                            try {
                                Thread.sleep(100L);
                            } catch (InterruptedException unused) {
                                Thread.currentThread().interrupt();
                            }
                            c0lm2.A00();
                        }
                    }
                }, "fbsystrace notification thread");
                thread.setPriority(10);
                thread.start();
            }
        }
    }

    public static void A01(C0LU c0lu) {
        C0LM c0lm = A01;
        synchronized (c0lm.A01) {
            c0lm.A02.add(c0lu);
            if (c0lm.A00) {
                c0lu.A4w();
            }
        }
    }

    public static boolean A02() {
        long j = C0GZ.A00;
        if (C0GZ.A03) {
            Method method = C0GZ.A01;
            C0NN.A00(method);
            Object obj = null;
            try {
                obj = method.invoke(null, Long.valueOf(j));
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
            Boolean bool = (Boolean) obj;
            if (bool != null) {
                return bool.booleanValue();
            }
        }
        return false;
    }
}
