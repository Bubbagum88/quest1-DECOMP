package X;

import java.lang.reflect.Field;
import java.security.AccessController;
import java.security.PrivilegedActionException;
import java.security.PrivilegedExceptionAction;
import sun.misc.Unsafe;

/* renamed from: X.1mv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35841mv extends AbstractC35891n0 {
    public static final long A00;
    public static final long A01;
    public static final long A02;
    public static final long A03;
    public static final long A04;
    public static final Unsafe A05;

    static {
        Unsafe unsafe;
        try {
            try {
                unsafe = Unsafe.getUnsafe();
            } catch (SecurityException unused) {
                unsafe = (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction() { // from class: X.1nN
                    @Override // java.security.PrivilegedExceptionAction
                    public final /* bridge */ /* synthetic */ Object run() throws IllegalAccessException, SecurityException, IllegalArgumentException {
                        for (Field field : Unsafe.class.getDeclaredFields()) {
                            field.setAccessible(true);
                            Object obj = field.get(null);
                            if (obj instanceof Unsafe) {
                                return obj;
                            }
                        }
                        throw new NoSuchFieldError("the Unsafe");
                    }
                });
            }
            try {
                A02 = unsafe.objectFieldOffset(AbstractC35701mh.class.getDeclaredField("waiters"));
                A00 = unsafe.objectFieldOffset(AbstractC35701mh.class.getDeclaredField("listeners"));
                A01 = unsafe.objectFieldOffset(AbstractC35701mh.class.getDeclaredField("value"));
                A04 = unsafe.objectFieldOffset(C36181nT.class.getDeclaredField("thread"));
                A03 = unsafe.objectFieldOffset(C36181nT.class.getDeclaredField("next"));
                A05 = unsafe;
            } catch (NoSuchFieldException e) {
                throw new RuntimeException(e);
            }
        } catch (PrivilegedActionException e2) {
            throw new RuntimeException("Could not initialize intrinsics", e2.getCause());
        }
    }

    @Override // X.AbstractC35891n0
    public final C36141nP A00(AbstractC35701mh<?> future, C36141nP update) {
        C36141nP c36141nP;
        do {
            boolean z = AbstractC35701mh.GENERATE_CANCELLATION_CAUSES;
            c36141nP = future.listeners;
            if (update == c36141nP) {
                break;
            }
        } while (!A04(c36141nP, update, future));
        return c36141nP;
    }

    @Override // X.AbstractC35891n0
    public final C36181nT A01(AbstractC35701mh<?> future, C36181nT update) {
        C36181nT c36181nT;
        do {
            boolean z = AbstractC35701mh.GENERATE_CANCELLATION_CAUSES;
            c36181nT = future.waiters;
            if (update == c36181nT) {
                break;
            }
        } while (!A05(c36181nT, update, future));
        return c36181nT;
    }

    @Override // X.AbstractC35891n0
    public final void A02(C36181nT waiter, C36181nT newValue) {
        A05.putObject(waiter, A03, newValue);
    }

    @Override // X.AbstractC35891n0
    public final void A03(C36181nT waiter, Thread newValue) {
        A05.putObject(waiter, A04, newValue);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1mh<*>;LX/1nP;LX/1nP;)Z */
    @Override // X.AbstractC35891n0
    public final boolean A04(C36141nP future, C36141nP expect, AbstractC35701mh update) {
        Unsafe unsafe = A05;
        long j = A00;
        while (!unsafe.compareAndSwapObject(update, j, future, expect)) {
            if (unsafe.getObject(update, j) != future) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1mh<*>;LX/1nT;LX/1nT;)Z */
    @Override // X.AbstractC35891n0
    public final boolean A05(C36181nT future, C36181nT expect, AbstractC35701mh update) {
        Unsafe unsafe = A05;
        long j = A02;
        while (!unsafe.compareAndSwapObject(update, j, future, expect)) {
            if (unsafe.getObject(update, j) != future) {
                return false;
            }
        }
        return true;
    }

    @Override // X.AbstractC35891n0
    public final boolean A06(AbstractC35701mh<?> future, Object expect, Object update) {
        Unsafe unsafe = A05;
        long j = A01;
        while (!unsafe.compareAndSwapObject(future, j, expect, update)) {
            if (unsafe.getObject(future, j) != expect) {
                return false;
            }
        }
        return true;
    }
}
