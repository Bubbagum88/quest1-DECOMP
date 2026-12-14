package X;

import android.os.Build;
import com.facebook.systrace.TraceDirect;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;

/* renamed from: X.0cv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05380cv {
    public static final C05310cn A00 = new C05310cn();
    public static volatile long A01;

    static {
        if (Build.VERSION.SDK_INT < 30) {
            A00(3);
            Runnable runnable = new Runnable() { // from class: X.0cy
                public static final String __redex_internal_original_name = "TraceConfig$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C05380cv.A00(1);
                }
            };
            if (C0FB.A05) {
                C0FB.A00(C0FB.A00, runnable);
            }
        }
    }

    public static void A00(int i) {
        Number number;
        boolean A002 = Build.VERSION.SDK_INT >= 30 ? C05450d6.A00() : A02();
        long j = 0;
        if (C0FB.A05 && (number = (Number) C0FB.A00(C0FB.A01, "debug.fbsystrace.tags", 0L)) != null) {
            j = number.longValue();
        }
        long j2 = (!A002 || j == 0) ? 0L : j | 1;
        boolean z = (A01 == 0 && j2 != 0) || (j2 == 0 && A01 != 0);
        A01 = j2;
        if (z) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeSetEnabledTags(j2);
            }
            boolean z2 = i == 1 || i == 2;
            final C05310cn c05310cn = A00;
            if (j2 <= 0) {
                synchronized (c05310cn.A01) {
                    c05310cn.A00 = false;
                    int i2 = 0;
                    while (true) {
                        List list = c05310cn.A02;
                        if (i2 < list.size()) {
                            ((InterfaceC05330cp) list.get(i2)).A6U();
                            i2++;
                        }
                    }
                }
                return;
            }
            if (!z2) {
                c05310cn.A00();
                return;
            }
            synchronized (c05310cn.A01) {
                C05310cn.A03.lastModified();
                Thread thread = new Thread(new Runnable() { // from class: X.0co
                    public static final String __redex_internal_original_name = "TraceListenerNotifier$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C05310cn c05310cn2 = C05310cn.this;
                        synchronized (c05310cn2.A01) {
                            try {
                                Thread.sleep(100L);
                            } catch (InterruptedException unused) {
                                Thread.currentThread().interrupt();
                            }
                            c05310cn2.A00();
                        }
                    }
                }, "fbsystrace notification thread");
                thread.setPriority(10);
                thread.start();
            }
        }
    }

    public static void A01(InterfaceC05330cp interfaceC05330cp) {
        C05310cn c05310cn = A00;
        synchronized (c05310cn.A01) {
            c05310cn.A02.add(interfaceC05330cp);
            if (c05310cn.A00) {
                interfaceC05330cp.A6S();
            }
        }
    }

    public static boolean A02() {
        long j = C0FD.A00;
        if (!C0FD.A03) {
            return false;
        }
        Method method = C0FD.A01;
        C01860Id.A02(method);
        Object obj = null;
        try {
            obj = method.invoke(null, Long.valueOf(j));
        } catch (IllegalAccessException unused) {
            C0FD.A03 = false;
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
