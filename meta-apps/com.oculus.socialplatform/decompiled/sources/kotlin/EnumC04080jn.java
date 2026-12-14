package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0jn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC04080jn implements InterfaceC067413f {
    DISPOSED;

    public static boolean trySet(AtomicReference<InterfaceC067413f> atomicReference, InterfaceC067413f interfaceC067413f) {
        if (atomicReference.compareAndSet(null, interfaceC067413f)) {
            return true;
        }
        if (atomicReference.get() != DISPOSED) {
            return false;
        }
        interfaceC067413f.dispose();
        return false;
    }

    public static boolean validate(InterfaceC067413f interfaceC067413f, InterfaceC067413f interfaceC067413f2) {
        if (interfaceC067413f2 == null) {
            C12U.A07(AnonymousClass001.A0O("next is null"));
            return false;
        }
        if (interfaceC067413f == null) {
            return true;
        }
        interfaceC067413f2.dispose();
        reportDisposableSet();
        return false;
    }

    @Override // kotlin.InterfaceC067413f
    public void dispose() {
    }

    public boolean isDisposed() {
        return true;
    }

    public static boolean isDisposed(InterfaceC067413f interfaceC067413f) {
        return AnonymousClass001.A1Z(interfaceC067413f, DISPOSED);
    }

    public static void reportDisposableSet() {
        C12U.A07(new C13X("Disposable already set!"));
    }

    public static boolean setOnce(AtomicReference<InterfaceC067413f> atomicReference, InterfaceC067413f interfaceC067413f) {
        C13F.A04(interfaceC067413f, "d is null");
        if (atomicReference.compareAndSet(null, interfaceC067413f)) {
            return true;
        }
        interfaceC067413f.dispose();
        if (atomicReference.get() == DISPOSED) {
            return false;
        }
        reportDisposableSet();
        return false;
    }

    public static boolean dispose(AtomicReference<InterfaceC067413f> atomicReference) {
        InterfaceC067413f andSet;
        InterfaceC067413f interfaceC067413f = atomicReference.get();
        EnumC04080jn enumC04080jn = DISPOSED;
        if (interfaceC067413f == enumC04080jn || (andSet = atomicReference.getAndSet(enumC04080jn)) == enumC04080jn) {
            return false;
        }
        if (andSet == null) {
            return true;
        }
        andSet.dispose();
        return true;
    }

    public static boolean replace(AtomicReference<InterfaceC067413f> atomicReference, InterfaceC067413f interfaceC067413f) {
        InterfaceC067413f interfaceC067413f2;
        do {
            interfaceC067413f2 = atomicReference.get();
            if (interfaceC067413f2 == DISPOSED) {
                if (interfaceC067413f == null) {
                    return false;
                }
                interfaceC067413f.dispose();
                return false;
            }
        } while (!atomicReference.compareAndSet(interfaceC067413f2, interfaceC067413f));
        return true;
    }

    public static boolean set(AtomicReference<InterfaceC067413f> atomicReference, InterfaceC067413f interfaceC067413f) {
        InterfaceC067413f interfaceC067413f2;
        do {
            interfaceC067413f2 = atomicReference.get();
            if (interfaceC067413f2 == DISPOSED) {
                if (interfaceC067413f == null) {
                    return false;
                }
                interfaceC067413f.dispose();
                return false;
            }
        } while (!atomicReference.compareAndSet(interfaceC067413f2, interfaceC067413f));
        if (interfaceC067413f2 == null) {
            return true;
        }
        interfaceC067413f2.dispose();
        return true;
    }
}
