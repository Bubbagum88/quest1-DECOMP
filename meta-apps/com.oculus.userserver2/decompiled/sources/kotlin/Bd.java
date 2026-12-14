package kotlin;

import java.security.AccessController;
import java.security.PrivilegedActionException;
import sun.misc.Unsafe;

/* loaded from: classes.dex */
public final class Bd extends WZ {
    public static final long A00;
    public static final long A01;
    public static final long A02;
    public static final long A03;
    public static final long A04;
    public static final Unsafe A05;

    @Override // kotlin.WZ
    public final void A00(WS ws, WS ws2) {
        A05.putObject(ws, A03, ws2);
    }

    @Override // kotlin.WZ
    public final void A01(WS ws, Thread thread) {
        A05.putObject(ws, A04, thread);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/5v<*>;LX/WV;LX/WV;)Z */
    @Override // kotlin.WZ
    public final boolean A02(WV wv, WV wv2, C5v c5v) {
        return A05.compareAndSwapObject(c5v, A00, wv, wv2);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/5v<*>;LX/WS;LX/WS;)Z */
    @Override // kotlin.WZ
    public final boolean A03(WS ws, WS ws2, C5v c5v) {
        return A05.compareAndSwapObject(c5v, A02, ws, ws2);
    }

    @Override // kotlin.WZ
    public final boolean A04(C5v<?> c5v, Object obj, Object obj2) {
        return A05.compareAndSwapObject(c5v, A01, obj, obj2);
    }

    static {
        Unsafe unsafe;
        try {
            try {
                unsafe = Unsafe.getUnsafe();
            } catch (SecurityException unused) {
                unsafe = (Unsafe) AccessController.doPrivileged(new WT());
            }
            try {
                A02 = unsafe.objectFieldOffset(C5v.class.getDeclaredField("waiters"));
                A00 = unsafe.objectFieldOffset(C5v.class.getDeclaredField("listeners"));
                A01 = unsafe.objectFieldOffset(C5v.class.getDeclaredField("value"));
                A04 = unsafe.objectFieldOffset(WS.class.getDeclaredField("thread"));
                A03 = unsafe.objectFieldOffset(WS.class.getDeclaredField("next"));
                A05 = unsafe;
            } catch (Exception e) {
                if (!(e instanceof RuntimeException) && !(e instanceof Error)) {
                    throw new RuntimeException(e);
                }
                throw e;
            }
        } catch (PrivilegedActionException e2) {
            throw new RuntimeException("Could not initialize intrinsics", e2.getCause());
        }
    }
}
