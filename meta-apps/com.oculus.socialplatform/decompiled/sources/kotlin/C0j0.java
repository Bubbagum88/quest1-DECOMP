package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0j0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0j0<R> extends AtomicReference<InterfaceC067413f> implements AnonymousClass140<R> {
    public static final long serialVersionUID = 8042919737683345351L;
    public volatile R item;
    public final C03630iz<?, R> parent;

    @Override // kotlin.AnonymousClass140
    public final void onComplete() {
        C03630iz<?, R> c03630iz = this.parent;
        if (c03630iz.inner.compareAndSet(this, null)) {
            c03630iz.A01();
        }
    }

    @Override // kotlin.AnonymousClass140
    public final void onError(Throwable th) {
        C03630iz<?, R> c03630iz = this.parent;
        if (!c03630iz.inner.compareAndSet(this, null) || !c03630iz.errors.A01(th)) {
            C12U.A07(th);
            return;
        }
        if (!c03630iz.delayErrors) {
            c03630iz.upstream.dispose();
            C03630iz.A00(c03630iz);
        }
        c03630iz.A01();
    }

    @Override // kotlin.AnonymousClass140
    public final void onSuccess(R r) {
        this.item = r;
        this.parent.A01();
    }

    public C0j0(C03630iz<?, R> c03630iz) {
        this.parent = c03630iz;
    }

    @Override // kotlin.AnonymousClass140
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}
