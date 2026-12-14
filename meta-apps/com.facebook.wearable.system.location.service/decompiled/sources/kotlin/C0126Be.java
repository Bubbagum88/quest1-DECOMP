package kotlin;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.TraceDirect;
import com.facebook.systrace.TraceListener;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.Be, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0126Be {
    public static final Cu A00 = new Cu();
    public static volatile long A01;

    static {
        if (Build.VERSION.SDK_INT < 30) {
            A00(3);
            BS bs = new BS();
            if (Gc.A05) {
                Gc.A00(Gc.A00, bs);
            }
        }
    }

    public static void A00(int i) {
        Long l;
        boolean A002 = Build.VERSION.SDK_INT >= 30 ? C8X.A00() : A01();
        long j = 0;
        if (Gc.A05 && (l = (Long) Gc.A00(Gc.A01, "debug.fbsystrace.tags", 0L)) != null) {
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
            Cu cu = A00;
            if (j2 <= 0) {
                synchronized (cu.A01) {
                    cu.A00 = false;
                    int i2 = 0;
                    while (true) {
                        List<TraceListener> list = cu.A02;
                        if (i2 < list.size()) {
                            list.get(i2);
                            i2++;
                        }
                    }
                }
                return;
            }
            if (!z2) {
                cu.A00();
                return;
            }
            synchronized (cu.A01) {
                Cu.A03.lastModified();
                Thread thread = new Thread(new Cr(cu), "fbsystrace notification thread");
                thread.setPriority(10);
                thread.start();
            }
        }
    }

    public static boolean A01() {
        long j = Ge.A00;
        if (Ge.A03) {
            Method method = Ge.A01;
            if (method == null) {
                throw new AssertionError();
            }
            Object obj = null;
            try {
                obj = method.invoke(null, Long.valueOf(j));
            } catch (IllegalAccessException unused) {
                Ge.A03 = false;
            } catch (InvocationTargetException e) {
                Throwable targetException = e.getTargetException();
                if ((targetException instanceof RuntimeException) || (targetException instanceof Error)) {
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
