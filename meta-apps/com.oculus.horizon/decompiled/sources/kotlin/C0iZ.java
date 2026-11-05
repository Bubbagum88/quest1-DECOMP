package kotlin;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.TraceDirect;
import com.facebook.systrace.TraceListener;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0iZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0iZ {
    public static final String A00 = "TraceConfig";
    public static final C0iS A01 = new C0iS();
    public static volatile long A02;

    static {
        if (Build.VERSION.SDK_INT < 30) {
            A00(3);
            C0Qr.A0E(A00, "Registering systrace sysprop listener");
            Runnable runnable = new Runnable() { // from class: X.0ic
                public static final String __redex_internal_original_name = "TraceConfig$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C0iZ.A00(1);
                }
            };
            if (C0N5.A05) {
                C0N5.A01(C0N5.A00, AnonymousClass000.A1a(runnable));
            }
        }
    }

    public static void A00(int i) {
        long j = A02;
        boolean zA00 = Build.VERSION.SDK_INT >= 30 ? C0im.A00() : A01();
        long jA00 = C0N5.A00("debug.fbsystrace.tags", 0L);
        long j2 = (!zA00 || jA00 == 0) ? 0L : jA00 | 1;
        boolean z = (A02 == 0 && j2 != 0) || (j2 == 0 && A02 != 0);
        A02 = j2;
        String str = A00;
        Object[] objArr = new Object[4];
        objArr[0] = i != 1 ? i != 2 ? i != 3 ? i != 4 ? "force enable" : "section polling" : "init check" : "broadcast" : "sysprop";
        objArr[1] = Boolean.valueOf(z);
        objArr[2] = Long.valueOf(j);
        AnonymousClass000.A1H(objArr, 3, A02);
        C0Qr.A0E(str, String.format("Systrace trace config update - source:%s, changed:%b, enabledTags:0x%x->0x%x", objArr));
        if (z) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeSetEnabledTags(j2);
            }
            boolean z2 = i == 1 || i == 2;
            final C0iS c0iS = A01;
            if (j2 <= 0) {
                synchronized (c0iS.A01) {
                    c0iS.A00 = false;
                    int i2 = 0;
                    while (true) {
                        List<TraceListener> list = c0iS.A02;
                        if (i2 < list.size()) {
                            list.get(i2);
                            i2++;
                        }
                    }
                }
                return;
            }
            if (!z2) {
                c0iS.A00();
                return;
            }
            synchronized (c0iS.A01) {
                C0iS.A03.lastModified();
                Thread thread = new Thread(new Runnable() { // from class: X.0iT
                    public static final String __redex_internal_original_name = "TraceListenerNotifier$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C0iS c0iS2 = c0iS;
                        synchronized (c0iS2.A01) {
                            try {
                                Thread.sleep(100L);
                            } catch (InterruptedException unused) {
                                Thread.currentThread().interrupt();
                            }
                            c0iS2.A00();
                        }
                    }
                }, "fbsystrace notification thread");
                thread.setPriority(10);
                thread.start();
            }
        }
    }

    public static boolean A01() throws Throwable {
        long j = C0N7.A00;
        if (C0N7.A03) {
            Method method = C0N7.A01;
            C02680Sj.A00(method);
            Object[] objArrA08 = AnonymousClass001.A08();
            AnonymousClass000.A1H(objArrA08, 0, j);
            Object objInvoke = null;
            try {
                objInvoke = method.invoke(null, objArrA08);
            } catch (IllegalAccessException unused) {
                C0N7.A03 = false;
            } catch (InvocationTargetException e) {
                Throwable targetException = e.getTargetException();
                if ((targetException instanceof RuntimeException) || (targetException instanceof Error)) {
                    throw targetException;
                }
            }
            Boolean bool = (Boolean) objInvoke;
            if (bool != null) {
                return bool.booleanValue();
            }
        }
        return false;
    }
}
