package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03220iI<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC067913r<T>, InterfaceC067413f {
    public static final long serialVersionUID = -2467358622224974244L;
    public final InterfaceC067813q<? super T> downstream;

    @Override // kotlin.InterfaceC067913r
    public final void onError(Throwable th) {
        InterfaceC067413f andSet;
        Throwable th2 = th;
        if (th == null) {
            th2 = AnonymousClass001.A0O("onError called with null. Null values are generally not allowed in 2.x operators and sources.");
        }
        InterfaceC067413f interfaceC067413f = get();
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f == enumC04080jn || (andSet = getAndSet(enumC04080jn)) == enumC04080jn) {
            C12U.A07(th);
            return;
        }
        try {
            this.downstream.onError(th2);
        } finally {
            if (andSet != null) {
                andSet.dispose();
            }
        }
    }

    @Override // kotlin.InterfaceC067913r
    public final void A8Y(C13R c13r) {
        EnumC04080jn.set(this, new C04090jo(c13r));
    }

    public C03220iI(InterfaceC067813q<? super T> interfaceC067813q) {
        this.downstream = interfaceC067813q;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.InterfaceC067913r
    public final void onSuccess(T t) {
        InterfaceC067413f andSet;
        InterfaceC067413f interfaceC067413f = get();
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f == enumC04080jn || (andSet = getAndSet(enumC04080jn)) == enumC04080jn) {
            return;
        }
        try {
            if (t == null) {
                this.downstream.onError(AnonymousClass001.A0O("onSuccess called with null. Null values are generally not allowed in 2.x operators and sources."));
            } else {
                this.downstream.onSuccess(t);
            }
            if (andSet != null) {
                andSet.dispose();
            }
        } catch (Throwable th) {
            if (andSet != null) {
                andSet.dispose();
            }
            throw th;
        }
    }

    @Override // java.util.concurrent.atomic.AtomicReference
    public final String toString() {
        return String.format("%s{%s}", AnonymousClass001.A0T(this), super.toString());
    }
}
