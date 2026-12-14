package X;

import android.os.Build;
import com.facebook.systrace.TraceDirect;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;

/* renamed from: X.0uN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0uN {
    public static final C0uW A00 = new C0uW();
    public static volatile long A01;

    static {
        if (Build.VERSION.SDK_INT < 30) {
            A00(3);
            Runnable runnable = new Runnable() { // from class: X.0uK
                public static final String __redex_internal_original_name = "TraceConfig$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C0uN.A00(1);
                }
            };
            if (C0Hk.A05) {
                C0Hk.A00(C0Hk.A00, runnable);
            }
        }
    }

    public static void A00(int i) {
        Number number;
        boolean A002 = Build.VERSION.SDK_INT >= 30 ? C0uC.A00() : A01();
        long j = 0;
        if (C0Hk.A05 && (number = (Number) C0Hk.A00(C0Hk.A01, "debug.fbsystrace.tags", 0L)) != null) {
            j = number.longValue();
        }
        long j2 = (!A002 || j == 0) ? 0L : j | 1;
        boolean z = (A01 == 0 && j2 != 0) || (j2 == 0 && A01 != 0);
        A01 = j2;
        if (z) {
            TraceDirect.setEnabledTags(j2);
            boolean z2 = i == 1 || i == 2;
            final C0uW c0uW = A00;
            if (j2 <= 0) {
                synchronized (c0uW.A01) {
                    c0uW.A00 = false;
                    int i2 = 0;
                    while (true) {
                        List list = c0uW.A02;
                        if (i2 < list.size()) {
                            list.get(i2);
                            i2++;
                        }
                    }
                }
                return;
            }
            if (!z2) {
                c0uW.A00();
                return;
            }
            synchronized (c0uW.A01) {
                C0uW.A03.lastModified();
                Thread thread = new Thread(new Runnable() { // from class: X.0uV
                    public static final String __redex_internal_original_name = "TraceListenerNotifier$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C0uW c0uW2 = C0uW.this;
                        synchronized (c0uW2.A01) {
                            try {
                                Thread.sleep(100L);
                            } catch (InterruptedException unused) {
                                AnonymousClass003.A0e();
                            }
                            c0uW2.A00();
                        }
                    }
                }, "fbsystrace notification thread");
                thread.setPriority(10);
                thread.start();
            }
        }
    }

    public static boolean A01() {
        long j = C0Hm.A00;
        if (!C0Hm.A03) {
            return false;
        }
        Method method = C0Hm.A01;
        C0PR.A00(method);
        Object obj = null;
        try {
            obj = method.invoke(null, AnonymousClass003.A13(j));
        } catch (IllegalAccessException unused) {
            C0Hm.A03 = false;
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
        return false;
    }
}
