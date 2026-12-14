package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0jG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03790jG extends AtomicReference<InterfaceC067413f> implements AnonymousClass146, InterfaceC067413f {
    public static final long serialVersionUID = -2467358622224974244L;
    public final AnonymousClass145 downstream;

    @Override // kotlin.AnonymousClass146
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

    @Override // kotlin.AnonymousClass146
    public final void A8Y(C13R c13r) {
        EnumC04080jn.set(this, new C04090jo(c13r));
    }

    public C03790jG(AnonymousClass145 anonymousClass145) {
        this.downstream = anonymousClass145;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.AnonymousClass146
    public final void onComplete() {
        InterfaceC067413f andSet;
        InterfaceC067413f interfaceC067413f = get();
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f == enumC04080jn || (andSet = getAndSet(enumC04080jn)) == enumC04080jn) {
            return;
        }
        try {
            this.downstream.onComplete();
        } finally {
            if (andSet != null) {
                andSet.dispose();
            }
        }
    }

    @Override // java.util.concurrent.atomic.AtomicReference
    public final String toString() {
        return String.format("%s{%s}", AnonymousClass001.A0T(this), super.toString());
    }
}
