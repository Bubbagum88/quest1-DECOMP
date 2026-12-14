package kotlin;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.TraceDirect;
import com.facebook.systrace.TraceListener;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Em {
    public static final Ev A00 = new Ev();
    public static volatile long A01;

    static {
        if (Build.VERSION.SDK_INT < 30) {
            A00(3);
            RunnableC0076Ef runnableC0076Ef = new RunnableC0076Ef();
            if (Iq.A05) {
                Iq.A00(Iq.A00, runnableC0076Ef);
            }
        }
    }

    public static void A00(int i) {
        Long l;
        boolean A002 = Build.VERSION.SDK_INT >= 30 ? EL.A00() : A01();
        long j = 0;
        if (Iq.A05 && (l = (Long) Iq.A00(Iq.A01, "debug.fbsystrace.tags", 0L)) != null) {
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
            Ev ev = A00;
            if (j2 <= 0) {
                synchronized (ev.A01) {
                    ev.A00 = false;
                    int i2 = 0;
                    while (true) {
                        List<TraceListener> list = ev.A02;
                        if (i2 < list.size()) {
                            list.get(i2);
                            i2++;
                        }
                    }
                }
                return;
            }
            if (!z2) {
                ev.A00();
                return;
            }
            synchronized (ev.A01) {
                Ev.A03.lastModified();
                Thread thread = new Thread(new Eq(ev), "fbsystrace notification thread");
                thread.setPriority(10);
                thread.start();
            }
        }
    }

    public static boolean A01() {
        long j = Is.A00;
        if (!Is.A03) {
            return false;
        }
        Method method = Is.A01;
        NX.A00(method);
        Object obj = null;
        try {
            obj = method.invoke(null, Long.valueOf(j));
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
        Boolean bool = (Boolean) obj;
        if (bool != null) {
            return bool.booleanValue();
        }
        return false;
    }
}
