package kotlin;

import java.lang.reflect.Field;
import java.security.AccessController;
import java.security.PrivilegedActionException;
import java.security.PrivilegedExceptionAction;
import sun.misc.Unsafe;

/* loaded from: classes.dex */
public final class A1 extends C4J {
    public static final long A00;
    public static final long A01;
    public static final long A02;
    public static final long A03;
    public static final long A04;
    public static final Unsafe A05;

    @Override // kotlin.C4J
    public final void A00(C0K c0k, C0K c0k2) {
        A05.putObject(c0k, A03, c0k2);
    }

    @Override // kotlin.C4J
    public final void A01(C0K c0k, Thread thread) {
        A05.putObject(c0k, A04, thread);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/4I<*>;LX/3i;LX/3i;)Z */
    @Override // kotlin.C4J
    public final boolean A02(C00213i c00213i, C00213i c00213i2, C4I c4i) {
        return A05.compareAndSwapObject(c4i, A00, c00213i, c00213i2);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/4I<*>;LX/0K;LX/0K;)Z */
    @Override // kotlin.C4J
    public final boolean A03(C0K c0k, C0K c0k2, C4I c4i) {
        return A05.compareAndSwapObject(c4i, A02, c0k, c0k2);
    }

    @Override // kotlin.C4J
    public final boolean A04(C4I<?> c4i, Object obj, Object obj2) {
        return A05.compareAndSwapObject(c4i, A01, obj, obj2);
    }

    static {
        Unsafe unsafe;
        try {
            try {
                unsafe = Unsafe.getUnsafe();
            } catch (SecurityException unused) {
                unsafe = (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction<Unsafe>() { // from class: X.0i
                    /* JADX WARN: Type inference failed for: r0v4, types: [java.lang.Object, sun.misc.Unsafe] */
                    @Override // java.security.PrivilegedExceptionAction
                    public final /* bridge */ /* synthetic */ Unsafe run() throws Exception {
                        for (Field field : Unsafe.class.getDeclaredFields()) {
                            field.setAccessible(true);
                            Object obj = field.get(null);
                            if (Unsafe.class.isInstance(obj)) {
                                return Unsafe.class.cast(obj);
                            }
                        }
                        throw new NoSuchFieldError("the Unsafe");
                    }
                });
            }
            try {
                A02 = unsafe.objectFieldOffset(C4I.class.getDeclaredField("waiters"));
                A00 = unsafe.objectFieldOffset(C4I.class.getDeclaredField("listeners"));
                A01 = unsafe.objectFieldOffset(C4I.class.getDeclaredField("value"));
                A04 = unsafe.objectFieldOffset(C0K.class.getDeclaredField("thread"));
                A03 = unsafe.objectFieldOffset(C0K.class.getDeclaredField("next"));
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
