package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0jB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03740jB<T> extends AtomicReference<InterfaceC067413f> implements AnonymousClass141<T>, InterfaceC067413f {
    public static final long serialVersionUID = -2467358622224974244L;
    public final AnonymousClass140<? super T> downstream;

    @Override // kotlin.AnonymousClass141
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

    public C03740jB(AnonymousClass140<? super T> anonymousClass140) {
        this.downstream = anonymousClass140;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.AnonymousClass141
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
